/*
 * XREFs of RtlpFcApplyUpdateAndAddFeature
 * Callers:
 *     RtlpFcUpdateFeatureConfiguration
 * Callees:
 *     __security_check_cookie
 *     RtlpFcDoesFeatureHaveUniqueState
 *     RtlpFcUpdateFeature
 */

char __fastcall RtlpFcApplyUpdateAndAddFeature(__int64 a1, __int128 *a2, __int64 a3, _DWORD *a4)
{
  _OWORD *v4; // rax
  _QWORD *v6; // r11
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF

  LODWORD(v4) = *(_DWORD *)(a1 + 28);
  if ( ((unsigned __int8)v4 & 4) == 0 )
  {
    v8 = *a2;
    RtlpFcUpdateFeature(&v8, a1);
    LOBYTE(v4) = RtlpFcDoesFeatureHaveUniqueState(&v8);
    if ( (_BYTE)v4 )
    {
      v4 = (_OWORD *)*v6;
      *(_OWORD *)*v6 = v8;
      *v6 += 16LL;
      ++*a4;
    }
  }
  return (char)v4;
}
