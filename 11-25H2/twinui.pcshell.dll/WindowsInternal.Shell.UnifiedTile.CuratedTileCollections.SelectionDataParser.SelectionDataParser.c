/*
 * XREFs of ??0SelectionDataParser@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@QEAA@XZ
 * Callers:
 *     ??$Make@VSelectionDataParser@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VSelectionDataParser@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@@12@XZ
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveApplication@@@Details@WRL@Microsoft@@IEAA@XZ
 *     ??4_bstr_t@@QEAAAEAV0@PEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11
WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionDataParser *__fastcall WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionDataParser::SelectionDataParser(
        WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionDataParser *this)
{
  WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionDataParser *v1; // rcx
  _bstr_t *v2; // rbx
  _bstr_t *v3; // rdi
  _bstr_t *v4; // rsi
  _bstr_t *v5; // r14
  _bstr_t *v6; // r15
  _bstr_t *v7; // rbp
  _bstr_t *v8; // r12
  _bstr_t *v9; // r13
  const struct std::nothrow_t *v10; // rax
  const struct std::nothrow_t *v11; // rax
  const struct std::nothrow_t *v12; // rax
  const struct std::nothrow_t *v13; // rax
  const struct std::nothrow_t *v14; // rax
  const struct std::nothrow_t *v15; // rax
  const struct std::nothrow_t *v16; // rax
  const struct std::nothrow_t *v17; // rax
  const struct std::nothrow_t *v18; // rax

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplication>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplication>((__int64)this);
  *(_QWORD *)v1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ISelectionDataParser>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    v1 = this;
  }
  *(_QWORD *)v1 = &WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionDataParser::`vftable';
  v2 = (WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionDataParser *)((char *)v1 + 16);
  *((_QWORD *)v1 + 2) = 0LL;
  v3 = (WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionDataParser *)((char *)v1 + 24);
  *((_QWORD *)v1 + 3) = 0LL;
  v4 = (WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionDataParser *)((char *)v1 + 32);
  *((_QWORD *)v1 + 4) = 0LL;
  v5 = (WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionDataParser *)((char *)v1 + 40);
  *((_QWORD *)v1 + 5) = 0LL;
  v6 = (WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionDataParser *)((char *)v1 + 48);
  *((_QWORD *)v1 + 6) = 0LL;
  v7 = (WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionDataParser *)((char *)v1 + 56);
  *((_QWORD *)v1 + 7) = 0LL;
  v8 = (WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionDataParser *)((char *)v1 + 64);
  *((_QWORD *)v1 + 8) = 0LL;
  v9 = (WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionDataParser *)((char *)v1 + 72);
  *((_QWORD *)v1 + 9) = 0LL;
  *((_QWORD *)v1 + 10) = 0LL;
  v10 = (const struct std::nothrow_t *)SysAllocString(L"GroupCellWidth");
  _bstr_t::operator=(v2, v10);
  v11 = (const struct std::nothrow_t *)SysAllocString(L"PreInstalledAppsEnabled");
  _bstr_t::operator=(v3, v11);
  v12 = (const struct std::nothrow_t *)SysAllocString(L"TargetedContentTilesEnabled");
  _bstr_t::operator=(v4, v12);
  v13 = (const struct std::nothrow_t *)SysAllocString(L"EducationModeEnabled");
  _bstr_t::operator=(v5, v13);
  v14 = (const struct std::nothrow_t *)SysAllocString(L"CommercialDevice");
  _bstr_t::operator=(v6, v14);
  v15 = (const struct std::nothrow_t *)SysAllocString(L"Region");
  _bstr_t::operator=(v7, v15);
  v16 = (const struct std::nothrow_t *)SysAllocString(L"DualSim");
  _bstr_t::operator=(v8, v16);
  v17 = (const struct std::nothrow_t *)SysAllocString(L"SKU");
  _bstr_t::operator=(v9, v17);
  v18 = (const struct std::nothrow_t *)SysAllocString(L"OfficeSKU");
  _bstr_t::operator=(
    (WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::SelectionDataParser *)((char *)this + 80),
    v18);
  return this;
}
