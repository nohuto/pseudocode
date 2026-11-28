/*
 * XREFs of ?s_RemoveSwitcherFlags@CSwitcherNotificationService@@CA?AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApplication@@W42@@Z @ 0x1800C41E4
 * Callers:
 *     ?OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x180056690 (-OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SW.c)
 *     ?ApplicationChanged@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18008D980 (-ApplicationChanged@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHAN.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013604 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSwitcherNotificationService::s_RemoveSwitcherFlags(__int64 *a1, int a2)
{
  __int64 v2; // rax
  ULONG v5; // esi
  int (__fastcall *v6)(__int64 *, _QWORD, GUID *, __int64 *); // rbx
  __int64 *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  HRESULT v10; // edi
  ULONG v11; // eax
  __int64 v12; // rcx
  __int128 v14; // [rsp+30h] [rbp-40h] BYREF
  int v15; // [rsp+40h] [rbp-30h]
  PROPVARIANT propvarIn; // [rsp+50h] [rbp-20h] BYREF
  ULONG pulRet; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v18; // [rsp+B0h] [rbp+40h] BYREF

  v2 = *a1;
  v18 = 0LL;
  v5 = 0;
  v6 = *(int (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 *))(v2 + 48);
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v18);
  if ( v6(a1, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v7) >= 0 )
  {
    v8 = v18;
    if ( v18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
    v15 = 10;
    pulRet = 0;
    v9 = *(_QWORD *)v8;
    propvarIn.vt = 0;
    v14 = PKEY_ImmersiveApplication_KnownToSwitchers;
    v10 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(v9 + 40))(v8, &v14, &propvarIn);
    if ( v10 >= 0 )
    {
      if ( propvarIn.vt )
        v10 = PropVariantToUInt32(&propvarIn, &pulRet);
      else
        v10 = -2147023728;
    }
    PropVariantClear(&propvarIn);
    v11 = 0;
    if ( v10 != -2147023728 )
      v11 = pulRet;
    propvarIn.vt = 19;
    pulRet = ~a2 & v11;
    propvarIn.lVal = pulRet;
    if ( (*(int (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v8 + 48LL))(
           v8,
           &PKEY_ImmersiveApplication_KnownToSwitchers,
           &propvarIn) >= 0 )
      v5 = pulRet;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v12 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v5;
}
