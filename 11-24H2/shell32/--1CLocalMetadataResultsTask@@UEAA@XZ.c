/*
 * XREFs of ??1CLocalMetadataResultsTask@@UEAA@XZ @ 0x18052B514
 * Callers:
 *     ??_ECLocalMetadataResultsTask@@UEAAPEAXI@Z @ 0x18052B550 (--_ECLocalMetadataResultsTask@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1CTypeAheadLocalSettings@@QEAA@XZ @ 0x180526690 (--1CTypeAheadLocalSettings@@QEAA@XZ.c)
 */

void __fastcall CLocalMetadataResultsTask::~CLocalMetadataResultsTask(void **this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 23);
  CTypeAheadLocalSettings::~CTypeAheadLocalSettings((CTypeAheadLocalSettings *)(this + 17));
  CResultsTaskBase::~CResultsTaskBase((CResultsTaskBase *)this);
}
