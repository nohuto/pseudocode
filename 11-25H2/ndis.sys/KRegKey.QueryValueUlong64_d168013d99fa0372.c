/*
 * XREFs of ?QueryValueUlong64@KRegKey@@QEAAJPEB_WPEA_K@Z
 * Callers:
 *     ?ReadKnobFromKey@RegistryKnobCollection@@MEAAJAEAVKRegKey@@AEBUKnobDescriptor@@AEAUKnobState@@@Z
 * Callees:
 *     ?QueryValueUlong64@KRegKey@@QEAAJPEBU_UNICODE_STRING@@PEA_K@Z
 */

int __fastcall KRegKey::QueryValueUlong64(KRegKey *this, wchar_t *a2, unsigned __int64 *a3)
{
  wchar_t *v3; // rax
  __int64 v4; // r9
  int result; // eax
  struct _UNICODE_STRING v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  if ( !a2 )
  {
    return KRegKey::QueryValueUlong64(this, &v6, a3);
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
    return KRegKey::QueryValueUlong64(this, &v6, a3);
  }
  return result;
}
