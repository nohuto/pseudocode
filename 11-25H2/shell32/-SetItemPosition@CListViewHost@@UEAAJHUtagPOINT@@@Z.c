/*
 * XREFs of ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z @ 0x18003CF50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_ef26670855075e113c0c7448dbac1173_::operator() @ 0x18003D3C8 (_lambda_ef26670855075e113c0c7448dbac1173_--operator().c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18003D744 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x180067270 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800813BC (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x180099BD0 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18009CCC8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x18047464C (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CListViewHost::SetItemPosition(CListViewHost *this, unsigned int a2, struct tagPOINT a3)
{
  char *v5; // rsi
  int Item; // ebx
  int v7; // eax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rbx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  char v13; // al
  __int64 v14; // rcx
  struct DiagnosticsInfo v15; // rcx
  struct DiagnosticsInfo v17; // rcx
  wil::details_abi *v18; // rcx
  bool v19; // dl
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v21; // rbx
  int v22; // r14d
  int v23; // eax
  int v24; // esi
  __int64 v25; // rcx
  struct DiagnosticsInfo v26; // rcx
  __int64 v27; // rcx
  struct DiagnosticsInfo v28; // rcx
  __int64 v29; // rcx
  struct DiagnosticsInfo v30; // rcx
  __int64 v31; // rcx
  unsigned int v32; // r12d
  unsigned int *v33; // rax
  unsigned int v34; // r15d
  unsigned int v35; // edi
  struct DiagnosticsInfo v36; // rax
  unsigned int v37; // r13d
  const struct DiagnosticsInfo *v38; // [rsp+20h] [rbp-49h]
  int v39[2]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v40; // [rsp+38h] [rbp-31h]
  unsigned int v41; // [rsp+40h] [rbp-29h]
  CViewGroup **ItemPtr; // [rsp+48h] [rbp-21h] BYREF
  unsigned int v43[2]; // [rsp+50h] [rbp-19h] BYREF
  const char *v44; // [rsp+58h] [rbp-11h]
  const char *v45; // [rsp+60h] [rbp-9h]
  __int16 v46; // [rsp+68h] [rbp-1h]
  struct DiagnosticsInfo v47; // [rsp+70h] [rbp+7h] BYREF
  __int64 v48; // [rsp+78h] [rbp+Fh] BYREF
  struct tagPOINT v49; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v41 = a2;
  v49 = a3;
  v5 = (char *)this - 16;
  v47 = 0LL;
  Item = -2147467259;
  if ( !*((_QWORD *)this + 115) )
    goto LABEL_16;
  if ( !(unsigned int)CListViewHost::_IsCollectionGrouped((CListViewHost *)((char *)this - 16)) )
  {
    v38 = &v47;
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *))(**((_QWORD **)v5 + 117) + 56LL))(
           *((_QWORD *)v5 + 117),
           *((unsigned int *)v5 + 232),
           a2,
           &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987);
LABEL_4:
    Item = v7;
LABEL_5:
    if ( Item >= 0 )
      goto LABEL_6;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17D6,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)Item);
    v17 = v47;
    if ( v47 )
    {
      v47 = 0LL;
      (*(void (__fastcall **)(struct DiagnosticsInfo))(**(_QWORD **)&v17 + 16LL))(v17);
    }
    return (unsigned int)Item;
  }
  v31 = *((_QWORD *)v5 + 140);
  if ( v31 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct DiagnosticsInfo *))(*(_QWORD *)v31 + 32LL))(
           v31,
           a2,
           &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
           &v47);
    goto LABEL_4;
  }
  Item = 0;
  v32 = 0;
  v33 = (unsigned int *)*((_QWORD *)v5 + 22);
  if ( v33 )
    v34 = *v33;
  else
    v34 = 0;
  v35 = 0;
  while ( 1 )
  {
    v36 = v47;
    if ( v47 )
      break;
    if ( v35 >= v34 )
      goto LABEL_54;
    ItemPtr = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)v5 + 22), v35);
    v37 = IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5)) + v32;
    if ( v41 < v37 )
      Item = CViewGroup::GetItem(*ItemPtr, v41 - v32, (struct IItem **)&v47);
    v32 = v37;
    ++v35;
    if ( Item < 0 )
    {
      v36 = v47;
LABEL_54:
      if ( Item < 0 )
        goto LABEL_16;
      if ( !*(_QWORD *)&v36 )
      {
        Item = -2147467259;
        goto LABEL_5;
      }
      break;
    }
  }
LABEL_6:
  v48 = 0LL;
  v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 115);
  v9 = **v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
  v10 = v9(v8, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v48);
  Item = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17D9,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v10);
    v29 = v48;
    if ( v48 )
    {
      v48 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    }
    v30 = v47;
    if ( v47 )
    {
      v47 = 0LL;
      (*(void (__fastcall **)(struct DiagnosticsInfo))(**(_QWORD **)&v30 + 16LL))(v30);
    }
    return (unsigned int)Item;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, struct DiagnosticsInfo, struct tagPOINT *))(*(_QWORD *)v48 + 40LL))(
          v48,
          v47,
          &v49);
  Item = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17DB,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v11);
    v27 = v48;
    if ( v48 )
    {
      v48 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    v28 = v47;
    if ( v47 )
    {
      v47 = 0LL;
      (*(void (__fastcall **)(struct DiagnosticsInfo))(**(_QWORD **)&v28 + 16LL))(v28);
    }
    return (unsigned int)Item;
  }
  if ( (*((_BYTE *)this + 1016) & 0x20) == 0 || (v13 = 1, !*((_BYTE *)this + 784)) )
    v13 = 0;
  if ( !v13 )
    goto LABEL_11;
  ItemPtr = (CViewGroup **)v5;
  *(_QWORD *)v43 = retaddr;
  v44 = "shell\\shell32\\listviewhost.cpp";
  v45 = "Individual SetItemPosition";
  v46 = 6114;
  LOBYTE(v12) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
    v12,
    0LL);
  LOBYTE(v18) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v18, v19);
  v21 = ThreadLocalDataCache;
  *(_QWORD *)v39 = ThreadLocalDataCache;
  v40 = 0LL;
  v22 = 0;
  if ( ThreadLocalDataCache )
  {
    HIDWORD(v40) = *((_DWORD *)ThreadLocalDataCache + 4);
    LODWORD(v40) = **((_DWORD **)ThreadLocalDataCache + 1);
    v21 = *(struct wil::details_abi::ThreadLocalData **)v39;
    *(_DWORD *)(*(_QWORD *)v39 + 16LL) = v40;
    v22 = HIDWORD(v40);
  }
  v23 = lambda_ef26670855075e113c0c7448dbac1173_::operator()(&ItemPtr);
  v24 = v23;
  if ( v23 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v23,
      (int)v39,
      (struct wil::ThreadErrorContext *)0x31C5E6,
      (unsigned int)v43,
      v38);
  if ( v21 )
    *((_DWORD *)v21 + 4) = v22;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17F2,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v24);
    v25 = v48;
    if ( v48 )
    {
      v48 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
    v26 = v47;
    if ( v47 )
    {
      v47 = 0LL;
      (*(void (__fastcall **)(struct DiagnosticsInfo))(**(_QWORD **)&v26 + 16LL))(v26);
    }
    return (unsigned int)v24;
  }
  else
  {
LABEL_11:
    v14 = v48;
    if ( v48 )
    {
      v48 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v15 = v47;
    if ( v47 )
    {
      v47 = 0LL;
      (*(void (__fastcall **)(struct DiagnosticsInfo))(**(_QWORD **)&v15 + 16LL))(v15);
    }
    return 0LL;
  }
}
