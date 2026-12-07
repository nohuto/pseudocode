/*
 * XREFs of SdbpGetStringTableItemFromStringRef
 * Callers:
 *     SdbpGetMappedStringFromTable
 * Callees:
 *     AslLogCallPrintf
 *     RtlRunOnceExecuteOnce
 *     SdbGetTagFromTagID
 */

__int64 __fastcall SdbpGetStringTableItemFromStringRef(
        _RTL_RUN_ONCE *Parameter,
        int a2,
        _DWORD *a3,
        _RTL_RUN_ONCE **a4)
{
  _RTL_RUN_ONCE *v4; // rbx
  int v9; // ebp
  _RTL_RUN_ONCE *Ptr; // r14
  NTSTATUS v11; // eax
  int v12; // edi
  int v13; // eax
  bool v14; // sf
  int v15; // eax
  unsigned int v16; // edi
  __int64 result; // rax
  int *v18; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0LL;
  v9 = 0;
  Ptr = 0LL;
  v18 = 0LL;
  if ( LODWORD(Parameter[2].Ptr) )
  {
    if ( !Parameter[330].Value )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbpGetStringTableItemFromStringRef", 838LL, (__int64)"No stringtable in DB");
      v12 = -1073741275;
      goto LABEL_8;
    }
    Ptr = (_RTL_RUN_ONCE *)Parameter[330].Ptr;
    v13 = 6;
  }
  else
  {
    v11 = RtlRunOnceExecuteOnce(Parameter + 328, InitOnceGetStringTableOffset, Parameter, (PVOID *)&v18);
    v12 = v11;
    if ( v11 < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetStringTableItemFromStringRef",
        858LL,
        (__int64)"RtlRunOnceExecuteOnce failed for InitOnceGetStringTableOffset [%x]",
        v11);
      goto LABEL_8;
    }
    if ( !v18 || (v13 = *v18) == 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetStringTableItemFromStringRef",
        874LL,
        (__int64)"InitOnceGetStringTableOffset succeeded but failed to find string table");
      v12 = -1073741271;
      goto LABEL_8;
    }
    Ptr = Parameter;
  }
  v9 = v13 + a2;
  if ( (unsigned __int16)SdbGetTagFromTagID((__int64)Ptr, v13 + a2) == 0x8801 )
  {
    v12 = 0;
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpGetStringTableItemFromStringRef",
      888LL,
      (__int64)"Pulled out a non-stringtable item");
    v12 = -1073741788;
  }
LABEL_8:
  v14 = v12 < 0;
  v15 = 0;
  v16 = ~v12;
  if ( !v14 )
  {
    v15 = v9;
    v4 = Ptr;
  }
  *a3 = v15;
  result = v16 >> 31;
  *a4 = v4;
  return result;
}
