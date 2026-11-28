/*
 * XREFs of ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18007B8B0
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18007A8B0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18003F9E8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QE.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x180067270 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     ?_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z @ 0x18007C290 (-_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800813BC (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x180099BD0 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18009CCC8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z @ 0x18009E970 (-_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z.c)
 *     ??0CJustInTimeItemSink@CListViewHost@@QEAA@XZ @ 0x1800A0534 (--0CJustInTimeItemSink@CListViewHost@@QEAA@XZ.c)
 *     ?_AddOverlayInfoToLVITEM@CListViewHost@@AEAAXPEAUIItem@@PEAUtagLVITEMW@@@Z @ 0x180116DBC (-_AddOverlayInfoToLVITEM@CListViewHost@@AEAAXPEAUIItem@@PEAUtagLVITEMW@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_ @ 0x180265B64 (_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_--_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_.c)
 *     _lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::operator() @ 0x180472720 (_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_--operator().c)
 *     ?GetCheckState@CSelectionManager@@QEAAIPEAUIItem@@@Z @ 0x1804740C4 (-GetCheckState@CSelectionManager@@QEAAIPEAUIItem@@@Z.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x18047464C (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z @ 0x180478894 (-_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z.c)
 *     ?_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z @ 0x180478BD4 (-_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z.c)
 *     _CxxThrowException_0 @ 0x1805FD9BC (_CxxThrowException_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CListViewHost::_GetDisplayInfo(CListViewHost *this, struct tagLVDISPINFOW *a2)
{
  unsigned int iItem; // r15d
  int *piColFmt; // rdi
  struct _DSA *v6; // rcx
  signed int v7; // r8d
  int v8; // r12d
  struct IItem **ItemPtr; // rax
  struct IItem **v10; // r13
  __int64 v11; // rcx
  int v12; // eax
  unsigned int *v13; // rax
  unsigned int v14; // eax
  unsigned int v15; // r14d
  unsigned int v16; // eax
  int Item; // ecx
  char *v18; // rdx
  __int64 v19; // rcx
  char *v20; // rdx
  __int64 v21; // rcx
  BOOL v22; // r14d
  int v23; // eax
  LPVOID v24; // rcx
  __int64 v25; // rcx
  int v26; // eax
  unsigned int v27; // r13d
  unsigned int *v28; // rax
  unsigned int v29; // eax
  unsigned int v30; // r14d
  unsigned int v31; // eax
  int v32; // eax
  struct IItem *v33; // r15
  HANDLE ProcessHeap; // rax
  CListViewHost::CJustInTimeItemSink *v35; // rax
  volatile signed __int32 *v36; // r14
  int v37; // r12d
  LONG v38; // r15d
  UINT mask; // r14d
  int v40; // r12d
  __int64 v42; // r12
  wil::details_abi *v43; // rcx
  bool v44; // dl
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  _DWORD *v46; // r13
  int v47; // eax
  int v48; // r12d
  UINT stateMask; // ecx
  int v50; // eax
  unsigned int v51; // eax
  UINT v52; // ecx
  UINT state; // edx
  int v54; // eax
  int v55; // ecx
  UINT *p_cColumns; // r15
  int v57; // eax
  struct DiagnosticsInfo *v59; // [rsp+20h] [rbp-E0h]
  tagLVITEMW v60; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-70h] BYREF
  __int64 v62; // [rsp+98h] [rbp-68h]
  CViewGroup **v63; // [rsp+A0h] [rbp-60h] BYREF
  struct IItem *v64; // [rsp+A8h] [rbp-58h] BYREF
  LONG lDefault; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v66; // [rsp+B4h] [rbp-4Ch] BYREF
  unsigned int v67; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v68; // [rsp+C0h] [rbp-40h] BYREF
  PROPVARIANT rguid1; // [rsp+C8h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+E8h] [rbp-18h] BYREF
  __int16 v71; // [rsp+100h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  if ( (a2->item.mask & 0x1020B) == 0 )
    return 0LL;
  iItem = a2->item.iItem;
  piColFmt = 0LL;
  v64 = 0LL;
  v6 = (struct _DSA *)*((_QWORD *)this + 20);
  if ( v6 )
  {
    v7 = *((_DWORD *)this + 42);
    if ( *(_DWORD *)v6 )
    {
      if ( (int)iItem >= v7 && (int)iItem <= *(_DWORD *)v6 + v7 - 1 )
      {
        v8 = 0;
        ItemPtr = (struct IItem **)DSA_GetItemPtr(v6, iItem - v7);
        v10 = ItemPtr;
        if ( *ItemPtr )
        {
LABEL_28:
          if ( !*v10 )
            goto LABEL_66;
          v64 = *v10;
          (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)*v10 + 8LL))(*v10);
          goto LABEL_65;
        }
        *ItemPtr = 0LL;
        if ( !*((_QWORD *)this + 117) )
          goto LABEL_133;
        if ( (unsigned int)CListViewHost::_IsCollectionGrouped(this) )
        {
          v11 = *((_QWORD *)this + 140);
          if ( !v11 )
          {
            lDefault = 0;
            v13 = (unsigned int *)*((_QWORD *)this + 22);
            if ( v13 )
              v14 = *v13;
            else
              v14 = 0;
            v66 = v14;
            v15 = 0;
            while ( !*v10 )
            {
              if ( v15 >= v14 )
              {
                v12 = -2147467259;
                goto LABEL_24;
              }
              v63 = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)this + 22), v15);
              v16 = v8 + IItemCollection_GetItemCountCached(*((struct IItemCollection **)*v63 + 5));
              v67 = v16;
              if ( iItem >= v16 )
              {
                Item = lDefault;
              }
              else
              {
                Item = CViewGroup::GetItem(*v63, iItem - v8, v10);
                lDefault = Item;
                v16 = v67;
              }
              v8 = v16;
              ++v15;
              v14 = v66;
              if ( Item < 0 )
                goto LABEL_133;
            }
LABEL_25:
            v18 = (char *)this + 96;
            if ( !this )
              v18 = 0LL;
            v8 = WrapSinkAndAdviseItem(*v10, v18, *((_QWORD *)this + 108), v10 + 1);
            if ( v8 < 0 )
              goto LABEL_133;
            goto LABEL_28;
          }
          v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v11 + 32LL))(
                  v11,
                  iItem,
                  &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                  v10);
        }
        else
        {
          v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 117)
                                                                                           + 56LL))(
                  *((_QWORD *)this + 117),
                  *((unsigned int *)this + 232),
                  iItem,
                  &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                  v10);
        }
LABEL_24:
        if ( v12 < 0 )
          goto LABEL_133;
        goto LABEL_25;
      }
    }
  }
  v19 = *((_QWORD *)this + 137);
  if ( v19 && *((_DWORD *)this + 278) == iItem )
  {
    v20 = (char *)this + 96;
    if ( !this )
      v20 = 0LL;
    if ( (int)WrapSinkAndAdviseItem(v19, v20, *((_QWORD *)this + 108), (char *)this + 1104) < 0 )
      goto LABEL_133;
    v64 = (struct IItem *)*((_QWORD *)this + 137);
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v64 + 8LL))(v64);
    goto LABEL_66;
  }
  v64 = 0LL;
  v8 = -2147467259;
  v21 = *((_QWORD *)this + 117);
  if ( v21 )
  {
    v22 = 0;
    pv = 0LL;
    v23 = (*(__int64 (__fastcall **)(__int64, GUID *, LPVOID *))(*(_QWORD *)v21 + 24LL))(
            v21,
            &GUID_6bc63938_8254_4965_9680_565933185060,
            &pv);
    v24 = pv;
    if ( v23 >= 0 && pv )
    {
      memset(&rguid1, 0, 20);
      v68 = 0LL;
      v22 = (*(int (__fastcall **)(LPVOID, PROPVARIANT *, GUID *, __int64 *))(*(_QWORD *)pv + 56LL))(
              pv,
              &rguid1,
              &GUID_6bc63938_8254_4965_9680_565933185060,
              &v68) >= 0
         && (*((_DWORD *)&rguid1.decVal + 4) || !IsEqualGUID((const GUID *)&rguid1, &PKEY_Null.fmtid));
      if ( v68 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
      v24 = pv;
    }
    if ( v24 )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v24 + 16LL))(v24);
    if ( !v22 )
    {
      v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 117) + 56LL))(
              *((_QWORD *)this + 117),
              *((unsigned int *)this + 232),
              iItem,
              &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
              &v64);
      goto LABEL_64;
    }
    v25 = *((_QWORD *)this + 140);
    if ( v25 )
    {
      v26 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v25 + 32LL))(
              v25,
              iItem,
              &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
              &v64);
LABEL_64:
      v8 = v26;
      goto LABEL_65;
    }
    v8 = 0;
    v27 = 0;
    v28 = (unsigned int *)*((_QWORD *)this + 22);
    if ( v28 )
      v29 = *v28;
    else
      v29 = 0;
    v66 = v29;
    v30 = 0;
    while ( !v64 )
    {
      if ( v30 >= v29 )
      {
        v8 = -2147467259;
        break;
      }
      v63 = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)this + 22), v30);
      v31 = v27 + IItemCollection_GetItemCountCached(*((struct IItemCollection **)*v63 + 5));
      v67 = v31;
      if ( iItem < v31 )
      {
        v8 = CViewGroup::GetItem(*v63, iItem - v27, &v64);
        v31 = v67;
      }
      v27 = v31;
      ++v30;
      v29 = v66;
      if ( v8 < 0 )
        break;
    }
  }
LABEL_65:
  if ( v8 < 0 )
    goto LABEL_133;
LABEL_66:
  if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v64 + 56LL))(v64) )
  {
    v32 = *((_DWORD *)this + 222);
    if ( (v32 & 0x400) != 0 )
    {
      *((_DWORD *)this + 222) = v32 | 0x800;
      goto LABEL_133;
    }
  }
  v33 = v64;
  v67 = 0;
  ProcessHeap = GetProcessHeap();
  v35 = (CListViewHost::CJustInTimeItemSink *)HeapAlloc(ProcessHeap, 8u, 0x10uLL);
  if ( !v35 )
  {
    pvar.bstrblobVal.pData = 0LL;
    pvar.hVal.QuadPart = (LONGLONG)"bad allocation";
    *(_QWORD *)&pvar.vt = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)&pvar;
  }
  v63 = (CViewGroup **)v35;
  v36 = (volatile signed __int32 *)CListViewHost::CJustInTimeItemSink::CJustInTimeItemSink(v35);
  if ( !v36 )
    goto LABEL_133;
  v37 = (*(__int64 (__fastcall **)(struct IItem *, volatile signed __int32 *, unsigned int *))(*(_QWORD *)v33 + 96LL))(
          v33,
          v36,
          &v67);
  v38 = -1;
  if ( _InterlockedExchangeAdd(v36 + 2, 0xFFFFFFFF) == 1 )
  {
    *(_QWORD *)v36 = &CListViewHost::CJustInTimeItemSink::`vftable';
    operator delete((void *)v36, (const struct std::nothrow_t *)0x10);
  }
  if ( v37 < 0 )
    goto LABEL_133;
  v66 = 0;
  if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 114) + 232LL))(
         *((_QWORD *)this + 114),
         &v66) >= 0 )
  {
    memset(&v60, 0, sizeof(v60));
    mask = a2->item.mask & 0x1020B;
    v60.mask = mask;
    v40 = a2->item.iItem;
    v60.iItem = v40;
    a2->item.iImage = -1;
    v60.iImage = -1;
    if ( a2->item.iSubItem || (mask & 2) == 0 )
      goto LABEL_97;
    if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v64 + 56LL))(v64) )
    {
      mask &= ~2u;
      v60.mask = mask;
      goto LABEL_97;
    }
    LODWORD(v68) = v40;
    v63 = (CViewGroup **)v64;
    lDefault = -1;
    if ( (*((_BYTE *)this + 1032) & 0x20) != 0 && *((_BYTE *)this + 800) )
    {
      v42 = lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_(
              (unsigned int)&rguid1,
              (_DWORD)this,
              (unsigned int)&v68,
              (unsigned int)&v63,
              (__int64)&lDefault);
      *(_QWORD *)&pvar.vt = retaddr;
      pvar.hVal.QuadPart = (LONGLONG)"shell\\shell32\\listviewhost.cpp";
      pvar.bstrblobVal.pData = (BYTE *)"GetImageIndexForItem";
      v71 = 1960;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
        1u,
        0);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
        1u,
        0);
      LOBYTE(v43) = 1;
      ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v43, v44);
      v46 = ThreadLocalDataCache;
      pv = ThreadLocalDataCache;
      v62 = 0LL;
      if ( ThreadLocalDataCache )
      {
        HIDWORD(v62) = *((_DWORD *)ThreadLocalDataCache + 4);
        LODWORD(v62) = **((_DWORD **)ThreadLocalDataCache + 1);
        v46 = pv;
        *((_DWORD *)pv + 4) = v62;
        mask = v60.mask;
      }
      v47 = lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::operator()(v42);
      v48 = v47;
      if ( v47 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v47,
          (int)&pv,
          (struct wil::ThreadErrorContext *)0x7E506B,
          (unsigned int)&pvar,
          v59);
      if ( v46 )
        v46[4] = HIDWORD(v62);
      if ( v48 < 0 )
      {
        if ( v48 != -2147024875 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7B4,
            (int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v48);
          v60.iImage = -1;
          a2->item.iImage = -1;
LABEL_97:
          if ( (mask & 8) != 0 )
          {
            stateMask = a2->item.stateMask;
            if ( (stateMask & 0xF00) != 0 )
            {
              CListViewHost::_AddOverlayInfoToLVITEM(this, v64, &v60);
              stateMask = a2->item.stateMask;
              mask = v60.mask;
            }
            v50 = *((_DWORD *)this + 258);
            if ( (v50 & 0x8000000) == 0 && ((v50 & 0x40000) != 0 || (v50 & 0x4000000) != 0) && (stateMask & 0xF000) != 0 )
            {
              v51 = CSelectionManager::GetCheckState(*((CSelectionManager **)this + 112), v64);
              if ( (*((_DWORD *)this + 258) & 0x40000) != 0 && v51 == 3 )
                v51 = 2;
              v52 = v60.stateMask | 0xF000;
              state = (v51 << 12) | v60.state;
            }
            else
            {
              v52 = v60.stateMask;
              state = v60.state;
            }
            BYTE1(a2->item.stateMask) = 0;
            a2->item.stateMask |= v52;
            a2->item.state |= state;
          }
          if ( (mask & 1) != 0 )
          {
            if ( a2->item.cchTextMax )
              *a2->item.pszText = 0;
            v54 = *((_DWORD *)this + 222);
            if ( (v54 & 0x400) != 0 && a2->item.iSubItem && v66 == 4 )
            {
              v55 = 0;
              *((_DWORD *)this + 222) = v54 | 0x800;
            }
            else
            {
              v55 = 1;
            }
            if ( v55 )
            {
              memset(&rguid1, 0, 20);
              if ( (int)CListViewHost::_MapSubItemToKey(this, a2->item.iSubItem, (struct _tagpropertykey *)&rguid1) >= 0 )
              {
                memset(&pvar, 0, sizeof(pvar));
                LODWORD(pv) = 0;
                (*(void (__fastcall **)(struct IItem *, _QWORD, PROPVARIANT *, PROPVARIANT *, LPVOID *))(*(_QWORD *)v64 + 24LL))(
                  v64,
                  0LL,
                  &rguid1,
                  &pvar,
                  &pv);
                CListViewHost::_PropVariantToText(
                  this,
                  (const struct _tagpropertykey *)&rguid1,
                  &pvar,
                  a2->item.pszText,
                  a2->item.cchTextMax);
                PropVariantClear(&pvar);
              }
            }
          }
          if ( (mask & 0x200) != 0 && !a2->item.iSubItem )
          {
            p_cColumns = &a2->item.cColumns;
            if ( (*((_DWORD *)this + 222) & 0x400) != 0 )
            {
              *p_cColumns = 0;
              a2->item.puColumns = 0LL;
              *((_DWORD *)this + 222) |= 0x800u;
            }
            else
            {
              pv = 0LL;
              if ( CListViewHost::_GetTilePropsForItem(this, v64, (unsigned __int16 **)&pv) < 0 )
              {
                *p_cColumns = 0;
                a2->item.puColumns = 0LL;
              }
              else
              {
                v57 = 20;
                if ( (*((_DWORD *)this + 258) & 0x2000000) == 0 )
                  v57 = 2;
                *p_cColumns = v57;
                if ( (mask & 0x10000) != 0 )
                  piColFmt = a2->item.piColFmt;
                CListViewHost::_FillColumnsFromPropString(
                  this,
                  (const unsigned __int16 *)pv,
                  a2->item.puColumns,
                  piColFmt,
                  &a2->item.cColumns);
                CoTaskMemFree(pv);
              }
            }
          }
          goto LABEL_132;
        }
LABEL_95:
        v60.iImage = v38;
        a2->item.iImage = v38;
        goto LABEL_97;
      }
    }
    else
    {
      lDefault = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
      memset(&rguid1, 0, sizeof(rguid1));
      LODWORD(pv) = 0;
      if ( (*((int (__fastcall **)(CViewGroup **, __int64, void *, PROPVARIANT *, LPVOID *))*v63 + 3))(
             v63,
             1LL,
             &PKEY_ImageIndex,
             &rguid1,
             &pv) >= 0 )
      {
        lDefault = PropVariantToInt32WithDefault(&rguid1, lDefault);
        PropVariantClear(&rguid1);
      }
    }
    v38 = lDefault;
    goto LABEL_95;
  }
LABEL_132:
  (*(void (__fastcall **)(struct IItem *, _QWORD))(*(_QWORD *)v64 + 104LL))(v64, v67);
LABEL_133:
  if ( v64 )
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v64 + 16LL))(v64);
  return 0LL;
}
