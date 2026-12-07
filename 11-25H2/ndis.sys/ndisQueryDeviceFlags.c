/*
 * XREFs of ?ndisQueryDeviceFlags@@YAXPEB_WPEA_K@Z
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 * Callees:
 *     ?RtlStringCbPrintfW@@YAJPEA_W_KPEB_WZZ
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_Sd
 *     WPP_RECORDER_SF_Si
 */

void __fastcall ndisQueryDeviceFlags(const wchar_t *a1, unsigned __int64 *a2)
{
  __int64 v4; // rax
  SIZE_T v6; // rsi
  wchar_t *Pool2; // rax
  wchar_t *v8; // rdi
  int DeviceFlags; // ecx

  *a2 = 0LL;
  v4 = -1LL;
  while ( a1[++v4] != 0 )
  {
    ;
  }
  v6 = 2 * v4 + 12;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v6, '  DN');
  v8 = Pool2;
  if ( Pool2 )
  {
    RtlStringCbPrintfW(Pool2, v6, L"%ws:%ws", L"NDIS", a1);
    DeviceFlags = KseQueryDeviceFlags((__int64)v8, (__int64)L"NdisMp", (__int64)a2);
    if ( DeviceFlags < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Sd(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xDu,
          0x79u,
          (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
          a1,
          DeviceFlags);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Si(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xDu,
        0x78u,
        (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
        a1,
        *a2);
    }
    ExFreePoolWithTag(v8, 0);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xDu,
      0x77u,
      (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids);
  }
}
