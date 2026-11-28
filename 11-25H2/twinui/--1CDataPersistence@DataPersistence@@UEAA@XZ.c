/*
 * XREFs of ??1CDataPersistence@DataPersistence@@UEAA@XZ @ 0x1801C0D74
 * Callers:
 *     ??_GCDataPersistence@DataPersistence@@UEAAPEAXI@Z @ 0x1801C0E30 (--_GCDataPersistence@DataPersistence@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180020554 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ??1?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x1801C0CF4 (--1-$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@.c)
 */

void __fastcall DataPersistence::CDataPersistence::~CDataPersistence(HKEY *this)
{
  CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare>::~CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare>((__int64)(this + 26));
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(this + 24);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(this + 23);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(this + 22);
  *((_DWORD *)this + 41) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager>((__int64)this);
}
