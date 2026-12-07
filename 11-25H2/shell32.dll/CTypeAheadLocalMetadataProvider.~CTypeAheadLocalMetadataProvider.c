/*
 * XREFs of ??1CTypeAheadLocalMetadataProvider@@QEAA@XZ
 * Callers:
 *     ?Release@CTypeAheadLocalMetadataProvider@@UEAAKXZ
 * Callees:
 *     ??1CTypeAheadLocalSettings@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall CTypeAheadLocalMetadataProvider::~CTypeAheadLocalMetadataProvider(
        CTypeAheadLocalMetadataProvider *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 8);
  CTypeAheadLocalSettings::~CTypeAheadLocalSettings((char **)this + 2);
}
