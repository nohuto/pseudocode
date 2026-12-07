/*
 * XREFs of DrpGetSectionAtIndex
 * Callers:
 *     MicrocodeGetRecord
 * Callees:
 *     DrpVerifyData
 */

__int64 __fastcall DrpGetSectionAtIndex(__int64 a1, unsigned __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rcx
  unsigned int v4; // r8d
  _QWORD *v5; // r9
  __int64 v6; // r10
  unsigned __int64 v7; // r11
  unsigned __int64 v8; // rax

  result = DrpVerifyData(a1, a2);
  if ( (int)result >= 0 )
  {
    if ( v4 <= *(_DWORD *)(v3 + 16) )
    {
      v8 = *(unsigned int *)(v3 + 20);
      if ( v8 < *(_QWORD *)(v3 + 8) && *(unsigned int *)(v6 + 20) + 32 * (unsigned __int64)(v4 + 1) <= v7 )
      {
        *v5 = v8 + v3 + 32LL * v4;
        return 0LL;
      }
      else
      {
        return 3221225990LL;
      }
    }
    else
    {
      return 3221225485LL;
    }
  }
  return result;
}
