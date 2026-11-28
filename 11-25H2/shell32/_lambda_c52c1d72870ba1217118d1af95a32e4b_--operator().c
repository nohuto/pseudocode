/*
 * XREFs of _lambda_c52c1d72870ba1217118d1af95a32e4b_::operator() @ 0x180472DF0
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x1801A6430 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18003BE30 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     ??$UserDragToRearrangeIcons@AEAI@DesktopIconLayoutTelemetry@@SAXAEAI@Z @ 0x180090CF4 (--$UserDragToRearrangeIcons@AEAI@DesktopIconLayoutTelemetry@@SAXAEAI@Z.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x180093374 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x180093E40 (-GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z.c)
 *     ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z @ 0x1800AAA04 (-GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z.c)
 *     ?LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1800FE910 (-LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelem.c)
 *     ?GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z @ 0x18013DC50 (-GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z.c)
 *     ?PlaceItemWithLogicalDisplacement@CListViewHost@@AEAAJAEBUtagLCITEM@@AEBUtagPOINT@@1HAEAU3@@Z @ 0x180215D98 (-PlaceItemWithLogicalDisplacement@CListViewHost@@AEAAJAEBUtagLCITEM@@AEBUtagPOINT@@1HAEAU3@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wil@@YA?AV?$unique_ptr@$$BY0A@UANCHORED_ICON_FOR_MOVE@@U?$default_delete@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wistd@@@wistd@@_K@Z @ 0x18021F558 (--$make_unique_nothrow@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wil@@YA-AV-$unique_ptr@$$BY0A@UANCHORED_.c)
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x180227100 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180233024 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?SpotlightIconManuallyMoved@DesktopIconLayoutTelemetry@@SAXXZ @ 0x18047731C (-SpotlightIconManuallyMoved@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?SetSpotlightIconInitialized@IconLayoutEngine@@QEAAJXZ @ 0x1805B791C (-SetSpotlightIconInitialized@IconLayoutEngine@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  int ItemPosition; // eax
  int v20; // ecx
  int v22; // r13d
  int v23; // eax
  unsigned int v24; // r15d
  unsigned int v25; // r14d
  unsigned int v26; // r14d
  int v27; // eax
  int refreshed; // eax
  int updated; // eax
  int v30; // eax
  int v31; // [rsp+38h] [rbp-49h] BYREF
  struct DesktopIconLayoutTelemetry::DesktopIconMoves *v32; // [rsp+40h] [rbp-41h]
  int v33; // [rsp+48h] [rbp-39h] BYREF
  struct tagPOINT v34; // [rsp+50h] [rbp-31h] BYREF
  GUID rguid1; // [rsp+58h] [rbp-29h] BYREF
  int v36; // [rsp+68h] [rbp-19h] BYREF
  struct tagPOINT v37; // [rsp+70h] [rbp-11h] BYREF
  struct tagPOINT v38; // [rsp+78h] [rbp-9h] BYREF
  struct tagPOINT v39; // [rsp+80h] [rbp-1h] BYREF
  void *v40; // [rsp+88h] [rbp+7h] BYREF
  PROPVARIANT pvar; // [rsp+90h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v2 = 0;
  v31 = 0;
  v3 = *(CListViewHost **)a1;
  v4 = *(const struct tagPOINT **)(a1 + 8);
  DPIForPoint = CListViewHost::GetDPIForPoint(*(CListViewHost **)a1, v4, &v31);
  if ( DPIForPoint < 0 )
  {
    v6 = 801LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)DPIForPoint);
    return (unsigned int)DPIForPoint;
  }
  v33 = 0;
  DPIForPoint = CListViewHost::GetDPIForPoint(v3, *(const struct tagPOINT **)(a1 + 16), &v33);
  if ( DPIForPoint < 0 )
  {
    v6 = 804LL;
    goto LABEL_3;
  }
  v37 = 0LL;
  v8 = *(struct IObjectCollection ***)(a1 + 24);
  DPIForPoint = CListViewHost::GetItemPositionInCollection(v3, *v8, v7, &v37);
  if ( DPIForPoint < 0 )
  {
    v6 = 809LL;
    goto LABEL_3;
  }
  v9 = v37.y - v4->y;
  LODWORD(v32) = 96 * (v37.x - v4->x) / v31;
  HIDWORD(v32) = 96 * v9 / v31;
  v34 = (struct tagPOINT)v32;
  v10 = *(int **)(a1 + 32);
  wil::make_unique_nothrow<ANCHORED_ICON_FOR_MOVE [0]>(&v40, (unsigned int)*v10);
  v11 = (char *)v40;
  if ( !v40 )
  {
    DPIForPoint = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32F,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)0x8007000ELL);
    return (unsigned int)DPIForPoint;
  }
  if ( *v10 )
  {
    while ( 1 )
    {
      v32 = (struct DesktopIconLayoutTelemetry::DesktopIconMoves *)(32LL * v2);
      v12 = &v11[(_QWORD)v32];
      v13 = *v8;
      *((_QWORD *)v12 + 2) = 0LL;
      *((_DWORD *)v12 + 6) = -1;
      v14 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, char *))v13->lpVtbl->GetAt)(
              v13,
              v2,
              &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
              v12 + 16);
      if ( (v14 & 0x80000000) != 0 )
        break;
      v36 = 0;
      pvar.vt = 0;
      v15 = v32;
      v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(**(_QWORD **)&v11[(_QWORD)v32 + 16]
                                                                                                 + 24LL))(
              *(_QWORD *)&v11[(_QWORD)v32 + 16],
              0LL,
              &PKEY_NamespaceCLSID,
              &pvar,
              &v36);
      if ( v16 >= 0 )
      {
        if ( v36 == 1 && pvar.vt == 72 )
        {
          rguid1 = *(GUID *)pvar.hVal.QuadPart;
          if ( IsEqualGUID(&rguid1, &CLSID_DesktopSpotlight) )
          {
            v18 = IconLayoutEngine::SetSpotlightIconInitialized(v17);
            if ( v18 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x33D,
                (int)"shell\\shell32\\listviewhost.cpp",
                (const char *)(unsigned int)v18);
            DesktopIconLayoutTelemetry::SpotlightIconManuallyMoved();
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x338,
          (int)"shell\\shell32\\listviewhost.cpp",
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
          (void *)0x343,
          (int)"shell\\shell32\\listviewhost.cpp",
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
        v20 = *(_DWORD *)&v11[(_QWORD)v32 + 12] - v37.y;
        v38.x = 96 * (*(_DWORD *)&v11[(_QWORD)v32 + 8] - v37.x) / v31;
        v38.y = 96 * v20 / v31;
        *(struct tagPOINT *)&v11[(_QWORD)v32] = v38;
      }
      PropVariantClear(&pvar);
      if ( ++v2 >= *v10 )
        goto LABEL_27;
      v8 = *(struct IObjectCollection ***)(a1 + 24);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D4,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)v14);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x334,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)v14);
    `eh vector destructor iterator'(
      v11,
      32LL,
      *((_QWORD *)v11 - 1),
      (void (__fastcall *)(char *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v11 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v11 - 1) + 8));
    return v14;
  }
LABEL_27:
  v39 = 0LL;
  v22 = v33;
  v23 = CListViewHost::PlaceItemWithLogicalDisplacement(
          v3,
          (const struct tagLCITEM *)(v11 + 16),
          *(const struct tagPOINT **)(a1 + 40),
          &v34,
          v33,
          &v39);
  v24 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34E,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v23);
    `eh vector destructor iterator'(
      v11,
      32LL,
      *((_QWORD *)v11 - 1),
      (void (__fastcall *)(char *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v11 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v11 - 1) + 8));
    return v24;
  }
  v32 = *(struct DesktopIconLayoutTelemetry::DesktopIconMoves **)(a1 + 48);
  v25 = IconLayoutEngine::LogIconMove(
          (CListViewHost *)((char *)v3 + 216),
          0LL,
          (const struct tagPOINT *)v11 + 1,
          &v39,
          v32);
  if ( (v25 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34F,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)v25);
    `eh vector destructor iterator'(
      v11,
      32LL,
      *((_QWORD *)v11 - 1),
      (void (__fastcall *)(char *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v11 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v11 - 1) + 8));
    return v25;
  }
  v26 = 1;
  if ( (unsigned int)*v10 > 1 )
  {
    while ( 1 )
    {
      v38 = 0LL;
      v34 = (struct tagPOINT)&v11[32 * v26];
      v27 = CListViewHost::PlaceItemWithLogicalDisplacement(
              v3,
              (const struct tagLCITEM *)(*(_QWORD *)&v34 + 16LL),
              &v39,
              *(const struct tagPOINT **)&v34,
              v22,
              &v38);
      v14 = v27;
      if ( v27 < 0 )
        break;
      v14 = IconLayoutEngine::LogIconMove(
              (CListViewHost *)((char *)v3 + 216),
              v26,
              (const struct tagPOINT *)(*(_QWORD *)&v34 + 8LL),
              &v38,
              v32);
      if ( (v14 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x357,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)v14);
        `eh vector destructor iterator'(
          v11,
          32LL,
          *((_QWORD *)v11 - 1),
          (void (__fastcall *)(char *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
        operator delete(v11 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v11 - 1) + 8));
        return v14;
      }
      ++v26;
      v22 = v33;
      if ( v26 >= *v10 )
        goto LABEL_36;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x356,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v27);
    `eh vector destructor iterator'(
      v11,
      32LL,
      *((_QWORD *)v11 - 1),
      (void (__fastcall *)(char *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v11 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v11 - 1) + 8));
    return v14;
  }
LABEL_36:
  refreshed = IconLayoutEngine::RefreshDataModel((CListViewHost *)((char *)v3 + 216), 1);
  v25 = refreshed;
  if ( refreshed < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35C,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)refreshed);
    `eh vector destructor iterator'(
      v11,
      32LL,
      *((_QWORD *)v11 - 1),
      (void (__fastcall *)(char *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v11 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v11 - 1) + 8));
    return v25;
  }
  updated = IconLayoutEngine::UpdateView((CListViewHost *)((char *)v3 + 216), 0LL);
  v25 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35E,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)updated);
    `eh vector destructor iterator'(
      v11,
      32LL,
      *((_QWORD *)v11 - 1),
      (void (__fastcall *)(char *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v11 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v11 - 1) + 8));
    return v25;
  }
  v30 = CListViewHost::ClearDesktopSorting(v3);
  v25 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x363,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v30);
    `eh vector destructor iterator'(
      v11,
      32LL,
      *((_QWORD *)v11 - 1),
      (void (__fastcall *)(char *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v11 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v11 - 1) + 8));
    return v25;
  }
  if ( (*((_BYTE *)v3 + 1032) & 1) != 0 )
    *((_BYTE *)v3 + 794) = 1;
  DesktopIconLayoutTelemetry::UserDragToRearrangeIcons<unsigned int &>(v10);
  `eh vector destructor iterator'(
    v11,
    32LL,
    *((_QWORD *)v11 - 1),
    (void (__fastcall *)(char *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
  operator delete(v11 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v11 - 1) + 8));
  return 0LL;
}
