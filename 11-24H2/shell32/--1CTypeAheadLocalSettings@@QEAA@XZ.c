/*
 * XREFs of ??1CTypeAheadLocalSettings@@QEAA@XZ @ 0x180526690
 * Callers:
 *     ??1CTypeAheadLocalMetadataProvider@@QEAA@XZ @ 0x180526668 (--1CTypeAheadLocalMetadataProvider@@QEAA@XZ.c)
 *     ??1CTypeAheadFramework@@EEAA@XZ @ 0x180526BAC (--1CTypeAheadFramework@@EEAA@XZ.c)
 *     ??1CLocalMetadataResultsTask@@UEAA@XZ @ 0x18052B514 (--1CLocalMetadataResultsTask@@UEAA@XZ.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewVectorMem@@@@@@QEAAXXZ @ 0x180526810 (-Release@-$CTSmartObj@PEAV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfaceOnce@UIUnknown@@@@@@.c)
 *     ?Release@?$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ @ 0x180526860 (-Release@-$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ.c)
 */

void __fastcall CTypeAheadLocalSettings::~CTypeAheadLocalSettings(CTypeAheadLocalSettings *this)
{
  CTSmartObj<Microsoft::WRL::ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>> *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewVectorMem>>::Release((char *)this + 40);
  CTSmartStruct<TYPEAHEAD_LOCAL_SETTINGS,CTypeAheadLocalSettings>::Release(this);
}
