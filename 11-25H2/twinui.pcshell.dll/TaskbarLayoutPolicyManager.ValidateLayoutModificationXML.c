/*
 * XREFs of ?ValidateLayoutModificationXML@TaskbarLayoutPolicyManager@@AEAAJPEAUIXMLDOMDocument2@@@Z
 * Callers:
 *     ?CanApplyGroupPolicyLayout@TaskbarLayoutPolicyManager@@AEAAJPEAH0@Z
 *     ?CanApplyTaskbarLayout@TaskbarLayoutPolicyManager@@UEAAJW4TaskbarLayoutType@@PEAH1@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@U?$pair@PEBGPEBG@std@@@?$vector@U?$pair@PEBGPEBG@std@@V?$allocator@U?$pair@PEBGPEBG@std@@@2@@std@@AEAAPEAU?$pair@PEBGPEBG@1@QEAU21@$$QEAU21@@Z
 *     ??0?$vector@U?$pair@PEBGPEBG@std@@V?$allocator@U?$pair@PEBGPEBG@std@@@2@@std@@QEAA@AEBV01@@Z
 *     ??1?$vector@URect@Foundation@Windows@winrt@@V?$allocator@URect@Foundation@Windows@winrt@@@std@@@std@@QEAA@XZ
 *     ?ValidateLayoutFile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@YAJV?$vector@U?$pair@PEBGPEBG@std@@V?$allocator@U?$pair@PEBGPEBG@std@@@2@@std@@PEAUIXMLDOMDocument@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TaskbarLayoutPolicyManager::ValidateLayoutModificationXML(
        TaskbarLayoutPolicyManager *this,
        struct IXMLDOMDocument2 *a2)
{
  const char *v3; // r9
  __int64 v4; // rdx
  _BYTE *v5; // rcx
  _BYTE *v6; // rdx
  _BYTE *v7; // rdx
  void **v8; // rax
  __int64 v9; // r8
  unsigned int v10; // ebx
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF
  __int128 v13; // [rsp+38h] [rbp-20h] BYREF
  _BYTE *v14; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v16; // [rsp+60h] [rbp+8h]

  v13 = 0LL;
  v14 = 0LL;
  *(_QWORD *)&v12 = L"http://schemas.microsoft.com/Start/2014/StartLayout";
  *((_QWORD *)&v12 + 1) = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::Schemas::StartLayoutSchema;
  try
  {
    std::vector<std::pair<unsigned short const *,unsigned short const *>>::_Emplace_reallocate<std::pair<unsigned short const *,unsigned short const *>>(
      (const void **)&v13,
      0LL,
      &v12);
    *(_QWORD *)&v12 = L"http://schemas.microsoft.com/Start/2014/TaskbarLayout";
    *((_QWORD *)&v12 + 1) = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::Schemas::TaskbarLayoutSchema;
    v4 = *((_QWORD *)&v13 + 1);
    v5 = v14;
    if ( *((_BYTE **)&v13 + 1) == v14 )
    {
      std::vector<std::pair<unsigned short const *,unsigned short const *>>::_Emplace_reallocate<std::pair<unsigned short const *,unsigned short const *>>(
        (const void **)&v13,
        *((_BYTE **)&v13 + 1),
        &v12);
      v5 = v14;
      v6 = (_BYTE *)*((_QWORD *)&v13 + 1);
    }
    else
    {
      **((_OWORD **)&v13 + 1) = v12;
      v6 = (_BYTE *)(v4 + 16);
      *((_QWORD *)&v13 + 1) = v6;
    }
    *(_QWORD *)&v12 = L"http://schemas.microsoft.com/Start/2014/FullDefaultLayout";
    *((_QWORD *)&v12 + 1) = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::Schemas::FullDefaultLayoutSchema;
    if ( v6 == v5 )
    {
      std::vector<std::pair<unsigned short const *,unsigned short const *>>::_Emplace_reallocate<std::pair<unsigned short const *,unsigned short const *>>(
        (const void **)&v13,
        v6,
        &v12);
      v5 = v14;
      v7 = (_BYTE *)*((_QWORD *)&v13 + 1);
    }
    else
    {
      *(_OWORD *)v6 = v12;
      v7 = v6 + 16;
      *((_QWORD *)&v13 + 1) = v7;
    }
    *(_QWORD *)&v12 = L"http://schemas.microsoft.com/Start/2014/LayoutModification";
    *((_QWORD *)&v12 + 1) = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::Schemas::LayoutModificationSchema;
    if ( v7 == v5 )
    {
      std::vector<std::pair<unsigned short const *,unsigned short const *>>::_Emplace_reallocate<std::pair<unsigned short const *,unsigned short const *>>(
        (const void **)&v13,
        v7,
        &v12);
    }
    else
    {
      *(_OWORD *)v7 = v12;
      *((_QWORD *)&v13 + 1) = v7 + 16;
    }
  }
  catch ( ... )
  {
    v16 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x2CE,
            (unsigned int)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutpolicymanager.cpp",
            v3);
    std::vector<winrt::Windows::Foundation::Rect>::~vector<winrt::Windows::Foundation::Rect>((__int64)&v13);
    return v16;
  }
  v8 = std::vector<std::pair<unsigned short const *,unsigned short const *>>::vector<std::pair<unsigned short const *,unsigned short const *>>(
         (void **)&v12,
         (__int64)&v13);
  v10 = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ValidateLayoutFile((__int64)v8, a2, v9);
  if ( (_QWORD)v13 )
  {
    std::_Deallocate<16,0>(
      (void *)v13,
      (const struct std::nothrow_t *)((unsigned __int64)&v14[-v13] & 0xFFFFFFFFFFFFFFF0uLL));
  }
  return v10;
}
