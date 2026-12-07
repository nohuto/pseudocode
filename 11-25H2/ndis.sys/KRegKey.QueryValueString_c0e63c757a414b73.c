/*
 * XREFs of ?QueryValueString@KRegKey@@QEAAJPEB_WAEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 * Callers:
 *     ?ndisBindReadFilterDriverSettingsFromV2Registry@@YA_NPEAUNDIS_BIND_FILTER_DRIVER@@AEAVKRegKey@@@Z
 *     ?ndisMNotifyMachineName@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPnPAddDevice@@YAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@PEAXPEAPEAX@Z
 *     ?Open@ExecutionContextCpuKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 *     GetModuleParameters
 *     ndisBindBuilderLoadSettings
 *     ndisEtwCaptureMiniportDriverData
 * Callees:
 *     ?QueryValueString@KRegKey@@QEAAJPEBU_UNICODE_STRING@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 */

int __fastcall KRegKey::QueryValueString(HANDLE *a1, wchar_t *a2, void **a3)
{
  wchar_t *v3; // rax
  __int64 v4; // r9
  int result; // eax
  UNICODE_STRING v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  if ( !a2 )
  {
    return KRegKey::QueryValueString(a1, &v6, a3);
  }
  v3 = a2;
  v4 = 0x7FFFLL;
  do
  {
    if ( !*v3 )
    {
      break;
    }
    ++v3;
    --v4;
  }
  while ( v4 );
  result = -1073741811;
  if ( v4 )
  {
    result = 0;
    v6.Buffer = a2;
    v6.Length = 2 * (0x7FFF - v4);
    v6.MaximumLength = v6.Length + 2;
  }
  if ( result >= 0 )
  {
    return KRegKey::QueryValueString(a1, &v6, a3);
  }
  return result;
}
