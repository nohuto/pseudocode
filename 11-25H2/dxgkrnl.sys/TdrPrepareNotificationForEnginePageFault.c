/*
 * XREFs of ?TdrPrepareNotificationForEnginePageFault@@YAXPEAU_TDR_RECOVERY_CONTEXT@@PEAVDXGDEVICE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SendWnfNotification@DXGPROCESS@@QEAAJPEBU_WNF_STATE_NAME@@PEAXK@Z
 *     ?SupportProcessDebugBlobCollection@DXGADAPTER@@QEBA_NXZ
 *     ?TdrFreePool@@YAXPEAX@Z
 *     ?TdrPrepareToCollectProcessDebugBlob@@YAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?VidSchGetDeviceError@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_DEVICE@@PEAW4_VIDSCH_ERROR_CODE@@@Z
 *     __security_check_cookie
 */

void __fastcall TdrPrepareNotificationForEnginePageFault(struct _TDR_RECOVERY_CONTEXT *a1, struct DXGDEVICE *a2)
{
  DXGPROCESS *v2; // rsi
  __int128 v5; // xmm0
  __int64 v6; // rax
  struct _VIDSCH_DEVICE *v7; // rdx
  int DeviceError; // eax
  int v9; // eax
  void *v10; // rcx
  int v11; // eax
  int v12; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v13[24]; // [rsp+28h] [rbp-30h] BYREF

  if ( a2 )
  {
    v2 = (DXGPROCESS *)*((_QWORD *)a2 + 5);
    **((_QWORD **)a1 + 366) = v2;
    memset(v13, 0, sizeof(v13));
    *(_DWORD *)v13 = *((_DWORD *)a2 + 117);
    v5 = *(_OWORD *)(*((_QWORD *)a1 + 366) + 8LL);
    v6 = *((_QWORD *)a2 + 2);
    v12 = 0;
    v7 = (struct _VIDSCH_DEVICE *)*((_QWORD *)a2 + 100);
    *(_OWORD *)&v13[4] = v5;
    DeviceError = VIDSCH_EXPORT::VidSchGetDeviceError(
                    *(VIDSCH_EXPORT **)(v6 + 736),
                    v7,
                    (enum _VIDSCH_ERROR_CODE *)&v12);
    if ( DeviceError < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)a2, DeviceError);
      WdLogGlobalForLineNumber = 4381;
    }
    else
    {
      *(_DWORD *)&v13[20] = v12;
    }
    if ( DXGADAPTER::SupportProcessDebugBlobCollection(*((DXGADAPTER **)a1 + 4)) )
    {
      v9 = TdrPrepareToCollectProcessDebugBlob(a1);
      if ( v9 < 0 )
      {
        WdLogSingleEntry1(2LL, v9);
        v10 = (void *)*((_QWORD *)a1 + 366);
        WdLogGlobalForLineNumber = 4389;
        TdrFreePool(v10);
        *((_QWORD *)a1 + 366) = 0LL;
      }
    }
    v11 = DXGPROCESS::SendWnfNotification(v2, &WNF_DX_DEVICE_MARKED_AS_ERROR, v13, 0x18u);
    if ( v11 < 0 )
    {
      WdLogSingleEntry1(3LL, v11);
      WdLogGlobalForLineNumber = 4400;
    }
  }
}
