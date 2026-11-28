/*
 * XREFs of ?AddTrait@?$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXW4ProviderTraitType@2@PEBXI@Z @ 0x18011E5B0
 * Callers:
 *     ??$Init@G@Provider@tld@@AEAAXPEBGPEBU_GUID@@@Z @ 0x18011E2CC (--$Init@G@Provider@tld@@AEAAXPEBGPEBU_GUID@@@Z.c)
 * Callees:
 *     ?AddU16@?$MetadataBuilderBase@VByteArrayWrapper@tld@@@detail@tld@@IEAAXG@Z @ 0x18011E61C (-AddU16@-$MetadataBuilderBase@VByteArrayWrapper@tld@@@detail@tld@@IEAAXG@Z.c)
 */

char __fastcall tld::ProviderMetadataBuilder<tld::ByteArrayWrapper>::AddTrait(__int64 *a1)
{
  __int64 *v2; // r11
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r9
  __int64 *v6; // r8
  unsigned int v7; // ecx

  tld::detail::MetadataBuilderBase<tld::ByteArrayWrapper>::AddU16(a1, 19LL);
  v2 = (__int64 *)*a1;
  LODWORD(v3) = *(_DWORD *)(*a1 + 12);
  if ( (unsigned int)v3 < *(_DWORD *)(*a1 + 8) )
  {
    v4 = (unsigned int)v3;
    v3 = *v2;
    *(_BYTE *)(v4 + *v2) = 1;
  }
  ++*((_DWORD *)v2 + 3);
  v5 = 0LL;
  do
  {
    v6 = (__int64 *)*a1;
    v7 = *(_DWORD *)(*a1 + 12);
    if ( v7 < *(_DWORD *)(*a1 + 8) )
    {
      LOBYTE(v3) = *((_BYTE *)&`tip2::details::TestInProductionTelemetryDynamic::getProvider'::`2'::MicrosoftTelemetryGroup.Data1
                   + v5);
      *(_BYTE *)(v7 + *v6) = v3;
    }
    ++*((_DWORD *)v6 + 3);
    v5 = (unsigned int)(v5 + 1);
  }
  while ( (_DWORD)v5 != 16 );
  return v3;
}
