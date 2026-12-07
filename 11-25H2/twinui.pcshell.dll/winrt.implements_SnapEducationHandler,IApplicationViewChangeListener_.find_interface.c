/*
 * XREFs of ?find_interface@?$implements@VSnapEducationHandler@@UIApplicationViewChangeListener@@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<SnapEducationHandler,IApplicationViewChangeListener>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  v2 = a1 - 8;
  v3 = *a2 - winrt::impl::guid_v<IApplicationViewChangeListener>;
  if ( *a2 == winrt::impl::guid_v<IApplicationViewChangeListener> )
  {
    v3 = a2[1] - 0x5C48281337B642A9LL;
  }
  return v2 & -(__int64)(v3 == 0);
}
