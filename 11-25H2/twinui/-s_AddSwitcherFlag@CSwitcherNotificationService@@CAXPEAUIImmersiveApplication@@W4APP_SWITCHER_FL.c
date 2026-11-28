/*
 * XREFs of ?s_AddSwitcherFlag@CSwitcherNotificationService@@CAXPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x180017740
 * Callers:
 *     ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x180017620 (-OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCH.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013614 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSwitcherNotificationService::s_AddSwitcherFlag(__int64 *a1, int a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(__int64 *, _QWORD, GUID *, __int64 *); // rbx
  __int64 *v6; // rax
  __int64 result; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  HRESULT v10; // edi
  ULONG v11; // eax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int128 v14; // [rsp+30h] [rbp-40h] BYREF
  int v15; // [rsp+40h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF
  ULONG pulRet; // [rsp+90h] [rbp+20h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+30h] BYREF

  v2 = *a1;
  v18 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 *))(v2 + 48);
  v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v18);
  result = v5(a1, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v6);
  if ( (int)result >= 0 )
  {
    v8 = v18;
    if ( v18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
    v15 = 10;
    pulRet = 0;
    v9 = *(_QWORD *)v8;
    pvar.vt = 0;
    v14 = PKEY_ImmersiveApplication_KnownToSwitchers;
    v10 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(v9 + 40))(v8, &v14, &pvar);
    if ( v10 >= 0 )
    {
      if ( pvar.vt )
        v10 = PropVariantToUInt32(&pvar, &pulRet);
      else
        v10 = -2147023728;
    }
    PropVariantClear(&pvar);
    v11 = 0;
    if ( v10 != -2147023728 )
      v11 = pulRet;
    pulRet = a2 | v11;
    pvar.lVal = a2 | v11;
    v12 = *(_QWORD *)v8;
    pvar.vt = 19;
    (*(void (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(v12 + 48))(
      v8,
      &PKEY_ImmersiveApplication_KnownToSwitchers,
      &pvar);
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v13 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return result;
}
