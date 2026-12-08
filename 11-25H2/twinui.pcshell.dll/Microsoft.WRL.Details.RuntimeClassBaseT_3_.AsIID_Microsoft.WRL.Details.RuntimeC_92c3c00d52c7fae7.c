/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIVirtualDesktopManagerPrivate@@UIVirtualDesktopManagerInternal@@UIVirtualDesktopManagerInternal2@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIVirtualDesktopManagerInternal@@UIVirtualDesktopManagerInternal2@@UISuspendableVirtualDesktopManager@@UIImmersiveWindowMessageNotification@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIVirtualDesktopManagerPrivate@@UIVirtualDesktopManagerInternal@@UIVirtualDesktopManagerInternal2@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIVirtualDesktopManagerInternal@@UIVirtualDesktopManagerInternal2@@UISuspendableVirtualDesktopManager@@UIImmersiveWindowMessageNotification@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ??$GetWeakReference@VCVirtualDesktopManager@@@details@wil@@YAJPEAVCVirtualDesktopManager@@PEAPEAUIWeakReference@@@Z
 *     ?CVirtualDesktopManager_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopNotification@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopPersistence@@PEAUIUnknown@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIVirtualDesktopManagerPrivate@@UIVirtualDesktopManagerInternal@@UIVirtualDesktopManagerInternal2@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIVirtualDesktopManagerInternal@@UIVirtualDesktopManagerInternal2@@UISuspendableVirtualDesktopManager@@UIImmersiveWindowMessageNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IVirtualDesktopManagerPrivate,IVirtualDesktopManagerInternal,IVirtualDesktopManagerInternal2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IVirtualDesktopManagerInternal,IVirtualDesktopManagerInternal2,ISuspendableVirtualDesktopManager,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>>(
        __int64 a1,
        GUID *a2,
        _QWORD *a3)
{
  __int64 v5; // rcx
  bool v6; // zf
  int v7; // ebx
  __int64 v8; // rcx
  int v9; // eax

  *a3 = 0LL;
  if ( *(_QWORD *)&a2->Data1 == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    goto LABEL_10;
  }
  if ( a2->Data1 == -1350114592 && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2 )
  {
    if ( *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4] )
    {
LABEL_10:
      *a3 = a1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
      return 0LL;
    }
    if ( *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4] )
    {
      goto LABEL_43;
    }
  }
  v5 = a1 + 8;
  if ( a2->Data1 == -1782891156 )
  {
    if ( *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_95bb3d6c_9eba_40cc_af4d_1a3255717d9d.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_95bb3d6c_9eba_40cc_af4d_1a3255717d9d.Data4 )
    {
      v6 = *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_95bb3d6c_9eba_40cc_af4d_1a3255717d9d.Data4[4];
      goto LABEL_15;
    }
LABEL_29:
    a1 = v5 + 8;
    if ( a2->Data1 == 56
      && *(_DWORD *)&a2->Data2 == *(_DWORD *)&_uuidof__AUIWeakReferenceSource_Details_Platform__.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)_uuidof__AUIWeakReferenceSource_Details_Platform__.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&_uuidof__AUIWeakReferenceSource_Details_Platform__.Data4[4] )
    {
LABEL_43:
      *a3 = a1;
      goto LABEL_17;
    }
    v8 = a1 + 8;
    if ( a2->Data1 != 1232124477
      || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c.Data2
      || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c.Data4
      || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c.Data4[4] )
    {
      v8 += 8LL;
      if ( a2->Data1 != 1408616971
        || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_53f5ca0b_158f_4124_900c_057158060b27.Data2
        || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_53f5ca0b_158f_4124_900c_057158060b27.Data4
        || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_53f5ca0b_158f_4124_900c_057158060b27.Data4[4] )
      {
        v8 += 8LL;
        if ( a2->Data1 != 517454709
          || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_1ed7bb75_881a_4a61_8d56_ce448e8a8a45.Data2
          || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_1ed7bb75_881a_4a61_8d56_ce448e8a8a45.Data4
          || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_1ed7bb75_881a_4a61_8d56_ce448e8a8a45.Data4[4] )
        {
          v8 += 8LL;
          if ( a2->Data1 != -189734543
            || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data2
            || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4
            || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4[4] )
          {
            v8 += 8LL;
            if ( a2->Data1 == -1796592748 )
            {
              if ( *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data2
                || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4 )
              {
                goto LABEL_61;
              }
              v9 = *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4[4];
            }
            else
            {
              if ( a2->Data1 != 3
                || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
                || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4 )
              {
                goto LABEL_61;
              }
              v9 = *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4];
            }
            if ( *(_DWORD *)&a2->Data4[4] != v9 )
            {
LABEL_61:
              v7 = -2147467262;
LABEL_38:
              if ( v7 < 0 )
              {
                return (unsigned int)v7;
              }
              goto LABEL_18;
            }
          }
        }
      }
    }
    *a3 = v8;
    v7 = 0;
    goto LABEL_38;
  }
  if ( a2->Data1 == 1232124477 )
  {
    if ( *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c.Data2
      || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c.Data4 )
    {
      goto LABEL_29;
    }
    v6 = *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c.Data4[4];
  }
  else
  {
    if ( a2->Data1 != 1408616971
      || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_53f5ca0b_158f_4124_900c_057158060b27.Data2
      || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_53f5ca0b_158f_4124_900c_057158060b27.Data4 )
    {
      goto LABEL_29;
    }
    v6 = *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_53f5ca0b_158f_4124_900c_057158060b27.Data4[4];
  }
LABEL_15:
  if ( !v6 )
  {
    goto LABEL_29;
  }
  *a3 = v5;
LABEL_17:
  v7 = 0;
LABEL_18:
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  return (unsigned int)v7;
}
