/*
 * XREFs of ?AddTrait@?$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXW4ProviderTraitType@2@PEBXI@Z @ 0x18017676C
 * Callers:
 *     ??$Init@G@Provider@tld@@AEAAXPEBGPEBU_GUID@@@Z @ 0x1801614B0 (--$Init@G@Provider@tld@@AEAAXPEBGPEBU_GUID@@@Z.c)
 * Callees:
 *     ?AddU16@?$MetadataBuilderBase@VByteArrayWrapper@tld@@@detail@tld@@IEAAXG@Z @ 0x1801767D8 (-AddU16@-$MetadataBuilderBase@VByteArrayWrapper@tld@@@detail@tld@@IEAAXG@Z.c)
 */

char __fastcall tld::ProviderMetadataBuilder<tld::ByteArrayWrapper>::AddTrait(__int64 *a1)
{
  __int64 v2; // r11
  unsigned int v3; // eax
  __int64 i; // r9
  __int64 v5; // r8
  unsigned int v6; // eax
  __int64 v7; // rdx

  tld::detail::MetadataBuilderBase<tld::ByteArrayWrapper>::AddU16(a1, 19LL);
  v2 = *a1;
  v3 = *(_DWORD *)(*a1 + 12);
  if ( v3 < *(_DWORD *)(*a1 + 8) )
    *(_BYTE *)(v3 + *(_QWORD *)v2) = 1;
  ++*(_DWORD *)(v2 + 12);
  for ( i = 0LL; i != 16; ++i )
  {
    v5 = *a1;
    v6 = *(_DWORD *)(*a1 + 12);
    if ( v6 < *(_DWORD *)(*a1 + 8) )
    {
      v7 = v6;
      LOBYTE(v6) = *((_BYTE *)&`tip2::details::TestInProductionTelemetryDynamic::getProvider'::`2'::MicrosoftTelemetryGroup.Data1
                   + i);
      *(_BYTE *)(v7 + *(_QWORD *)v5) = v6;
    }
    ++*(_DWORD *)(v5 + 12);
  }
  return v6;
}
