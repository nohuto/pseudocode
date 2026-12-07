/*
 * XREFs of _lambda_c52c1d72870ba1217118d1af95a32e4b_::operator()
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wil@@YA?AV?$unique_ptr@$$BY0A@UANCHORED_ICON_FOR_MOVE@@U?$default_delete@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wistd@@@wistd@@_K@Z
 *     ??$UserDragToRearrangeIcons@AEAI@DesktopIconLayoutTelemetry@@SAXAEAI@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ
 *     ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z
 *     ?GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z
 *     ?LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z
 *     ?PlaceItemWithLogicalDisplacement@CListViewHost@@AEAAJAEBUtagLCITEM@@AEBUtagPOINT@@1HAEAU3@@Z
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetSpotlightIconInitialized@IconLayoutEngine@@QEAAJXZ
 *     ?SpotlightIconManuallyMoved@DesktopIconLayoutTelemetry@@SAXXZ
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_c52c1d72870ba1217118d1af95a32e4b_::operator()(__int64 a1)
{
  unsigned int v2; // r15d
  CListViewHost *v3; // rsi
  const struct tagPOINT *v4; // rdi
  int DPIForPoint; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  struct IObjectCollection **v8; // r13
  int v9; // ecx
  int *v10; // r12
  char *v11; // rbx
  char *v12; // rdx
  struct IObjectCollection *v13; // rcx
  unsigned int v14; // r13d
  struct DesktopIconLayoutTelemetry::DesktopIconMoves *v15; // r13
  int v16; // eax
  IconLayoutEngine *v17; // rcx
  int v18; // eax
  wil::details::in1diag3 *v19; // rcx
  int ItemPosition; // eax
  int v21; // ecx
  int v23; // r13d
  int v24; // eax
  unsigned int v25; // r15d
  unsigned int v26; // r14d
  unsigned int v27; // r14d
  int v28; // eax
  int refreshed; // eax
  int updated; // eax
  int v31; // eax
  int v32; // [rsp+38h] [rbp-49h] BYREF
  struct DesktopIconLayoutTelemetry::DesktopIconMoves *v33; // [rsp+40h] [rbp-41h]
  int v34; // [rsp+48h] [rbp-39h] BYREF
  struct tagPOINT v35; // [rsp+50h] [rbp-31h] BYREF
  __int128 v36; // [rsp+58h] [rbp-29h] BYREF
  int v37; // [rsp+68h] [rbp-19h] BYREF
  struct tagPOINT v38; // [rsp+70h] [rbp-11h] BYREF
  struct tagPOINT v39; // [rsp+78h] [rbp-9h] BYREF
  struct tagPOINT v40; // [rsp+80h] [rbp-1h] BYREF
  void *v41; // [rsp+88h] [rbp+7h] BYREF
  PROPVARIANT pvar; // [rsp+90h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v2 = 0;
  v32 = 0;
  v3 = *(CListViewHost **)a1;
  v4 = *(const struct tagPOINT **)(a1 + 8);
  DPIForPoint = CListViewHost::GetDPIForPoint(*(CListViewHost **)a1, v4, &v32);
  if ( DPIForPoint < 0 )
  {
    v6 = 801LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)DPIForPoint);
    return (unsigned int)DPIForPoint;
  }
  v34 = 0;
  DPIForPoint = CListViewHost::GetDPIForPoint(v3, *(const struct tagPOINT **)(a1 + 16), &v34);
  if ( DPIForPoint < 0 )
  {
    v6 = 804LL;
    goto LABEL_3;
  }
  v38 = 0LL;
  v8 = *(struct IObjectCollection ***)(a1 + 24);
  DPIForPoint = CListViewHost::GetItemPositionInCollection(v3, *v8, v7, &v38);
  if ( DPIForPoint < 0 )
  {
    v6 = 809LL;
    goto LABEL_3;
  }
  v9 = v38.y - v4->y;
  LODWORD(v33) = 96 * (v38.x - v4->x) / v32;
  HIDWORD(v33) = 96 * v9 / v32;
  v35 = (struct tagPOINT)v33;
  v10 = *(int **)(a1 + 32);
  wil::make_unique_nothrow<ANCHORED_ICON_FOR_MOVE [0]>(&v41, (unsigned int)*v10);
  v11 = (char *)v41;
  if ( !v41 )
  {
    DPIForPoint = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      815LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)0x8007000ELL);
    return (unsigned int)DPIForPoint;
  }
  if ( *v10 )
  {
    while ( 1 )
    {
      v33 = (struct DesktopIconLayoutTelemetry::DesktopIconMoves *)(32LL * v2);
      v12 = &v11[(_QWORD)v33];
      v13 = *v8;
      *((_QWORD *)v12 + 2) = 0LL;
      *((_DWORD *)v12 + 6) = -1;
      v14 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, char *))v13->lpVtbl->GetAt)(
              v13,
              v2,
              &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
              v12 + 16);
      if ( (v14 & 0x80000000) != 0 )
      {
        break;
      }
      v37 = 0;
      pvar.vt = 0;
      v15 = v33;
      v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(**(_QWORD **)&v11[(_QWORD)v33 + 16]
                                                                                                 + 24LL))(
              *(_QWORD *)&v11[(_QWORD)v33 + 16],
              0LL,
              &PKEY_NamespaceCLSID,
              &pvar,
              &v37);
      if ( v16 >= 0 )
      {
        if ( v37 == 1 && pvar.vt == 72 )
        {
          v36 = *(_OWORD *)pvar.hVal.QuadPart;
          if ( IsEqualGUID(&v36, &CLSID_DesktopSpotlight) )
          {
            v18 = IconLayoutEngine::SetSpotlightIconInitialized(v17);
            v19 = retaddr;
            if ( v18 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                829LL,
                (__int64)"shell\\shell32\\listviewhost.cpp",
                (const char *)(unsigned int)v18);
            }
            DesktopIconLayoutTelemetry::SpotlightIconManuallyMoved((__int64)v19);
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          824LL,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v16);
      }
      ItemPosition = CListViewHost::GetItemPosition(
                       (CListViewHost *)((char *)v3 + 72),
                       (const struct tagLCITEM *)&v11[(_QWORD)v15 + 16],
                       (struct tagPOINT *)((char *)v15 + (_QWORD)v11 + 8));
      v14 = ItemPosition;
      if ( ItemPosition < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          835LL,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)ItemPosition);
        PropVariantClear(&pvar);
        `eh vector destructor iterator'(
          v11,
          32LL,
          *((_QWORD *)v11 - 1),
          (void (__fastcall *)(char *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
        operator delete(v11 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v11 - 1) + 8));
        return v14;
      }
      if ( v2 )
      {
        v21 = *(_DWORD *)&v11[(_QWORD)v33 + 12] - v38.y;
        v39.x = 96 * (*(_DWORD *)&v11[(_QWORD)v33 + 8] - v38.x) / v32;
        v39.y = 96 * v21 / v32;
        *(struct tagPOINT *)&v11[(_QWORD)v33] = v39;
      }
      PropVariantClear(&pvar);
      if ( ++v2 >= *v10 )
      {
        goto LABEL_27;
      }
      v8 = *(struct IObjectCollection ***)(a1 + 24);
    }
    wil::details::in1diag3::Return_Hr(retaddr, 980LL, (__int64)"shell\\shell32\\listviewhost.cpp", (const char *)v14);
    wil::details::in1diag3::Return_Hr(retaddr, 820LL, (__int64)"shell\\shell32\\listviewhost.cpp", (const char *)v14);
    `eh vector destructor iterator'(
      v11,
      32LL,
      *((_QWORD *)v11 - 1),
      (void (__fastcall *)(char *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v11 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v11 - 1) + 8));
    return v14;
  }
LABEL_27:
  v40 = 0LL;
  v23 = v34;
  v24 = CListViewHost::PlaceItemWithLogicalDisplacement(
          v3,
          (const struct tagLCITEM *)(v11 + 16),
          *(const struct tagPOINT **)(a1 + 40),
          &v35,
          v34,
          &v40);
  v25 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      846LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v24);
    `eh vector destructor iterator'(
      v11,
      32LL,
      *((_QWORD *)v11 - 1),
      (void (__fastcall *)(char *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v11 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v11 - 1) + 8));
    return v25;
  }
  v33 = *(struct DesktopIconLayoutTelemetry::DesktopIconMoves **)(a1 + 48);
  v26 = IconLayoutEngine::LogIconMove(
          (CListViewHost *)((char *)v3 + 216),
          0,
          (const struct tagPOINT *)v11 + 1,
          &v40,
          v33);
  if ( (v26 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 847LL, (__int64)"shell\\shell32\\listviewhost.cpp", (const char *)v26);
    `eh vector destructor iterator'(
      v11,
      32LL,
      *((_QWORD *)v11 - 1),
      (void (__fastcall *)(char *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v11 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v11 - 1) + 8));
    return v26;
  }
  v27 = 1;
  if ( (unsigned int)*v10 > 1 )
  {
    while ( 1 )
    {
      v39 = 0LL;
      v35 = (struct tagPOINT)&v11[32 * v27];
      v28 = CListViewHost::PlaceItemWithLogicalDisplacement(
              v3,
              (const struct tagLCITEM *)(*(_QWORD *)&v35 + 16LL),
              &v40,
              *(const struct tagPOINT **)&v35,
              v23,
              &v39);
      v14 = v28;
      if ( v28 < 0 )
      {
        break;
      }
      v14 = IconLayoutEngine::LogIconMove(
              (CListViewHost *)((char *)v3 + 216),
              v27,
              (const struct tagPOINT *)(*(_QWORD *)&v35 + 8LL),
              &v39,
              v33);
      if ( (v14 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          855LL,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)v14);
        `eh vector destructor iterator'(
          v11,
          32LL,
          *((_QWORD *)v11 - 1),
          (void (__fastcall *)(char *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
        operator delete(v11 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v11 - 1) + 8));
        return v14;
      }
      ++v27;
      v23 = v34;
      if ( v27 >= *v10 )
      {
        goto LABEL_36;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      854LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v28);
    `eh vector destructor iterator'(
      v11,
      32LL,
      *((_QWORD *)v11 - 1),
      (void (__fastcall *)(char *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v11 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v11 - 1) + 8));
    return v14;
  }
LABEL_36:
  refreshed = IconLayoutEngine::RefreshDataModel((CListViewHost *)((char *)v3 + 216), 1u);
  v26 = refreshed;
  if ( refreshed < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      860LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)refreshed);
    `eh vector destructor iterator'(
      v11,
      32LL,
      *((_QWORD *)v11 - 1),
      (void (__fastcall *)(char *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v11 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v11 - 1) + 8));
    return v26;
  }
  updated = IconLayoutEngine::UpdateView((CListViewHost *)((char *)v3 + 216), 0LL);
  v26 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      862LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)updated);
    `eh vector destructor iterator'(
      v11,
      32LL,
      *((_QWORD *)v11 - 1),
      (void (__fastcall *)(char *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v11 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v11 - 1) + 8));
    return v26;
  }
  v31 = CListViewHost::ClearDesktopSorting(v3);
  v26 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      867LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v31);
    `eh vector destructor iterator'(
      v11,
      32LL,
      *((_QWORD *)v11 - 1),
      (void (__fastcall *)(char *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v11 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v11 - 1) + 8));
    return v26;
  }
  if ( (*((_BYTE *)v3 + 1032) & 1) != 0 )
  {
    *((_BYTE *)v3 + 794) = 1;
  }
  DesktopIconLayoutTelemetry::UserDragToRearrangeIcons<unsigned int &>(v10);
  `eh vector destructor iterator'(
    v11,
    32LL,
    *((_QWORD *)v11 - 1),
    (void (__fastcall *)(char *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
  operator delete(v11 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v11 - 1) + 8));
  return 0LL;
}
