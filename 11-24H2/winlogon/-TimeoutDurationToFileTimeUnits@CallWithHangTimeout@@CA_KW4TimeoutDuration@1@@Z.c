/*
 * XREFs of ?TimeoutDurationToFileTimeUnits@CallWithHangTimeout@@CA_KW4TimeoutDuration@1@@Z @ 0x140072B1C
 * Callers:
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400709C0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x14006A184 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall CallWithHangTimeout::TimeoutDurationToFileTimeUnits(int a1, __int64 a2, __int64 a3, const char *a4)
{
  int v4; // ecx
  int v5; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
    return 100000000LL;
  v4 = a1 - 1;
  if ( !v4 )
    return 300000000LL;
  v5 = v4 - 1;
  if ( !v5 )
    return 1800000000LL;
  if ( v5 != 1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      245LL,
      (__int64)"OneCoreUap\\Internal\\DS\\inc\\winlogon/CallWithHangTimeout.h",
      a4);
  return 6000000000LL;
}
