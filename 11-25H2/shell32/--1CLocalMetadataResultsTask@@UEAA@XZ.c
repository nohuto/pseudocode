/*
 * XREFs of ??1CLocalMetadataResultsTask@@UEAA@XZ @ 0x18053BAD4
 * Callers:
 *     ??_ECLocalMetadataResultsTask@@UEAAPEAXI@Z @ 0x18053BB10 (--_ECLocalMetadataResultsTask@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1CTypeAheadLocalSettings@@QEAA@XZ @ 0x180536C50 (--1CTypeAheadLocalSettings@@QEAA@XZ.c)
 */

void __fastcall CLocalMetadataResultsTask::~CLocalMetadataResultsTask(void **this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 23);
  CTypeAheadLocalSettings::~CTypeAheadLocalSettings((CTypeAheadLocalSettings *)(this + 17));
  CResultsTaskBase::~CResultsTaskBase((CResultsTaskBase *)this);
}
