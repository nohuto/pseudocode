/*
 * XREFs of ?QueryInterface@CShellSnapComponent@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CShellSnapComponent@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellSnapComponent@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellSnapComponent@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellSnapComponent@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellSnapComponent@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellSnapComponent@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellSnapComponent@@WII@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellSnapComponent@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellSnapComponent@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellSnapComponent@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellSnapComponent@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellSnapComponent@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellSnapComponent@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellSnapComponent@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UISnapComponent@@UISnapComponent2@WindowSnapping@Shell@Internal@Windows@@UIPriviledgedPositioner@@UIWindowManagementArrangementEvents@@UIImmersiveWindowMessageNotification@@UIImmersiveSettingsCacheNotification@@UIImmersiveShellHookNotification@@UIWindowManagementShowMoveSizeEvents@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShellSnapComponent::QueryInterface(CShellSnapComponent *this, const struct _GUID *a2, void **a3)
{
  int CanCastTo; // ebx

  *a3 = 0LL;
  if ( *(_QWORD *)&a2->Data1 == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    goto LABEL_10;
  }
  if ( a2->Data1 != -1350114592 || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2 )
  {
    goto LABEL_11;
  }
  if ( *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
    || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4] )
  {
    if ( *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4] )
    {
      goto LABEL_15;
    }
LABEL_11:
    this = (CShellSnapComponent *)((char *)this + 8);
    if ( a2->Data1 == -62389853
      && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
    {
      goto LABEL_15;
    }
    if ( a2->Data1 == -428157847
      && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4] )
    {
      *a3 = (char *)this + 40;
      CanCastTo = 0;
    }
    else
    {
      if ( a2->Data1 == 1834041537
        && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
        && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
        && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
      {
        *a3 = (char *)this + 48;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = -2147467262;
      }
      if ( CanCastTo == -2147467262 )
      {
        CanCastTo = -2147467262;
      }
    }
    if ( CanCastTo == -2147467262 )
    {
      this = (CShellSnapComponent *)((char *)this + 104);
      if ( a2->Data1 == 56
        && *(_DWORD *)&a2->Data2 == *(_DWORD *)&_uuidof__AUIWeakReferenceSource_Details_Platform__.Data2
        && *(_DWORD *)a2->Data4 == *(_DWORD *)_uuidof__AUIWeakReferenceSource_Details_Platform__.Data4
        && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&_uuidof__AUIWeakReferenceSource_Details_Platform__.Data4[4] )
      {
LABEL_15:
        *a3 = this;
        CanCastTo = 0;
LABEL_16:
        (*(void (__fastcall **)(void *))(*(_QWORD *)*a3 + 8LL))(*a3);
        return (unsigned int)CanCastTo;
      }
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ISnapComponent,Windows::Internal::Shell::WindowSnapping::ISnapComponent2,IPriviledgedPositioner,IWindowManagementArrangementEvents,IImmersiveWindowMessageNotification,IImmersiveSettingsCacheNotification,IImmersiveShellHookNotification,IWindowManagementShowMoveSizeEvents,IImmersiveRawInputKeyboardNotification,IImmersiveMonitorNotification>::CanCastTo(
                    (__int64)this + 8,
                    (struct _GUID *)a2,
                    a3);
    }
    if ( CanCastTo < 0 )
    {
      return (unsigned int)CanCastTo;
    }
    goto LABEL_16;
  }
LABEL_10:
  *a3 = this;
  (*(void (__fastcall **)(CShellSnapComponent *))(*(_QWORD *)this + 8LL))(this);
  return 0;
}
