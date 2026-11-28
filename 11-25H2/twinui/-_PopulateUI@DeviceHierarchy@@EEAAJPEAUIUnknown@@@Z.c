/*
 * XREFs of ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z @ 0x1803B2890
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x1802F0CC8 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x180304D18 (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ??$As@UIDevicesFlowProvider@@@?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlowProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803AD87C (--$As@UIDevicesFlowProvider@@@-$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x1803AE678 (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 *     ?WinIsProximityProviderAvailable@@YA_NXZ @ 0x1803B2114 (-WinIsProximityProviderAvailable@@YA_NXZ.c)
 *     ?_InitTapToSend@DeviceHierarchy@@AEAAXXZ @ 0x1803B249C (-_InitTapToSend@DeviceHierarchy@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DeviceHierarchy::_PopulateUI(DeviceHierarchy *this, struct IUnknown *a2)
{
  __int64 v2; // rdi
  __int64 (__fastcall ****v3)(_QWORD, GUID *, __int64 *); // rbp
  __int64 (__fastcall *v5)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  int v6; // ebx
  bool v7; // zf
  char v8; // al
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v12[2]; // [rsp+40h] [rbp-228h] BYREF
  unsigned __int16 v13[256]; // [rsp+50h] [rbp-218h] BYREF

  v2 = *((_QWORD *)this + 60);
  v3 = (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))((char *)this + 472);
  v5 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v2 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 59);
  v6 = v5(v2, v3);
  if ( v6 >= 0 )
  {
    v12[0] = 0LL;
    v6 = Microsoft::WRL::ComPtr<IDevicesFlow>::As<IDevicesFlowProvider>(v3, v12);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12[0] + 72LL))(v12[0], *((_QWORD *)this + 42));
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12[0] + 80LL))(v12[0], *((_QWORD *)this + 33));
        if ( v6 >= 0 )
        {
          *((_BYTE *)this + 332) = 0;
          FlowUIBase::_SetFocusOnFirstItem(this, this);
          if ( !WinIsProximityProviderAvailable() || (v7 = !IsOS(0x1Du), v8 = 1, !v7) )
            v8 = 0;
          *((_BYTE *)this + 443) = v8;
          if ( v8 )
          {
            SetDescendentLayoutPos(this, L"eTapToSendView", 1, 1);
            DeviceHierarchy::_InitTapToSend(this, v9, v10);
          }
          if ( (int)GenerateStringWithSourceTitle(
                      *((_DWORD *)this + 82),
                      *((const WCHAR **)this + 33),
                      *((HWND *)this + 30),
                      1,
                      0,
                      v13) >= 0 )
            DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 58), v13);
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v12);
  }
  return (unsigned int)v6;
}
