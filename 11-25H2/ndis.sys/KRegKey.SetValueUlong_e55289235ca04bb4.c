/*
 * XREFs of ?SetValueUlong@KRegKey@@QEAAJPEB_WK@Z
 * Callers:
 *     ?ndisCheckNetworkInterfaceDataMismatch@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEBU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 *     ?SetKnobInStore@RegistryKnobCollection@@UEAAJAEBUKnobDescriptor@@_K@Z
 * Callees:
 *     ?SetValueUlong@KRegKey@@QEAAJPEBU_UNICODE_STRING@@K@Z
 */

int __fastcall KRegKey::SetValueUlong(KRegKey *this, wchar_t *a2, int a3)
{
  wchar_t *v3; // rax
  __int64 v4; // r9
  int result; // eax
  struct _UNICODE_STRING v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  if ( !a2 )
  {
    return KRegKey::SetValueUlong(this, &v6, a3);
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
    return KRegKey::SetValueUlong(this, &v6, a3);
  }
  return result;
}
