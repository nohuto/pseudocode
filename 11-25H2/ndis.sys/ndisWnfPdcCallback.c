/*
 * XREFs of ndisWnfPdcCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCsStateChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E_K@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisNicAutoPowerSaverControlIdleTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     __security_check_cookie
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0x_EtwWriteTransfer
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall ndisWnfPdcCallback(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned __int8 v4; // bl
  int WnfStateData; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  KIRQL v9; // al
  struct _NDIS_MINIPORT_BLOCK *v10; // rbx
  KIRQL i; // di
  int v13; // [rsp+30h] [rbp-48h] BYREF
  int v14; // [rsp+38h] [rbp-40h] BYREF
  _QWORD v15[3]; // [rsp+40h] [rbp-38h] BYREF
  GUID v16; // [rsp+58h] [rbp-20h] BYREF

  v14 = a4;
  memset(v15, 0, sizeof(v15));
  v13 = 24;
  v4 = 0;
  WnfStateData = ExQueryWnfStateData(a1, (__int64)&v14, (__int64)v15, (__int64)&v13);
  if ( WnfStateData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xDu,
        0xAu,
        (LPGUID)&WPP_f95a930beee8328147ea537ccd3c5542_Traceguids,
        WnfStateData);
    }
  }
  else
  {
    v8 = v15[0] - *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1;
    if ( v15[0] == *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1 )
    {
      v8 = v15[1] - *(_QWORD *)GUID_SPM_LOW_POWER_CS.Data4;
    }
    if ( !v8 )
    {
      v4 = 1;
      ndisLastCsScenarioInstanceId = v15[2];
    }
    if ( ndisConnectedStandby != v4 )
    {
      ndisConnectedStandby = v4;
      v16 = 0LL;
      if ( v4 )
      {
        ndisLastCsEntryTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        if ( (byte_140123103 & 4) != 0 )
        {
          McTemplateK0_EtwWriteTransfer(v7, v6, &v16);
        }
      }
      else if ( (byte_140123103 & 4) != 0 )
      {
        McTemplateK0x_EtwWriteTransfer(
          *(_QWORD *)&SharedUserData.InterruptTime.LowPart - ndisLastCsEntryTime,
          &ExitingConnectedStandby,
          &v16,
          (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - ndisLastCsEntryTime) / 0x989680);
      }
      v9 = KeAcquireSpinLockRaiseToDpc(&ndisMiniportListLock);
      v10 = ndisMiniportList;
      for ( i = v9; v10; v10 = v10->NextGlobalMiniport )
      {
        if ( v10->AoAc && (unsigned __int8)ndisReferenceMiniport(v10, 7u) )
        {
          KeReleaseSpinLock(&ndisMiniportListLock, i);
          ndisNicAutoPowerSaverControlIdleTimer(v10);
          if ( v10->AoAc )
          {
            ndisCsStateChange(v10);
          }
          i = KeAcquireSpinLockRaiseToDpc(&ndisMiniportListLock);
          ndisDereferenceMiniport(v10, 7u);
        }
      }
      KeReleaseSpinLock(&ndisMiniportListLock, i);
    }
  }
  return 0LL;
}
