/*
 * XREFs of LoadFieldUnitDDB
 * Callers:
 *     Load
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AcpiDiagTraceAmlError
 *     HeapAlloc
 *     HeapFree
 *     LoadDDB
 *     LogError
 *     PrintDebugMessage
 *     ReadObject
 */

__int64 __fastcall LoadFieldUnitDDB(__int64 Entry, __int64 a2, __int64 a3)
{
  unsigned int Object; // eax
  unsigned int DDB; // ebx
  char *v8; // rax
  _DWORD *v9; // rdi
  unsigned int v10; // ecx
  unsigned int v11; // eax
  DWORD v12; // edx
  void *v13; // r8
  int v14; // eax
  const void *v15; // r14
  const void *v16; // rdx
  unsigned int v17; // ecx
  __int128 v19; // [rsp+30h] [rbp-29h] BYREF
  __int128 v20; // [rsp+40h] [rbp-19h]
  SIZE_T *v21; // [rsp+50h] [rbp-9h]
  SIZE_T dwBytes[2]; // [rsp+58h] [rbp-1h] BYREF
  __int128 v23; // [rsp+68h] [rbp+Fh]
  int v24; // [rsp+78h] [rbp+1Fh]

  v24 = 0;
  v19 = 0LL;
  WORD1(v19) = 3;
  v20 = 0LL;
  v21 = dwBytes;
  *(_OWORD *)dwBytes = 0LL;
  DWORD2(v20) = 36;
  v23 = 0LL;
  Object = ReadObject(Entry, a2, (__int64)&v19);
  DDB = Object;
  if ( !Object )
  {
    v8 = (char *)HeapAlloc(gpheapGlobal, 0x46554248u, HIDWORD(dwBytes[0]));
    v9 = v8;
    if ( !v8 )
    {
      DDB = -1073741670;
      LogError(-1073741670);
      AcpiDiagTraceAmlError(Entry, -1073741670);
      v10 = 82;
LABEL_15:
      PrintDebugMessage(v10, 0LL, 0LL, 0LL, 0LL);
      return DDB;
    }
    *(_OWORD *)v8 = *(_OWORD *)dwBytes;
    *((_OWORD *)v8 + 1) = v23;
    *((_DWORD *)v8 + 8) = v24;
    DWORD2(v20) = HIDWORD(dwBytes[0]) - 36;
    v21 = (SIZE_T *)(v8 + 36);
    v11 = ReadObject(Entry, a2, (__int64)&v19);
    DDB = v11;
    if ( v11 )
    {
      if ( v11 == 32772 )
      {
        DDB = -1072431098;
        LogError(-1072431098);
        AcpiDiagTraceAmlError(Entry, -1072431098);
        v16 = 0LL;
        v17 = 83;
        goto LABEL_11;
      }
    }
    else
    {
      if ( ghValidateTable )
      {
        v14 = ghValidateTable(v9, qword_14008BAD0);
        v15 = (const void *)v14;
        if ( v14 )
        {
          DDB = -1072431079;
          LogError(-1072431079);
          AcpiDiagTraceAmlError(Entry, -1072431079);
          v16 = v15;
          v17 = 84;
LABEL_11:
          PrintDebugMessage(v17, v16, 0LL, 0LL, 0LL);
          goto LABEL_12;
        }
      }
      DDB = LoadDDB((char *)Entry, v9, *(_QWORD *)(Entry + 80), a3);
    }
LABEL_12:
    HeapFree(v9, v12, v13);
    return DDB;
  }
  if ( Object == 32772 )
  {
    DDB = -1072431098;
    LogError(-1072431098);
    AcpiDiagTraceAmlError(Entry, -1072431098);
    v10 = 83;
    goto LABEL_15;
  }
  return DDB;
}
