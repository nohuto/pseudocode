/*
 * XREFs of ?_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x180053BB8
 * Callers:
 *     ?_TryDetailsPanePreFilterMessage@CDUIViewFrame@@AEAA_NPEAUtagMSG@@@Z @ 0x180053870 (-_TryDetailsPanePreFilterMessage@CDUIViewFrame@@AEAA_NPEAUtagMSG@@@Z.c)
 *     ?_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x180053BB8 (-_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z @ 0x18035A540 (-_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z.c)
 * Callees:
 *     ?_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x180053BB8 (-_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ??1CValuePtr@@QEAA@XZ @ 0x180053CE4 (--1CValuePtr@@QEAA@XZ.c)
 *     ?GetClassInfoW@CProperTreeModule@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180053D10 (-GetClassInfoW@CProperTreeModule@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?GetClassInfoW@CPreviewTitleArea@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180053D20 (-GetClassInfoW@CPreviewTitleArea@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?GetClassInfoW@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180053D30 (-GetClassInfoW@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAUIClassInfo@Direct.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct DirectUI::Element *__fastcall _FindDescendentElement(
        struct DirectUI::Element *a1,
        struct DirectUI::IClassInfo *a2)
{
  __int64 v2; // rbx
  struct DirectUI::IClassInfo *(__fastcall *v6)(CProperTreeModule *__hidden); // rax
  struct DirectUI::IClassInfo *ClassInfoW; // rax
  struct DirectUI::Element *v8; // rbp
  _DWORD *Children; // rsi
  unsigned int v10; // edi
  _QWORD *v11; // rcx
  struct DirectUI::Element *DescendentElement; // rax
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( a1 )
  {
    v6 = *(struct DirectUI::IClassInfo *(__fastcall **)(CProperTreeModule *__hidden))(*(_QWORD *)a1 + 280LL);
    if ( v6 == CProperTreeModule::GetClassInfoW )
    {
      ClassInfoW = CProperTreeModule::GetClassInfoW(a1);
    }
    else if ( v6 == CPreviewTitleArea::GetClassInfoW )
    {
      ClassInfoW = CPreviewTitleArea::GetClassInfoW(a1);
    }
    else if ( v6 == Microsoft::Windows::FileExplorer::Banners::BannerContainer::GetClassInfoW )
    {
      ClassInfoW = Microsoft::Windows::FileExplorer::Banners::BannerContainer::GetClassInfoW(a1);
    }
    else
    {
      ClassInfoW = v6(a1);
    }
    if ( (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, struct DirectUI::IClassInfo *))(*(_QWORD *)ClassInfoW + 80LL))(
           ClassInfoW,
           a2) )
    {
      return a1;
    }
    else
    {
      v13 = 0LL;
      v8 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v13);
      if ( Children )
      {
        v10 = 0;
        do
        {
          if ( v10 >= (*Children & 0xFFFFFFFu) )
            break;
          v11 = Children + 2;
          if ( (*Children & 0x10000000) != 0 )
            v11 = (_QWORD *)*v11;
          DescendentElement = _FindDescendentElement((struct DirectUI::Element *)v11[v10++], a2);
          v8 = DescendentElement;
        }
        while ( !DescendentElement );
      }
      CValuePtr::~CValuePtr((CValuePtr *)&v13);
      return v8;
    }
  }
  return (struct DirectUI::Element *)v2;
}
