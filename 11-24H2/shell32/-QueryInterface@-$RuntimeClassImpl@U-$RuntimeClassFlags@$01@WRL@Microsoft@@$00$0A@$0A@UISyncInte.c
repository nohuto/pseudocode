/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncIntegrationManager@@UISyncIntegrationManagerPrivate@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180022A40
 * Callers:
 *     CSyncIntegrationManager_CreateInstance @ 0x180021DB0 (CSyncIntegrationManager_CreateInstance.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncIntegrationManager@@UISyncIntegrationManagerPrivate@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18058AAD0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18058AAD0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncIntegrationManager@@UISyncIntegrationManagerPrivate@@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18058AAE0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18058AAE0.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800241D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncIntegrationManager,ISyncIntegrationManagerPrivate,Microsoft::WRL::FtmBase>::QueryInterface(
        Microsoft::WRL::Details *a1,
        _DWORD *a2,
        Microsoft::WRL::Details **a3)
{
  unsigned int v3; // ebx
  Microsoft::WRL::Details *v4; // rcx
  int v5; // edi
  int v6; // eax
  Microsoft::WRL::Details *v8; // rcx
  volatile int *v9; // rdx
  volatile int *v10; // rdx

  v3 = 0;
  *a3 = 0LL;
  if ( *a2
    || a2[1] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    || a2[2] != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || a2[3] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    if ( *a2 == -285086839
      && a2[1] == *(_DWORD *)&GUID_ef01eb89_5a19_42cb_bc8c_f10ed6c6791b.Data2
      && a2[2] == *(_DWORD *)GUID_ef01eb89_5a19_42cb_bc8c_f10ed6c6791b.Data4
      && a2[3] == *(_DWORD *)&GUID_ef01eb89_5a19_42cb_bc8c_f10ed6c6791b.Data4[4]
      || (a1 = (Microsoft::WRL::Details *)((char *)a1 + 8), *a2 == -1745392377)
      && a2[1] == *(_DWORD *)&GUID_97f76d07_13bc_4156_89b1_90bf06e1d9b7.Data2
      && a2[2] == *(_DWORD *)GUID_97f76d07_13bc_4156_89b1_90bf06e1d9b7.Data4
      && a2[3] == *(_DWORD *)&GUID_97f76d07_13bc_4156_89b1_90bf06e1d9b7.Data4[4] )
    {
      *a3 = a1;
      v5 = 0;
      goto LABEL_19;
    }
    v4 = (Microsoft::WRL::Details *)((char *)a1 + 8);
    if ( *a2 == -1796592748 )
    {
      if ( a2[1] != *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data2
        || a2[2] != *(_DWORD *)GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4 )
      {
        goto LABEL_6;
      }
      v6 = *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4[4];
    }
    else
    {
      if ( *a2 != 3
        || a2[1] != *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
        || a2[2] != *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4 )
      {
        goto LABEL_6;
      }
      v6 = *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4];
    }
    if ( a2[3] == v6 )
    {
      *a3 = v4;
      v5 = 0;
LABEL_12:
      if ( v5 < 0 )
        return (unsigned int)v5;
LABEL_19:
      v8 = *a3;
      v9 = *(volatile int **)(*(_QWORD *)*a3 + 8LL);
      if ( v9 == (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
        Microsoft::WRL::Details::SafeUnknownIncrementReference(v8, v9);
      else
        (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)*a3 + 8LL))(v8);
      return (unsigned int)v5;
    }
LABEL_6:
    v5 = -2147467262;
    goto LABEL_12;
  }
  *a3 = a1;
  v10 = *(volatile int **)(*(_QWORD *)a1 + 8LL);
  if ( v10 == (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
    Microsoft::WRL::Details::SafeUnknownIncrementReference(a1, v10);
  else
    (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)a1 + 8LL))(a1);
  return v3;
}
