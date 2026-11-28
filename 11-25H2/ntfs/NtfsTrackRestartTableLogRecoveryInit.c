/*
 * XREFs of NtfsTrackRestartTableLogRecoveryInit @ 0x14004BC5C
 * Callers:
 *     InitializeRestartState @ 0x14023AEE8 (InitializeRestartState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsTrackRestartTableLogRecoveryInit(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _DWORD *v4; // rcx

  result = *(_QWORD *)(a1 + 96) + 1064LL;
  if ( a2 == result )
  {
    result = *(_QWORD *)(a2 + 208);
    if ( *(_WORD *)(result + 4) )
    {
      v4 = *(_DWORD **)(a1 + 512);
      if ( !v4 )
      {
        v4 = (_DWORD *)(a1 + 520);
        *(_QWORD *)(a1 + 512) = a1 + 520;
      }
      if ( v4 != (_DWORD *)1 )
      {
        result = *(unsigned __int16 *)(result + 4);
        *v4 += result;
        ++v4[2];
      }
    }
  }
  return result;
}
