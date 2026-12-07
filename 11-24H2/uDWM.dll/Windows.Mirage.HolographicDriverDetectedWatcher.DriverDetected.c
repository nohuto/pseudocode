/*
 * XREFs of ?DriverDetected@HolographicDriverDetectedWatcher@Mirage@Windows@@SA_NXZ
 * Callers:
 *     ?RegisterForCMNotifications@HolographicDriverDetectedWatcher@Mirage@Windows@@QEAAJXZ
 * Callees:
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_FailFast_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     __security_check_cookie
 */

char Windows::Mirage::HolographicDriverDetectedWatcher::DriverDetected(void)
{
  char v0; // di
  CONFIGRET Device_Interface_List_SizeW; // eax
  DWORD v2; // eax
  __int64 v3; // r8
  unsigned __int128 v4; // rax
  WCHAR *v5; // rax
  const char *v6; // r9
  WCHAR *v7; // rbx
  CONFIGRET Device_Interface_ListW; // eax
  const struct std::nothrow_t *v9; // rdx
  DWORD v10; // eax
  __int64 v11; // r8
  ULONG ulFlags; // [rsp+20h] [rbp-38h]
  ULONG pulLen; // [rsp+30h] [rbp-28h] BYREF
  GUID InterfaceClassGuid; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v0 = 0;
  InterfaceClassGuid = GUID_DEVINTERFACE_HOLOGRAPHIC_DISPLAY;
  while ( !v0 )
  {
    pulLen = 0;
    Device_Interface_List_SizeW = CM_Get_Device_Interface_List_SizeW(&pulLen, &InterfaceClassGuid, 0LL, 0);
    v2 = CM_MapCrToWin32Err(Device_Interface_List_SizeW, 0x507u);
    if ( v2 )
    {
      wil::details::in1diag3::_FailFast_Win32(retaddr, 119LL, v3, (const char *)v2, ulFlags);
    }
    v4 = pulLen * (unsigned __int128)2uLL;
    if ( !is_mul_ok(pulLen, 2uLL) )
    {
      *(_QWORD *)&v4 = -1LL;
    }
    v5 = (WCHAR *)operator new[](v4, *((const struct std::nothrow_t **)&v4 + 1));
    v7 = v5;
    if ( !v5 )
    {
      wil::details::in1diag3::_FailFast_NullAlloc(
        retaddr,
        122LL,
        (__int64)"onecoreuap\\internal\\sdk\\inc\\HolographicDriverDetectedWatcher.h",
        v6);
    }
    Device_Interface_ListW = CM_Get_Device_Interface_ListW(&InterfaceClassGuid, 0LL, v5, pulLen, 0);
    if ( Device_Interface_ListW != 26 )
    {
      v10 = CM_MapCrToWin32Err(Device_Interface_ListW, 0x507u);
      if ( v10 )
      {
        wil::details::in1diag3::_FailFast_Win32(retaddr, 133LL, v11, (const char *)v10, ulFlags);
      }
      if ( *v7 )
      {
        CDisplayBlackCurtainAnimatedVisual::operator delete(v7, v9);
        return 1;
      }
      v0 = 1;
    }
    CDisplayBlackCurtainAnimatedVisual::operator delete(v7, v9);
  }
  return 0;
}
