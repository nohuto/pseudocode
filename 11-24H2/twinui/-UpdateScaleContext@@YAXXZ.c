/*
 * XREFs of ?UpdateScaleContext@@YAXXZ @ 0x18000BA10
 * Callers:
 *     ?wait_callback@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x18000B980 (-wait_callback@-$event_watcher_t@V-$unique_storage@U-$resource_policy@PEAUevent_watcher_state@de.c)
 *     ??R?$function@$$A6AXXZ@wistd@@QEBAXXZ @ 0x1800AE554 (--R-$function@$$A6AXXZ@wistd@@QEBAXXZ.c)
 *     ??R?$__func@V_lambda_1440ad00aecfc62cef9a027d69052829_@@$$A6AXXZ@__function@wistd@@UEAAXXZ @ 0x1800D09A0 (--R-$__func@V_lambda_1440ad00aecfc62cef9a027d69052829_@@$$A6AXXZ@__function@wistd@@UEAAXXZ.c)
 * Callees:
 *     ?ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ @ 0x18000BAA0 (-ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 */

void __fastcall UpdateScaleContext(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8
  _BYTE v4[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_ApplicabilityEngineEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &ApplicabilityEngine_ETW_Provider_Context,
      &UpdateScaleContext_Start,
      a3,
      1LL,
      v4);
  ScaleFactorCache::ScheduleScaleFactorUpdate();
  if ( (Microsoft_Windows_ApplicabilityEngineEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(&ApplicabilityEngine_ETW_Provider_Context, &UpdateScaleContext_Stop, v3, 1LL, v4);
}
