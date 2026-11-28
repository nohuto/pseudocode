/*
 * XREFs of ?AddTrait@?$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXW4ProviderTraitType@2@PEBXI@Z @ 0x18025E728
 * Callers:
 *     ??$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z @ 0x1800B0FC4 (--$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z.c)
 * Callees:
 *     ?AddU16@?$MetadataBuilderBase@VByteArrayWrapper@tld@@@detail@tld@@IEAAXG@Z @ 0x180129074 (-AddU16@-$MetadataBuilderBase@VByteArrayWrapper@tld@@@detail@tld@@IEAAXG@Z.c)
 */

char __fastcall tld::ProviderMetadataBuilder<tld::ByteArrayWrapper>::AddTrait(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r11
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // r8
  unsigned int v10; // ecx

  tld::detail::MetadataBuilderBase<tld::ByteArrayWrapper>::AddU16(a1, 19);
  v5 = *a1;
  LODWORD(v6) = *(_DWORD *)(*a1 + 12);
  if ( (unsigned int)v6 < *(_DWORD *)(*a1 + 8) )
  {
    v7 = (unsigned int)v6;
    v6 = *(_QWORD *)v5;
    *(_BYTE *)(v7 + *(_QWORD *)v5) = 1;
  }
  ++*(_DWORD *)(v5 + 12);
  v8 = 0LL;
  do
  {
    v9 = *a1;
    v10 = *(_DWORD *)(*a1 + 12);
    if ( v10 < *(_DWORD *)(*a1 + 8) )
    {
      LOBYTE(v6) = *(_BYTE *)(v8 + a3);
      *(_BYTE *)(v10 + *(_QWORD *)v9) = v6;
    }
    ++*(_DWORD *)(v9 + 12);
    v8 = (unsigned int)(v8 + 1);
  }
  while ( (_DWORD)v8 != 16 );
  return v6;
}
