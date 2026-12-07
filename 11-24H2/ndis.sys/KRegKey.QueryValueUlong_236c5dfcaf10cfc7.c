/*
 * XREFs of ?QueryValueUlong@KRegKey@@QEAAJPEB_WPEAK@Z
 * Callers:
 *     ?ndisCheckNetworkInterfaceDataMismatch@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEBU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 *     ?ndisPcwEnableAlwaysOnCounterSet@@YAXPEAU_NDIS_MINIPORT_BLOCK@@AEAVKRegKey@@W4_NDIS_COUNTER_SET_ID@@KPEB_W@Z
 *     ?ndisPnPAddDevice@@YAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@PEAXPEAPEAX@Z
 *     ?ReadKnobFromKey@RegistryKnobCollection@@MEAAJAEAVKRegKey@@AEBUKnobDescriptor@@AEAUKnobState@@@Z
 * Callees:
 *     ?QueryValueUlong@KRegKey@@QEAAJPEBU_UNICODE_STRING@@PEAK@Z
 */

int __fastcall KRegKey::QueryValueUlong(KRegKey *this, wchar_t *a2, unsigned int *a3)
{
  wchar_t *v3; // rax
  __int64 v4; // r9
  int result; // eax
  struct _UNICODE_STRING v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  if ( !a2 )
  {
    return KRegKey::QueryValueUlong(this, &v6, a3);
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
    return KRegKey::QueryValueUlong(this, &v6, a3);
  }
  return result;
}
