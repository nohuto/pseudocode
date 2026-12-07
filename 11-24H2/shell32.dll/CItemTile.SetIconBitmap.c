/*
 * XREFs of ?SetIconBitmap@CItemTile@@AEAAJV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callers:
 *     ?_InitIcon@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@PEAUITileIconLoader@@@Z
 *     ?ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CItemTile::SetIconBitmap(__int64 a1, __int64 *a2)
{
  unsigned __int16 v4; // ax
  __int64 v5; // rdx
  __int64 Descendent; // rsi
  unsigned int v7; // ebx
  __int64 Graphic; // rbx
  int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-18h]
  __int64 v12; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63232498>::GetImpl'::`2'::impl);
  v4 = StrToID((__int64)L"tileIcon");
  Descendent = DirectUI::Element::FindDescendent(a1, v4);
  if ( Descendent )
  {
    LOBYTE(v12) = 0;
    LOBYTE(v11) = 0;
    LOBYTE(v5) = 2;
    Graphic = DirectUI::Value::CreateGraphic(*a2, v5, 0xFFFFFFFFLL, 0LL, v11, v12);
    v14 = 0LL;
    CValuePtr::Release((CValuePtr *)&v14);
    v14 = Graphic;
    if ( Graphic )
    {
      *a2 = 0LL;
      v9 = DirectUI::Element::SetValue(Descendent, (__int64)DirectUI::Element::ContentProp, 1LL, Graphic);
      v7 = v9;
      if ( v9 >= 0 )
      {
        CValuePtr::Release((CValuePtr *)&v14);
        v7 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          624LL,
          (__int64)"shell\\shell32\\conflictresolutiondlg.cpp",
          (const char *)(unsigned int)v9);
        CValuePtr::Release((CValuePtr *)&v14);
      }
    }
    else
    {
      v7 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        620LL,
        (__int64)"shell\\shell32\\conflictresolutiondlg.cpp",
        (const char *)0x8007000ELL);
      CValuePtr::Release((CValuePtr *)&v14);
    }
  }
  else
  {
    v7 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      617LL,
      (__int64)"shell\\shell32\\conflictresolutiondlg.cpp",
      (const char *)0x80070490LL);
  }
  wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)a2);
  return v7;
}
