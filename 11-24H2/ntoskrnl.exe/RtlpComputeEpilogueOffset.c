/*
 * XREFs of RtlpComputeEpilogueOffset
 * Callers:
 *     CmpLazyFlushDpcRoutine
 *     ExpTimerDpcRoutine
 *     ExpTimeRefreshDpcRoutine
 *     FsRtlTruncateSmallMcb
 *     IopTimerDispatch
 *     PopThermalZoneDpc
 * Callees:
 *     KeExitRetpoline
 *     KeGuardDispatchICall
 *     sub_140BF1DF0
 */

__int64 __fastcall RtlpComputeEpilogueOffset(__int64 a1, _QWORD *a2, signed __int64 a3)
{
  __int64 v3; // rbx
  unsigned int i; // eax
  __int64 v6; // rcx
  _QWORD *v7; // r9
  signed __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v3 = (__int64)a2;
  for ( i = 0; i < 0x19; ++i )
  {
    *a2++ ^= a3;
  }
  *(_DWORD *)v3 ^= a3;
  v6 = *(int *)(v3 + 196);
  if ( a3 && (_DWORD)v6 )
  {
    v7 = &a2[v6 - 1];
    while ( 1 )
    {
      *v7-- ^= a3;
      v9 = __ROR8__(a3, v6);
      _bittestandcomplement64(&v9, v9 & 0x3F);
      v6 = (unsigned int)(v6 - 1);
      if ( !(_DWORD)v6 )
      {
        break;
      }
      a3 = v9;
    }
  }
  if ( (*(_DWORD *)(v3 + 2524) & 0x100000) != 0 )
  {
    KeExitRetpoline(v6, a2);
  }
  else
  {
    _mm_lfence();
  }
  sub_140BF1DF0(a1, v3, 0LL, 0LL);
  return (*(__int64 (__fastcall **)(__int64, __int64))(v3 + 288))(v3 + 1976, 1LL);
}
