/*
 * XREFs of ??$As@UIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@@?$ComPtr@VTabTipAdapterPolicy@KeyboardHosting@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 * Callers:
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager2@@AEAAJXZ
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?InternalRelease@?$ComPtr@UIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::ComPtr<KeyboardHosting::TabTipAdapterPolicy>::As<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v3; // rdi
  const struct _GUID *v4; // rcx
  const struct _GUID *v5; // rcx
  const struct _GUID *v6; // r9
  const struct _GUID *v7; // rcx
  int CanCastTo; // edi
  const struct _GUID *v9; // rcx
  __int64 v10; // rdi
  const struct _GUID *v11; // r9

  v3 = *a1;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>::InternalRelease(a2);
  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_538fe260_ef5c_5d04_9890_785ed87acfa5, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *a2 = v3;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    return 0;
  }
  if ( InlineIsEqualGUID(v5, v6)
    || (v3 += 8LL, InlineIsEqualGUID(v7, &_uuidof__AUIWeakReferenceSource_Details_Platform__)) )
  {
    *a2 = v3;
    CanCastTo = 0;
LABEL_10:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*a2 + 8LL))(*a2);
    return (unsigned int)CanCastTo;
  }
  v10 = v3 + 8;
  if ( InlineIsEqualGUID(v9, &GUID_18e242ef_28c4_5127_97a6_40b94915e460) )
  {
    *a2 = v10;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v10 + 8), v11, (void **)a2);
  }
  if ( CanCastTo >= 0 )
  {
    goto LABEL_10;
  }
  return (unsigned int)CanCastTo;
}
