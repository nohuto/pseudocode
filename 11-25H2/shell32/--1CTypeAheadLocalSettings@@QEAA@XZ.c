/*
 * XREFs of ??1CTypeAheadLocalSettings@@QEAA@XZ @ 0x180536C50
 * Callers:
 *     ??1CTypeAheadLocalMetadataProvider@@QEAA@XZ @ 0x180536C28 (--1CTypeAheadLocalMetadataProvider@@QEAA@XZ.c)
 *     ??1CTypeAheadFramework@@EEAA@XZ @ 0x18053716C (--1CTypeAheadFramework@@EEAA@XZ.c)
 *     ??1CLocalMetadataResultsTask@@UEAA@XZ @ 0x18053BAD4 (--1CLocalMetadataResultsTask@@UEAA@XZ.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewVectorMem@@@@@@QEAAXXZ @ 0x180536DD0 (-Release@-$CTSmartObj@PEAV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfaceOnce@UIUnknown@@@@@@.c)
 *     ?Release@?$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ @ 0x180536E20 (-Release@-$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ.c)
 */

void __fastcall CTypeAheadLocalSettings::~CTypeAheadLocalSettings(CTypeAheadLocalSettings *this)
{
  CTSmartObj<Microsoft::WRL::ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>> *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewVectorMem>>::Release((char *)this + 40);
  CTSmartStruct<TYPEAHEAD_LOCAL_SETTINGS,CTypeAheadLocalSettings>::Release(this);
}
