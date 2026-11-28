/*
 * XREFs of ?SetIconBitmap@CItemTile@@AEAAJV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180379FF0
 * Callers:
 *     ?ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ @ 0x18037820C (-ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ.c)
 *     ?_InitIcon@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@PEAUITileIconLoader@@@Z @ 0x18037B3A4 (-_InitIcon@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@PEAUITileIconLoader@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18012B0C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180141D6C (--1-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integr.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18037C54C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NW4R.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CItemTile::SetIconBitmap(DirectUI::Element *a1, HBITMAP *a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rsi
  unsigned int v6; // ebx
  DirectUI::Value *Graphic; // rbx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DirectUI::Value *v11; // [rsp+50h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63232498>::GetImpl'::`2'::impl);
  v4 = StrToID(L"tileIcon");
  Descendent = DirectUI::Element::FindDescendent(a1, v4);
  if ( Descendent )
  {
    Graphic = DirectUI::Value::CreateGraphic(*a2, 2u, 0xFFFFFFFF, 0, 0, 0);
    v11 = 0LL;
    CValuePtr::Release(&v11);
    v11 = Graphic;
    if ( Graphic )
    {
      *a2 = 0LL;
      v8 = DirectUI::Element::SetValue(Descendent, DirectUI::Element::ContentProp, 1, Graphic);
      v6 = v8;
      if ( v8 >= 0 )
      {
        CValuePtr::Release(&v11);
        v6 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x270,
          (int)"shell\\shell32\\conflictresolutiondlg.cpp",
          (const char *)(unsigned int)v8);
        CValuePtr::Release(&v11);
      }
    }
    else
    {
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x26C,
        (int)"shell\\shell32\\conflictresolutiondlg.cpp",
        (const char *)0x8007000ELL);
      CValuePtr::Release(&v11);
    }
  }
  else
  {
    v6 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x269,
      (int)"shell\\shell32\\conflictresolutiondlg.cpp",
      (const char *)0x80070490LL);
  }
  wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)a2);
  return v6;
}
