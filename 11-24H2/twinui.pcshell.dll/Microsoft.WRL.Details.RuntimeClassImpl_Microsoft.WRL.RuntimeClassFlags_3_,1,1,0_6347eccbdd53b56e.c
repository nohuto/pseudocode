/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@UIVirtualDesktop2@5678@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UIVirtualDesktopInternal@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@UIVirtualDesktop2@5678@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UIVirtualDesktopInternal@@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@UIVirtualDesktop2@5678@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UIVirtualDesktopInternal@@VFtmBase@23@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@UIVirtualDesktop2@5678@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UIVirtualDesktopInternal@@VFtmBase@23@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@UIVirtualDesktop2@5678@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UIVirtualDesktopInternal@@VFtmBase@23@@Details@WRL@Microsoft@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@VirtualDesktop@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?VirtualDesktop_CreateInstance@@YAJPEAUIVirtualDesktop@@PEAUIThumbnailDeviceSource@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopNotificationService@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?AddRef@VirtualDesktop@@WBI@EAAKXZ
 *     ?AddRef@VirtualDesktop@@WCA@EAAKXZ
 *     ?AddRef@VirtualDesktop@@WCI@EAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop,Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop2,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IVirtualDesktopInternal,Microsoft::WRL::FtmBase>::QueryInterface(
        __int64 a1,
        GUID *a2,
        __int64 *a3)
{
  int v4; // ebx
  __int64 v6; // rcx
  void (*v7)(void); // rax
  __int64 v8; // rcx
  int v9; // eax

  *a3 = 0LL;
  if ( *(_QWORD *)&a2->Data1 == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    goto LABEL_10;
  }
  if ( a2->Data1 == -1350114592 )
  {
    if ( *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4] )
    {
LABEL_10:
      *a3 = a1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
      return 0;
    }
  }
  else if ( a2->Data1 == -906942980
         && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_c9f125fc_77cc_5ce0_87f4_f94b7a67d80b.Data2
         && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_c9f125fc_77cc_5ce0_87f4_f94b7a67d80b.Data4
         && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_c9f125fc_77cc_5ce0_87f4_f94b7a67d80b.Data4[4] )
  {
    goto LABEL_17;
  }
  a1 += 8LL;
  if ( a2->Data1 != 56
    || *(_DWORD *)&a2->Data2 != *(_DWORD *)&_uuidof__AUIWeakReferenceSource_Details_Platform__.Data2
    || *(_DWORD *)a2->Data4 != *(_DWORD *)_uuidof__AUIWeakReferenceSource_Details_Platform__.Data4
    || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&_uuidof__AUIWeakReferenceSource_Details_Platform__.Data4[4] )
  {
    v8 = a1 + 8;
    if ( a2->Data1 != 1283788386
      || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_4c850e62_999c_5266_9121_2f0b5884506d.Data2
      || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_4c850e62_999c_5266_9121_2f0b5884506d.Data4
      || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_4c850e62_999c_5266_9121_2f0b5884506d.Data4[4] )
    {
      v8 += 8LL;
      if ( a2->Data1 != -1176114867
        || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_b9e5e94d_233e_49ab_af5c_2b4541c3aade.Data2
        || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_b9e5e94d_233e_49ab_af5c_2b4541c3aade.Data4
        || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_b9e5e94d_233e_49ab_af5c_2b4541c3aade.Data4[4] )
      {
        v8 += 8LL;
        if ( a2->Data1 != -355253816
          || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_ead341c8_6a95_4b6a_9e8f_37d7170f85f2.Data2
          || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_ead341c8_6a95_4b6a_9e8f_37d7170f85f2.Data4
          || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_ead341c8_6a95_4b6a_9e8f_37d7170f85f2.Data4[4] )
        {
          v8 += 8LL;
          if ( a2->Data1 == -1796592748 )
          {
            if ( *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data2
              || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4 )
            {
              goto LABEL_47;
            }
            v9 = *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4[4];
          }
          else
          {
            if ( a2->Data1 != 3
              || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
              || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4 )
            {
              goto LABEL_47;
            }
            v9 = *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4];
          }
          if ( *(_DWORD *)&a2->Data4[4] != v9 )
          {
LABEL_47:
            v4 = -2147467262;
LABEL_36:
            if ( v4 < 0 )
            {
              return (unsigned int)v4;
            }
            goto LABEL_18;
          }
        }
      }
    }
    *a3 = v8;
    v4 = 0;
    goto LABEL_36;
  }
LABEL_17:
  *a3 = a1;
  v4 = 0;
LABEL_18:
  v6 = *a3;
  v7 = *(void (**)(void))(*(_QWORD *)*a3 + 8LL);
  if ( (char *)v7 == (char *)VirtualDesktop::AddRef )
  {
    VirtualDesktop::AddRef(v6);
  }
  else if ( (char *)v7 == (char *)VirtualDesktop::AddRef )
  {
    VirtualDesktop::AddRef(v6);
  }
  else if ( (char *)v7 == (char *)VirtualDesktop::AddRef )
  {
    VirtualDesktop::AddRef(v6);
  }
  else
  {
    v7();
  }
  return (unsigned int)v4;
}
