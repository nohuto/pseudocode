/*
 * XREFs of ?ndisPostProcessRestartParametersAfterProtocols@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 * Callers:
 *     ?Iterate@BindEngine@Ndis@@AEAA_NAEBU_GUID@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisUpdateOperationalStatus@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisPostProcessRestartParametersAfterProtocols(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct NDIS_RESTART_INFORMATION *a2)
{
  bool v2; // zf
  unsigned int *SupportedOidList; // rcx
  _NDIS_RESTART_ATTRIBUTES *Next; // rcx
  _NDIS_RESTART_ATTRIBUTES *v7; // rbx
  KIRQL v8; // dl
  KIRQL v9; // dl
  unsigned __int8 v10; // [rsp+48h] [rbp+10h] BYREF

  v2 = a2->Attributes.Oid == 0;
  v10 = 0;
  if ( !v2 )
  {
    ndisUpdateOperationalStatus(a1);
    SupportedOidList = a2->General.SupportedOidList;
    if ( SupportedOidList )
    {
      ExFreePoolWithTag(SupportedOidList, 0);
      a2->General.SupportedOidList = 0LL;
    }
    Next = a2->Attributes.Next;
    if ( a2->Attributes.Next )
    {
      do
      {
        v7 = Next->Next;
        ExFreePoolWithTag(Next, 0);
        Next = v7;
      }
      while ( v7 );
    }
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &v10);
    if ( (a1->PnPFlags & 0x10) != 0 || (a1->Flags & 0x100) != 0 )
    {
      v9 = v10;
      a1->MiniportThread = 0LL;
      KeReleaseSpinLock(&a1->Lock, v9);
    }
    else
    {
      v8 = v10;
      a1->MiniportThread = 0LL;
      KeReleaseSpinLock(&a1->Lock, v8);
      if ( IoWMIRegistrationControl(a1->DeviceObject, 4u) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            1u,
            0x34u,
            (LPGUID)&WPP_ec79b3f0f2463738a21fe9a4528d797d_Traceguids,
            a1);
        }
      }
    }
  }
}
