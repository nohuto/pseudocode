/*
 * XREFs of ?find_interface@?$implements@UImmersiveShellComponentsConfiguration@@UIImmersiveShellCreationBehavior@@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<ImmersiveShellComponentsConfiguration,IImmersiveShellCreationBehavior>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  v2 = a1 - 8;
  v3 = *a2 - winrt::impl::guid_v<IImmersiveShellCreationBehavior>;
  if ( *a2 == winrt::impl::guid_v<IImmersiveShellCreationBehavior> )
  {
    v3 = a2[1] - 0x61E38A387BF5D3B2LL;
  }
  return v2 & -(__int64)(v3 == 0);
}
