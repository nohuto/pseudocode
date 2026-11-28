/*
 * XREFs of ?ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14003BBE8
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140047580 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x140038510 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x14003BCE8 (-Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKE.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x140075124 (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?CleanupCredentialContextReg@@YAXXZ @ 0x14009A698 (-CleanupCredentialContextReg@@YAXXZ.c)
 */

void __fastcall ReadCredentialContextReg(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  int v2; // eax
  HLOCAL v3; // rcx
  int v4; // eax
  HLOCAL hMem[5]; // [rsp+20h] [rbp-28h] BYREF

  memset(hMem, 0, 24);
  v2 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::Initialize(hMem);
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x8Bu,
        (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
        v2);
    }
    v3 = hMem[0];
    if ( !hMem[0] )
      return;
LABEL_16:
    LocalFree(v3);
    return;
  }
  if ( !hMem[0] )
    return;
  v4 = CGlobalStore::SetCredentialContext(*(_QWORD *)a1, hMem[0], 1LL);
  if ( v4 >= 0 )
  {
    CleanupCredentialContextReg();
    v3 = hMem[0];
    goto LABEL_16;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x8Cu, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids, v4);
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)hMem);
}
