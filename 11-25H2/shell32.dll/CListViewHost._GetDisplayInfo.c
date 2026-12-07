/*
 * XREFs of ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     ??0CJustInTimeItemSink@CListViewHost@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_AddOverlayInfoToLVITEM@CListViewHost@@AEAAXPEAUIItem@@PEAUtagLVITEMW@@@Z
 *     ?_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z
 *     ?_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ
 *     ?_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z
 *     ?_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z
 *     ?GetCheckState@CSelectionManager@@QEAAIPEAUIItem@@@Z
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_
 *     _lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::operator()
 *     DSA_GetItemPtr
 *     IsEqualGUID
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
  _QWORD *v42; // r12
  wil::details_abi *v43; // rcx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  _DWORD *v45; // r13
  int v46; // eax
  int v47; // r12d
  UINT stateMask; // ecx
  int v49; // eax
  int v50; // eax
  UINT v51; // ecx
  UINT state; // edx
  int v53; // eax
  int v54; // ecx
  UINT *p_cColumns; // r15
  int v56; // eax
  tagLVITEMW v58; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-70h] BYREF
  __int64 v60; // [rsp+98h] [rbp-68h]
  CViewGroup **v61; // [rsp+A0h] [rbp-60h] BYREF
  struct IItem *v62; // [rsp+A8h] [rbp-58h] BYREF
  LONG lDefault; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v64; // [rsp+B4h] [rbp-4Ch] BYREF
  unsigned int v65; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v66; // [rsp+C0h] [rbp-40h] BYREF
  PROPVARIANT propvarIn; // [rsp+C8h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+E8h] [rbp-18h] BYREF
  __int16 v69; // [rsp+100h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  if ( (a2->item.mask & 0x1020B) == 0 )
  {
    return 0LL;
  }
  iItem = a2->item.iItem;
  piColFmt = 0LL;
  v62 = 0LL;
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
          {
            goto LABEL_66;
          }
          v62 = *v10;
          (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)*v10 + 8LL))(*v10);
          goto LABEL_65;
        }
        *ItemPtr = 0LL;
        if ( !*((_QWORD *)this + 117) )
        {
          goto LABEL_133;
        }
        if ( (unsigned int)CListViewHost::_IsCollectionGrouped(this) )
        {
          v11 = *((_QWORD *)this + 140);
          if ( !v11 )
          {
            lDefault = 0;
            v13 = (unsigned int *)*((_QWORD *)this + 22);
            if ( v13 )
            {
              v14 = *v13;
            }
            else
            {
              v14 = 0;
            }
            v64 = v14;
            v15 = 0;
            while ( !*v10 )
            {
              if ( v15 >= v14 )
              {
                v12 = -2147467259;
                goto LABEL_24;
              }
              v61 = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)this + 22), v15);
              v16 = v8 + IItemCollection_GetItemCountCached(*((struct IItemCollection **)*v61 + 5));
              v65 = v16;
              if ( iItem >= v16 )
              {
                Item = lDefault;
              }
              else
              {
                Item = CViewGroup::GetItem(*v61, iItem - v8, v10);
                lDefault = Item;
                v16 = v65;
              }
              v8 = v16;
              ++v15;
              v14 = v64;
              if ( Item < 0 )
              {
                goto LABEL_133;
              }
            }
LABEL_25:
            v18 = (char *)this + 96;
            if ( !this )
            {
              v18 = 0LL;
            }
            v8 = WrapSinkAndAdviseItem((__int64)*v10, (__int64)v18, *((_QWORD *)this + 108), (__int64)(v10 + 1));
            if ( v8 < 0 )
            {
              goto LABEL_133;
            }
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
        {
          goto LABEL_133;
        }
        goto LABEL_25;
      }
    }
  }
  v19 = *((_QWORD *)this + 137);
  if ( v19 && *((_DWORD *)this + 278) == iItem )
  {
    v20 = (char *)this + 96;
    if ( !this )
    {
      v20 = 0LL;
    }
    if ( (int)WrapSinkAndAdviseItem(v19, (__int64)v20, *((_QWORD *)this + 108), (__int64)this + 1104) < 0 )
    {
      goto LABEL_133;
    }
    v62 = (struct IItem *)*((_QWORD *)this + 137);
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v62 + 8LL))(v62);
    goto LABEL_66;
  }
  v62 = 0LL;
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
      memset(&propvarIn, 0, 20);
      v66 = 0LL;
      v22 = (*(int (__fastcall **)(LPVOID, PROPVARIANT *, GUID *, __int64 *))(*(_QWORD *)pv + 56LL))(
              pv,
              &propvarIn,
              &GUID_6bc63938_8254_4965_9680_565933185060,
              &v66) >= 0
         && (*((_DWORD *)&propvarIn.decVal + 4) || !IsEqualGUID(&propvarIn, &PKEY_Null));
      if ( v66 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
      }
      v24 = pv;
    }
    if ( v24 )
    {
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v24 + 16LL))(v24);
    }
    if ( !v22 )
    {
      v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 117) + 56LL))(
              *((_QWORD *)this + 117),
              *((unsigned int *)this + 232),
              iItem,
              &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
              &v62);
      goto LABEL_64;
    }
    v25 = *((_QWORD *)this + 140);
    if ( v25 )
    {
      v26 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v25 + 32LL))(
              v25,
              iItem,
              &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
              &v62);
LABEL_64:
      v8 = v26;
      goto LABEL_65;
    }
    v8 = 0;
    v27 = 0;
    v28 = (unsigned int *)*((_QWORD *)this + 22);
    if ( v28 )
    {
      v29 = *v28;
    }
    else
    {
      v29 = 0;
    }
    v64 = v29;
    v30 = 0;
    while ( !v62 )
    {
      if ( v30 >= v29 )
      {
        v8 = -2147467259;
        break;
      }
      v61 = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)this + 22), v30);
      v31 = v27 + IItemCollection_GetItemCountCached(*((struct IItemCollection **)*v61 + 5));
      v65 = v31;
      if ( iItem < v31 )
      {
        v8 = CViewGroup::GetItem(*v61, iItem - v27, &v62);
        v31 = v65;
      }
      v27 = v31;
      ++v30;
      v29 = v64;
      if ( v8 < 0 )
      {
        break;
      }
    }
  }
LABEL_65:
  if ( v8 < 0 )
  {
    goto LABEL_133;
  }
LABEL_66:
  if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v62 + 56LL))(v62) )
  {
    v32 = *((_DWORD *)this + 222);
    if ( (v32 & 0x400) != 0 )
    {
      *((_DWORD *)this + 222) = v32 | 0x800;
      goto LABEL_133;
    }
  }
  v33 = v62;
  v65 = 0;
  ProcessHeap = GetProcessHeap();
  v35 = (CListViewHost::CJustInTimeItemSink *)HeapAlloc(ProcessHeap, 8u, 0x10uLL);
  if ( !v35 )
  {
    pvar.bstrblobVal.pData = 0LL;
    pvar.hVal.QuadPart = (LONGLONG)"bad allocation";
    *(_QWORD *)&pvar.vt = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)&pvar;
  }
  v61 = (CViewGroup **)v35;
  v36 = (volatile signed __int32 *)CListViewHost::CJustInTimeItemSink::CJustInTimeItemSink(v35);
  if ( !v36 )
  {
    goto LABEL_133;
  }
  v37 = (*(__int64 (__fastcall **)(struct IItem *, volatile signed __int32 *, unsigned int *))(*(_QWORD *)v33 + 96LL))(
          v33,
          v36,
          &v65);
  v38 = -1;
  if ( _InterlockedExchangeAdd(v36 + 2, 0xFFFFFFFF) == 1 )
  {
    *(_QWORD *)v36 = &CListViewHost::CJustInTimeItemSink::`vftable';
    operator delete((void *)v36, (const struct std::nothrow_t *)0x10);
  }
  if ( v37 < 0 )
  {
    goto LABEL_133;
  }
  v64 = 0;
  if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 114) + 232LL))(
         *((_QWORD *)this + 114),
         &v64) >= 0 )
  {
    memset(&v58, 0, sizeof(v58));
    mask = a2->item.mask & 0x1020B;
    v58.mask = mask;
    v40 = a2->item.iItem;
    v58.iItem = v40;
    a2->item.iImage = -1;
    v58.iImage = -1;
    if ( a2->item.iSubItem || (mask & 2) == 0 )
    {
      goto LABEL_97;
    }
    if ( (*(unsigned int (__fastcall **)(struct IItem *))(*(_QWORD *)v62 + 56LL))(v62) )
    {
      mask &= ~2u;
      v58.mask = mask;
      goto LABEL_97;
    }
    LODWORD(v66) = v40;
    v61 = (CViewGroup **)v62;
    lDefault = -1;
    if ( (*((_BYTE *)this + 1032) & 0x20) != 0 && *((_BYTE *)this + 800) )
    {
      v42 = lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_(
              &propvarIn,
              (__int64)this,
              (__int64)&v66,
              (__int64)&v61,
              (__int64)&lDefault);
      *(_QWORD *)&pvar.vt = retaddr;
      pvar.hVal.QuadPart = (LONGLONG)"shell\\shell32\\listviewhost.cpp";
      pvar.bstrblobVal.pData = (BYTE *)"GetImageIndexForItem";
      v69 = 1960;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
        1u,
        0);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
        1u,
        0);
      LOBYTE(v43) = 1;
      ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v43);
      v45 = ThreadLocalDataCache;
      pv = ThreadLocalDataCache;
      v60 = 0LL;
      if ( ThreadLocalDataCache )
      {
        HIDWORD(v60) = *((_DWORD *)ThreadLocalDataCache + 4);
        LODWORD(v60) = **((_DWORD **)ThreadLocalDataCache + 1);
        v45 = pv;
        *((_DWORD *)pv + 4) = v60;
        mask = v58.mask;
      }
      v46 = lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::operator()((__int64)v42);
      v47 = v46;
      if ( v46 < 0 )
      {
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v46,
          (__int64)&pv,
          (struct wil::ThreadErrorContext *)0x7E506B,
          (__int64)&pvar);
      }
      if ( v45 )
      {
        v45[4] = HIDWORD(v60);
      }
      if ( v47 < 0 )
      {
        if ( v47 != -2147024875 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1972LL,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v47);
          v58.iImage = -1;
          a2->item.iImage = -1;
LABEL_97:
          if ( (mask & 8) != 0 )
          {
            stateMask = a2->item.stateMask;
            if ( (stateMask & 0xF00) != 0 )
            {
              CListViewHost::_AddOverlayInfoToLVITEM(this, v62, &v58);
              stateMask = a2->item.stateMask;
              mask = v58.mask;
            }
            v49 = *((_DWORD *)this + 258);
            if ( (v49 & 0x8000000) == 0 && ((v49 & 0x40000) != 0 || (v49 & 0x4000000) != 0) && (stateMask & 0xF000) != 0 )
            {
              v50 = CSelectionManager::GetCheckState(*((HDSA **)this + 112), v62);
              if ( (*((_DWORD *)this + 258) & 0x40000) != 0 && v50 == 3 )
              {
                v50 = 2;
              }
              v51 = v58.stateMask | 0xF000;
              state = (v50 << 12) | v58.state;
            }
            else
            {
              v51 = v58.stateMask;
              state = v58.state;
            }
            BYTE1(a2->item.stateMask) = 0;
            a2->item.stateMask |= v51;
            a2->item.state |= state;
          }
          if ( (mask & 1) != 0 )
          {
            if ( a2->item.cchTextMax )
            {
              *a2->item.pszText = 0;
            }
            v53 = *((_DWORD *)this + 222);
            if ( (v53 & 0x400) != 0 && a2->item.iSubItem && v64 == 4 )
            {
              v54 = 0;
              *((_DWORD *)this + 222) = v53 | 0x800;
            }
            else
            {
              v54 = 1;
            }
            if ( v54 )
            {
              memset(&propvarIn, 0, 20);
              if ( (int)CListViewHost::_MapSubItemToKey(this, a2->item.iSubItem, (struct _tagpropertykey *)&propvarIn) >= 0 )
              {
                memset(&pvar, 0, sizeof(pvar));
                LODWORD(pv) = 0;
                (*(void (__fastcall **)(struct IItem *, _QWORD, PROPVARIANT *, PROPVARIANT *, LPVOID *))(*(_QWORD *)v62 + 24LL))(
                  v62,
                  0LL,
                  &propvarIn,
                  &pvar,
                  &pv);
                CListViewHost::_PropVariantToText(
                  this,
                  (const struct _tagpropertykey *)&propvarIn,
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
              if ( (int)CListViewHost::_GetTilePropsForItem(this, v62, (unsigned __int16 **)&pv) < 0 )
              {
                *p_cColumns = 0;
                a2->item.puColumns = 0LL;
              }
              else
              {
                v56 = 20;
                if ( (*((_DWORD *)this + 258) & 0x2000000) == 0 )
                {
                  v56 = 2;
                }
                *p_cColumns = v56;
                if ( (mask & 0x10000) != 0 )
                {
                  piColFmt = a2->item.piColFmt;
                }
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
        v58.iImage = v38;
        a2->item.iImage = v38;
        goto LABEL_97;
      }
    }
    else
    {
      lDefault = Shell_GetStockImageIndex(0LL);
      memset(&propvarIn, 0, sizeof(propvarIn));
      LODWORD(pv) = 0;
      if ( (*((int (__fastcall **)(CViewGroup **, __int64, void *, PROPVARIANT *, LPVOID *))*v61 + 3))(
             v61,
             1LL,
             &PKEY_ImageIndex,
             &propvarIn,
             &pv) >= 0 )
      {
        lDefault = PropVariantToInt32WithDefault(&propvarIn, lDefault);
        PropVariantClear(&propvarIn);
      }
    }
    v38 = lDefault;
    goto LABEL_95;
  }
LABEL_132:
  (*(void (__fastcall **)(struct IItem *, _QWORD))(*(_QWORD *)v62 + 104LL))(v62, v65);
LABEL_133:
  if ( v62 )
  {
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v62 + 16LL))(v62);
  }
  return 0LL;
}
