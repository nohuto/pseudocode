/*
 * XREFs of ?s_GetSwitcherFlags@CSwitcherNotificationService@@CA?AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApplication@@@Z @ 0x1800566FC
 * Callers:
 *     ?OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x180056690 (-OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSwitcherNotificationService::s_GetSwitcherFlags(__int64 *a1)
{
  __int64 v1; // rax
  ULONG v3; // esi
  int (__fastcall *v4)(__int64 *, _QWORD, GUID *, __int64 *); // rbx
  __int64 v5; // rbx
  __int64 v6; // rax
  HRESULT v7; // edi
  __int64 v8; // rcx
  __int128 v10; // [rsp+30h] [rbp-40h] BYREF
  int v11; // [rsp+40h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF
  ULONG pulRet; // [rsp+90h] [rbp+20h] BYREF
  __int64 v14; // [rsp+98h] [rbp+28h] BYREF

  v1 = *a1;
  v3 = 0;
  v14 = 0LL;
  v4 = *(int (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 *))(v1 + 48);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  if ( v4(a1, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v14) >= 0 )
  {
    v5 = v14;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    v11 = 10;
    pulRet = 0;
    v6 = *(_QWORD *)v5;
    pvar.vt = 0;
    v10 = PKEY_ImmersiveApplication_KnownToSwitchers;
    v7 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(v6 + 40))(v5, &v10, &pvar);
    if ( v7 >= 0 )
    {
      if ( pvar.vt )
        v7 = PropVariantToUInt32(&pvar, &pulRet);
      else
        v7 = -2147023728;
    }
    PropVariantClear(&pvar);
    if ( v7 == -2147023728 )
    {
      v3 = 0;
      pulRet = 0;
    }
    else
    {
      v3 = pulRet;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v8 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v3;
}
