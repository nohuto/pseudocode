/*
 * XREFs of ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ @ 0x1803AF46C
 * Callers:
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z @ 0x1803AEF88 (-_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z.c)
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x1803AF3A8 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ.c)
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1803B050C (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803B1360 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180019488 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_HandleProjectConnectionStateChanged@DevicesUI@@AEAAXXZ @ 0x1803AF5DC (-_HandleProjectConnectionStateChanged@DevicesUI@@AEAAXXZ.c)
 *     ?SetStatus@CCollapsibleDeviceList@@QEAAJPEBG0_N@Z @ 0x1803B392C (-SetStatus@CCollapsibleDeviceList@@QEAAJPEBG0_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DevicesUI::_HandleProjectConnectionChanged(DevicesUI *this)
{
  _WORD *v1; // rax
  __int64 v3; // rdi
  void (__fastcall *v4)(__int64, __int64 *); // rbx
  __int64 v5; // rdi
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, unsigned __int16 **, __int64 *); // rbx
  unsigned __int16 *v8; // [rsp+20h] [rbp-30h] BYREF
  __int64 v9; // [rsp+28h] [rbp-28h]
  __int64 v10; // [rsp+30h] [rbp-20h]
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h]
  __int64 v13; // [rsp+48h] [rbp-8h]
  __int64 v14; // [rsp+80h] [rbp+30h] BYREF
  __int64 v15; // [rsp+88h] [rbp+38h] BYREF

  v1 = (_WORD *)*((_QWORD *)this + 95);
  if ( !v1 || !*v1 )
  {
    v3 = *((_QWORD *)this + 93);
    v14 = 0LL;
    v4 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 96LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
    v4(v3, &v14);
    v5 = *((_QWORD *)this + 94);
    v6 = v14;
    if ( v5 && v5 != v14 )
    {
      v8 = 0LL;
      v9 = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      v7 = *(int (__fastcall **)(__int64, unsigned __int16 **, __int64 *))(*(_QWORD *)v5 + 24LL);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v11);
      v12 = -1LL;
      v13 = -1LL;
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v8);
      v9 = -1LL;
      v10 = -1LL;
      if ( v7(v5, &v8, &v11) >= 0 )
        CCollapsibleDeviceList::SetStatus(
          *((CCollapsibleDeviceList **)this + 56),
          v8,
          (const unsigned __int16 *)&pszDefault,
          0);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v11);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v8);
      v6 = v14;
    }
    if ( *((_QWORD *)this + 94) != v6 )
    {
      v15 = v6;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v15);
      v15 = *((_QWORD *)this + 94);
      *((_QWORD *)this + 94) = v6;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
    }
    if ( *((_QWORD *)this + 94) )
      DevicesUI::_HandleProjectConnectionStateChanged(this);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  }
}
