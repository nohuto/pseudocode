/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::RegionMetadata::RegionMetadata_::_2_::_lambda_1__void_::_Do_call @ 0x18027D4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::RegionMetadata::RegionMetadata_::_2_::_lambda_1__void_::_Do_call(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180488460 + 1, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x84,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  Microsoft::Diagnostics::RegionMetadata::CheckForRegionChange(
    *((Microsoft::Diagnostics::RegionMetadata **)&xmmword_180488460 + 1),
    a2,
    a3,
    a4);
}
