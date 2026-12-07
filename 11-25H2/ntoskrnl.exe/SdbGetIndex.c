/*
 * XREFs of SdbGetIndex
 * Callers:
 *     SdbFindFirstStringIndexedTag
 *     SdbpFindFirstIndexedWildCardTag
 *     SdbpSearchDB
 * Callees:
 *     AslLogCallPrintf
 *     RtlRunOnceExecuteOnce
 */

__int64 __fastcall SdbGetIndex(_RTL_RUN_ONCE *Parameter, __int16 a2, __int16 a3, _DWORD *a4)
{
  unsigned int v7; // edi
  NTSTATUS v8; // eax
  int v9; // r8d
  __int64 v10; // rcx
  _WORD *i; // rax
  __int16 v12; // r9
  PVOID Context; // [rsp+50h] [rbp+8h] BYREF

  Context = 0LL;
  v7 = 0;
  if ( a4 )
  {
    *a4 = 0;
  }
  v8 = RtlRunOnceExecuteOnce(Parameter + 327, InitOnceScanIndexes, Parameter, &Context);
  if ( v8 < 0 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbGetIndex",
      1329LL,
      (__int64)"RtlRunOnceExecuteOnce failed for InitOnceScanIndexes [%x]",
      v8);
  }
  else
  {
    v9 = 0;
    v10 = 0LL;
    for ( i = (char *)Context + 6; v10 < 64; i += 20 )
    {
      v12 = *(i - 1);
      if ( !v12 )
      {
        break;
      }
      if ( v12 == a2 && *i == a3 )
      {
        v7 = *((_DWORD *)Context + 10 * v9);
        if ( a4 )
        {
          *a4 = *((_DWORD *)Context + 10 * v9 + 8);
        }
        return v7;
      }
      ++v9;
      ++v10;
    }
  }
  return v7;
}
