/*
 * XREFs of ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_ef26670855075e113c0c7448dbac1173_::operator()
 *     DSA_GetItemPtr
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CListViewHost::SetItemPosition(CListViewHost *this, unsigned int a2, struct tagPOINT a3)
{
  CViewGroup **v5; // rsi
  int Item; // ebx
  int v7; // eax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rbx
  int v10; // eax
  int v11; // eax
  char v12; // al
  __int64 v13; // rcx
  struct DiagnosticsInfo v14; // rcx
  struct DiagnosticsInfo v16; // rcx
  wil::details_abi *v17; // rcx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v19; // rbx
  int v20; // r14d
  int v21; // eax
  int v22; // esi
  __int64 v23; // rcx
  struct DiagnosticsInfo v24; // rcx
  __int64 v25; // rcx
  struct DiagnosticsInfo v26; // rcx
  __int64 v27; // rcx
  struct DiagnosticsInfo v28; // rcx
  CViewGroup *v29; // rcx
  unsigned int v30; // r12d
  unsigned int *v31; // rax
  unsigned int v32; // r15d
  unsigned int v33; // edi
  struct DiagnosticsInfo v34; // rax
  unsigned int v35; // r13d
  int v36[2]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v37; // [rsp+38h] [rbp-31h]
  unsigned int v38; // [rsp+40h] [rbp-29h]
  CViewGroup **ItemPtr; // [rsp+48h] [rbp-21h] BYREF
  unsigned int v40[2]; // [rsp+50h] [rbp-19h] BYREF
  const char *v41; // [rsp+58h] [rbp-11h]
  const char *v42; // [rsp+60h] [rbp-9h]
  __int16 v43; // [rsp+68h] [rbp-1h]
  struct DiagnosticsInfo v44; // [rsp+70h] [rbp+7h] BYREF
  __int64 v45; // [rsp+78h] [rbp+Fh] BYREF
  struct tagPOINT v46; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v38 = a2;
  v46 = a3;
  v5 = (CViewGroup **)((char *)this - 16);
  v44 = 0LL;
  Item = -2147467259;
  if ( !*((_QWORD *)this + 115) )
  {
    goto LABEL_16;
  }
  if ( !(unsigned int)CListViewHost::_IsCollectionGrouped((CListViewHost *)((char *)this - 16)) )
  {
    v7 = (*(__int64 (__fastcall **)(CViewGroup *, _QWORD, _QWORD, GUID *, struct DiagnosticsInfo *))(*(_QWORD *)v5[117] + 56LL))(
           v5[117],
           *((unsigned int *)v5 + 232),
           a2,
           &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
           &v44);
LABEL_4:
    Item = v7;
LABEL_5:
    if ( Item >= 0 )
    {
      goto LABEL_6;
    }
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6102LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)Item);
    v16 = v44;
    if ( v44 )
    {
      v44 = 0LL;
      (*(void (__fastcall **)(struct DiagnosticsInfo))(**(_QWORD **)&v16 + 16LL))(v16);
    }
    return (unsigned int)Item;
  }
  v29 = v5[140];
  if ( v29 )
  {
    v7 = (*(__int64 (__fastcall **)(CViewGroup *, _QWORD, GUID *, struct DiagnosticsInfo *))(*(_QWORD *)v29 + 32LL))(
           v29,
           a2,
           &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
           &v44);
    goto LABEL_4;
  }
  Item = 0;
  v30 = 0;
  v31 = (unsigned int *)v5[22];
  if ( v31 )
  {
    v32 = *v31;
  }
  else
  {
    v32 = 0;
  }
  v33 = 0;
  while ( 1 )
  {
    v34 = v44;
    if ( v44 )
    {
      break;
    }
    if ( v33 >= v32 )
    {
      goto LABEL_54;
    }
    ItemPtr = (CViewGroup **)DSA_GetItemPtr(v5[22], v33);
    v35 = IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5)) + v30;
    if ( v38 < v35 )
    {
      Item = CViewGroup::GetItem(*ItemPtr, v38 - v30, (struct IItem **)&v44);
    }
    v30 = v35;
    ++v33;
    if ( Item < 0 )
    {
      v34 = v44;
LABEL_54:
      if ( Item < 0 )
      {
        goto LABEL_16;
      }
      if ( !*(_QWORD *)&v34 )
      {
        Item = -2147467259;
        goto LABEL_5;
      }
      break;
    }
  }
LABEL_6:
  v45 = 0LL;
  v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 115);
  v9 = **v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
  v10 = v9(v8, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v45);
  Item = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6105LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v10);
    v27 = v45;
    if ( v45 )
    {
      v45 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    v28 = v44;
    if ( v44 )
    {
      v44 = 0LL;
      (*(void (__fastcall **)(struct DiagnosticsInfo))(**(_QWORD **)&v28 + 16LL))(v28);
    }
    return (unsigned int)Item;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, struct DiagnosticsInfo, struct tagPOINT *))(*(_QWORD *)v45 + 40LL))(
          v45,
          v44,
          &v46);
  Item = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6107LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v11);
    v25 = v45;
    if ( v45 )
    {
      v45 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
    v26 = v44;
    if ( v44 )
    {
      v44 = 0LL;
      (*(void (__fastcall **)(struct DiagnosticsInfo))(**(_QWORD **)&v26 + 16LL))(v26);
    }
    return (unsigned int)Item;
  }
  if ( (*((_BYTE *)this + 1016) & 0x20) == 0 || (v12 = 1, !*((_BYTE *)this + 784)) )
  {
    v12 = 0;
  }
  if ( !v12 )
  {
    goto LABEL_11;
  }
  ItemPtr = v5;
  *(_QWORD *)v40 = retaddr;
  v41 = "shell\\shell32\\listviewhost.cpp";
  v42 = "Individual SetItemPosition";
  v43 = 6114;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
    1u,
    0,
    1LL);
  LOBYTE(v17) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v17);
  v19 = ThreadLocalDataCache;
  *(_QWORD *)v36 = ThreadLocalDataCache;
  v37 = 0LL;
  v20 = 0;
  if ( ThreadLocalDataCache )
  {
    HIDWORD(v37) = *((_DWORD *)ThreadLocalDataCache + 4);
    LODWORD(v37) = **((_DWORD **)ThreadLocalDataCache + 1);
    v19 = *(struct wil::details_abi::ThreadLocalData **)v36;
    *(_DWORD *)(*(_QWORD *)v36 + 16LL) = v37;
    v20 = HIDWORD(v37);
  }
  v21 = lambda_ef26670855075e113c0c7448dbac1173_::operator()((__int64 *)&ItemPtr);
  v22 = v21;
  if ( v21 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v21,
      (__int64)v36,
      (struct wil::ThreadErrorContext *)0x31C5E6,
      (__int64)v40);
  }
  if ( v19 )
  {
    *((_DWORD *)v19 + 4) = v20;
  }
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6130LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v22);
    v23 = v45;
    if ( v45 )
    {
      v45 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    v24 = v44;
    if ( v44 )
    {
      v44 = 0LL;
      (*(void (__fastcall **)(struct DiagnosticsInfo))(**(_QWORD **)&v24 + 16LL))(v24);
    }
    return (unsigned int)v22;
  }
  else
  {
LABEL_11:
    v13 = v45;
    if ( v45 )
    {
      v45 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v14 = v44;
    if ( v44 )
    {
      v44 = 0LL;
      (*(void (__fastcall **)(struct DiagnosticsInfo))(**(_QWORD **)&v14 + 16LL))(v14);
    }
    return 0LL;
  }
}
