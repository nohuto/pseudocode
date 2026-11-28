/*
 * XREFs of ??1CTypeAheadLocalMetadataProvider@@QEAA@XZ @ 0x180536C28
 * Callers:
 *     ?Release@CTypeAheadLocalMetadataProvider@@UEAAKXZ @ 0x180536E70 (-Release@CTypeAheadLocalMetadataProvider@@UEAAKXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CTypeAheadLocalMetadataProvider::~CTypeAheadLocalMetadataProvider(void **this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 8);
  CTypeAheadLocalSettings::~CTypeAheadLocalSettings((CTypeAheadLocalSettings *)(this + 2));
}
