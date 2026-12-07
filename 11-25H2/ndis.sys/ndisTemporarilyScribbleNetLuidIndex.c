/*
 * XREFs of ?ndisTemporarilyScribbleNetLuidIndex@@YAXAEAVKRegKey@@AEAT_NET_LUID_LH@@@Z
 * Callers:
 *     ?ndisPnPAddDevice@@YAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@PEAXPEAPEAX@Z
 * Callees:
 *     ?NdisTraceLoggingTemporarilyScribbleNetLuidIndex@@YAXAEAT_NET_LUID_LH@@@Z
 *     ?QueryValueUlong@KRegKey@@QEAAJPEBU_UNICODE_STRING@@PEAK@Z
 *     ?SetValueUlong@KRegKey@@QEAAJPEBU_UNICODE_STRING@@K@Z
 */

void __fastcall ndisTemporarilyScribbleNetLuidIndex(KRegKey *this, union _NET_LUID_LH *a2)
{
  const wchar_t *v2; // rax
  __int64 v3; // r8
  int v6; // ebx
  int v7; // ecx
  __int64 v8; // rax
  ULONG64 v9; // r8
  const wchar_t *v10; // rcx
  struct _UNICODE_STRING v11; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = 0;
  v2 = L"NetLuidIndex";
  v11 = 0LL;
  v3 = 0x7FFFLL;
  do
  {
    if ( !*v2 )
    {
      break;
    }
    ++v2;
    --v3;
  }
  while ( v3 );
  v6 = -1073741811;
  v7 = -1073741811;
  if ( v3 )
  {
    v7 = 0;
    v11.Buffer = L"NetLuidIndex";
    v11.Length = 2 * (0x7FFF - v3);
    v11.MaximumLength = v11.Length + 2;
  }
  if ( v7 < 0 || KRegKey::QueryValueUlong(this, &v11, &v12) < 0 || v12 != ((a2->Value >> 24) & 0xFFFFFF) )
  {
    v8 = 0x7FFFLL;
    v9 = (a2->Value >> 24) & 0xFFFFFF;
    v10 = L"NetLuidIndex";
    v11 = 0LL;
    do
    {
      if ( !*v10 )
      {
        break;
      }
      ++v10;
      --v8;
    }
    while ( v8 );
    if ( v8 )
    {
      v6 = 0;
      v11.Buffer = L"NetLuidIndex";
      v11.Length = 2 * (0x7FFF - v8);
      v11.MaximumLength = v11.Length + 2;
    }
    if ( v6 >= 0 )
    {
      KRegKey::SetValueUlong(this, &v11, v9);
    }
    NdisTraceLoggingTemporarilyScribbleNetLuidIndex(a2);
  }
}
