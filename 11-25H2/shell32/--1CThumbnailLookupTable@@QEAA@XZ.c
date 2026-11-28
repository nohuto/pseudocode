/*
 * XREFs of ??1CThumbnailLookupTable@@QEAA@XZ @ 0x18005674C
 * Callers:
 *     ??_GCThumbnailLookupTable@@QEAAPEAXI@Z @ 0x1805DABA4 (--_GCThumbnailLookupTable@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z @ 0x18022F8EC (--$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z.c)
 *     ?ClearAllNewSystemIconExtractions@CThumbnailLookupTable@@QEAAXXZ @ 0x1805DAC4C (-ClearAllNewSystemIconExtractions@CThumbnailLookupTable@@QEAAXXZ.c)
 *     ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z @ 0x1805DB8E8 (-_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CThumbnailLookupTable::~CThumbnailLookupTable(CThumbnailLookupTable *this, __int64 a2, unsigned int a3)
{
  __int64 v4; // rcx
  __int64 v5; // rcx

  *(_QWORD *)this = &CThumbnailLookupTable::`vftable';
  if ( *((int *)this + 3) >= 0 )
  {
    CThumbnailLookupTable::_ClearThumbnailExtraction(this, -1, a3);
    CThumbnailLookupTable::ClearAllNewSystemIconExtractions(this);
  }
  SafeRelease<IViewSettings>((__int64 *)this + 6);
  v4 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  SafeRelease<CTLTStore>((char *)this + 16);
  v5 = *((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
}
