/*
 * XREFs of ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x180046660
 * Callers:
 *     SetExtensionProperty @ 0x180044650 (SetExtensionProperty.c)
 *     AddExtensionProgId @ 0x1800451D0 (AddExtensionProgId.c)
 * Callees:
 *     ?SetValue@RegistryKey@Common@@QEAAJPEBGPEBXKK@Z @ 0x1800466F8 (-SetValue@RegistryKey@Common@@QEAAJPEBGPEBXKK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

int __fastcall Common::RegistryKey::SetStringValue(
        Common::RegistryKey *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v3; // r9d
  const unsigned __int16 *v5; // rax
  __int64 v6; // r10
  unsigned int v7; // ebx
  unsigned int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = 0;
  if ( !a3 )
    return Common::RegistryKey::SetValue(this, a2, a3, 2 * v3, v8);
  v5 = a3;
  v6 = 0x7FFFFFFFLL;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v6;
  }
  while ( v6 );
  v7 = v6 == 0 ? 0x80070057 : 0;
  if ( v6 )
  {
    v3 = v6 != 0 ? 0x7FFFFFFF - v6 + 1 : 1;
    return Common::RegistryKey::SetValue(this, a2, a3, 2 * v3, v8);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1ED,
    (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
    (const char *)v7,
    v8);
  return v7;
}
