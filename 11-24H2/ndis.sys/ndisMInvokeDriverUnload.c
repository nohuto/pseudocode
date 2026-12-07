/*
 * XREFs of ?ndisMInvokeDriverUnload@@YAXPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_DRIVER_OBJECT@@@Z
 * Callers:
 *     ?ndisMUnloadEx@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     ??1MiniportDriverUnload@AzTelemetry@@UEAA@XZ
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisMInvokeDriverUnload(struct _NDIS_M_DRIVER_BLOCK *a1, struct _DRIVER_OBJECT *a2)
{
  char v4; // al
  LARGE_INTEGER v5; // [rsp+30h] [rbp-38h] BYREF
  char v6; // [rsp+38h] [rbp-30h]
  struct _NDIS_M_DRIVER_BLOCK *v7; // [rsp+40h] [rbp-28h]
  LARGE_INTEGER PerformanceFrequency[2]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v9; // [rsp+58h] [rbp-10h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xE6u,
      (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
      a1);
  }
  v5.QuadPart = (LONGLONG)&AzTelemetry::Details::DriverCallbackBase<_NDIS_MINIPORT_BLOCK,void>::`vftable';
  if ( (unsigned int)dword_14011F7B0 > 4 && tlgKeywordOn((__int64)&dword_14011F7B0, 512LL) )
  {
    v6 = 1;
    v4 = 1;
  }
  else
  {
    v6 = 0;
    v4 = 0;
  }
  v9 = 0LL;
  v7 = a1;
  *(_OWORD *)&PerformanceFrequency[0].LowPart = 0LL;
  if ( v4 )
  {
    PerformanceFrequency[0] = KeQueryPerformanceCounter(&PerformanceFrequency[1]);
  }
  v5.QuadPart = (LONGLONG)&AzTelemetry::MiniportDriverUnload::`vftable';
  a1->MiniportDriverCharacteristics.UnloadHandler(a2);
  AzTelemetry::MiniportDriverUnload::~MiniportDriverUnload(&v5);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xE7u,
      (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
      a1);
  }
}
