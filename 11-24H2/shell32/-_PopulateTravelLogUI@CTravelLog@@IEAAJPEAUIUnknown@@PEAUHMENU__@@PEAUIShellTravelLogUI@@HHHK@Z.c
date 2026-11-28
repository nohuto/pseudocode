/*
 * XREFs of ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z @ 0x180025828
 * Callers:
 *     ?PopulateTravelLogUI@CTravelLog@@UEAAJPEAUIUnknown@@0HHK@Z @ 0x180180750 (-PopulateTravelLogUI@CTravelLog@@UEAAJPEAUIUnknown@@0HHK@Z.c)
 *     ?InsertMenuEntries@CTravelLog@@UEAAJPEAUIUnknown@@PEAUHMENU__@@HHHK@Z @ 0x180432690 (-InsertMenuEntries@CTravelLog@@UEAAJPEAUIUnknown@@PEAUHMENU__@@HHHK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetFilterNameForIDList @ 0x1800245DC (SHGetFilterNameForIDList.c)
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x180024DE8 (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 *     ?_InsertTravelLogItem@CTravelLog@@IEAAJPEAUHMENU__@@PEAUIShellTravelLogUI@@HHPEBGK@Z @ 0x180025F98 (-_InsertTravelLogItem@CTravelLog@@IEAAJPEAUHMENU__@@PEAUIShellTravelLogUI@@HHPEBGK@Z.c)
 *     ?SHFixAmpersands@@YAPEAGPEBG@Z @ 0x180026064 (-SHFixAmpersands@@YAPEAGPEBG@Z.c)
 *     ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z @ 0x180026130 (-GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z.c)
 *     SHCleanupUrlForDisplay @ 0x1800262CC (SHCleanupUrlForDisplay.c)
 *     ?GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x180026614 (-GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z.c)
 *     ?CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z @ 0x1800279F0 (-CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z.c)
 *     ?_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z @ 0x18011A07C (-_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTravelLog::_PopulateTravelLogUI(
        CTravelLog *this,
        struct IUnknown *a2,
        HMENU a3,
        struct IShellTravelLogUI *a4,
        UINT uPosition,
        int a6,
        int a7,
        char a8)
{
  int v8; // r12d
  unsigned int v9; // edi
  int v10; // ebx
  int v11; // r15d
  CTravelLog *v12; // r8
  struct IUnknown *v13; // r9
  int v14; // r13d
  int v15; // r14d
  int v16; // ebx
  __int64 v17; // rsi
  int v18; // r13d
  int v19; // r15d
  CTravelLog *v20; // rcx
  struct IUnknownVtbl *lpVtbl; // rax
  int v22; // r14d
  const WCHAR *lpNewItem; // rax
  WCHAR *v24; // rsi
  int v26; // r13d
  ITEMIDLIST *v27; // rax
  int v28; // r15d
  int v29; // r14d
  __int64 v30; // rsi
  char *v31; // r8
  const ITEMIDLIST *v32; // rcx
  const ITEMIDLIST *v33; // rax
  __int64 v34; // rbx
  struct IFilterCondition **v35; // r14
  int v36; // r13d
  int v37; // esi
  const WCHAR *v38; // rax
  WCHAR *v39; // rbx
  const struct _ITEMID_CHILD *ID; // rax
  LPVOID v41; // rcx
  int v42; // ebx
  int v43; // ebx
  struct IFilterCondition *v44; // rcx
  __int64 *v45; // r15
  int v46; // esi
  int v47; // r12d
  unsigned int v48; // r9d
  int v49; // [rsp+40h] [rbp-C0h]
  int v50; // [rsp+44h] [rbp-BCh]
  int v51; // [rsp+44h] [rbp-BCh]
  struct IFilterCondition **v56; // [rsp+68h] [rbp-98h] BYREF
  LPITEMIDLIST pidl; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v58[2]; // [rsp+78h] [rbp-88h] BYREF
  struct CTravelEntry *v59; // [rsp+80h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-78h] BYREF
  __int64 v61; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v62[40]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v63[264]; // [rsp+F0h] [rbp-10h] BYREF

  v8 = a7;
  v9 = 0;
  v10 = a7 - a6;
  v11 = 0;
  v12 = this;
  v13 = a2;
  v59 = 0LL;
  v49 = 0;
  LODWORD(pidl) = a8 & 1;
  if ( (a8 & 1) == 0 )
    v10 = a7 - a6 + 1;
  v14 = a8 & 0x31;
  v58[0] = v14;
  if ( v14 == 49 )
  {
    v15 = v10 / 2;
    v10 -= v10 / 2;
  }
  else
  {
    if ( (a8 & 0x20) == 0 )
      goto LABEL_17;
    v15 = v10;
    v10 = 0;
  }
  v50 = v10;
  if ( v15 > 0 )
  {
    v16 = 0;
    do
    {
      v17 = *((_QWORD *)v12 + 5);
      v18 = v15;
      v19 = 1;
      do
      {
        if ( !v17 )
          goto LABEL_14;
        v17 = *(_QWORD *)(v17 + 128);
        if ( v17 )
        {
          if ( (unsigned int)CTravelEntry::CanInvoke((CTravelEntry *)v17, v13, v19) )
          {
            --v18;
            if ( !v19 || (v19 = 1, *(_DWORD *)(v17 + 36) != 2) )
              v19 = 0;
          }
          v13 = a2;
        }
      }
      while ( v18 );
      if ( !v17 )
      {
LABEL_14:
        v59 = 0LL;
        goto LABEL_15;
      }
      v59 = (struct CTravelEntry *)v17;
      CTravelEntry::GetDisplayName((CTravelEntry *)v17, v62, 0x28u, (unsigned int)v13);
      if ( CTravelLog::_InsertTravelLogItem(v20, a3, a4, uPosition, v8, v62, 4u) >= 0 )
        ++v16;
LABEL_15:
      v13 = a2;
      --v15;
      v12 = this;
      --v8;
    }
    while ( v15 > 0 );
    v14 = v58[0];
    v49 = v16;
    v11 = v16;
    v10 = v50;
  }
LABEL_17:
  if ( (_DWORD)pidl )
  {
    lpVtbl = v13->lpVtbl;
    v62[0] = 0;
    *(_QWORD *)v58 = 0LL;
    if ( ((int (__fastcall *)(struct IUnknown *, GUID *, unsigned int *))lpVtbl->QueryInterface)(
           v13,
           &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
           v58) >= 0 )
    {
      pidl = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, LPITEMIDLIST *))(**(_QWORD **)v58 + 112LL))(*(_QWORD *)v58, &pidl) >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, unsigned __int16 *, __int64))(**(_QWORD **)v58 + 24LL))(
               *(_QWORD *)v58,
               0LL,
               v63,
               260LL) >= 0 )
        {
          StringCchCopyW((char *)v62, 40LL, (char *)v63);
        }
        else if ( pidl )
        {
          pv = 0LL;
          ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
          if ( (int)SHGetFilterNameForIDList(ID, &pv) >= 0 )
          {
            StringCchCopyW((char *)v62, 40LL, (char *)pv);
            CoTaskMemFree(pv);
          }
          if ( !v62[0] )
            GetUnescapedUrlIfAppropriate((const struct _ITEMIDLIST_ABSOLUTE *)pidl, v62, 0x28u);
        }
        ILFree(pidl);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v58 + 16LL))(*(_QWORD *)v58);
    }
    if ( v62[0] )
    {
      v22 = -2147467259;
      lpNewItem = SHFixAmpersands(v62);
      v24 = (WCHAR *)lpNewItem;
      if ( lpNewItem )
      {
        if ( a4 )
        {
          v22 = (*(__int64 (__fastcall **)(struct IShellTravelLogUI *, _QWORD, const WCHAR *, __int64))(*(_QWORD *)a4 + 32LL))(
                  a4,
                  (unsigned int)v8,
                  lpNewItem,
                  1LL);
        }
        else if ( a3 )
        {
          InsertMenuW(a3, uPosition, 0x408u, v8, lpNewItem);
          v22 = 0;
        }
        LocalFree(v24);
        if ( v22 >= 0 )
        {
          v49 = ++v11;
          --v8;
        }
      }
    }
  }
  if ( v14 == 49 )
  {
    if ( v10 < 1 )
      goto LABEL_32;
    v26 = -1;
    v27 = (ITEMIDLIST *)(unsigned int)v10;
    v51 = -1;
    pidl = (LPITEMIDLIST)(unsigned int)v10;
    while ( 1 )
    {
      v28 = v26;
      v29 = 1;
      v30 = *((_QWORD *)this + 5);
      if ( v26 < 0 )
        break;
      if ( v26 > 0 )
      {
        while ( v30 )
        {
          v30 = *(_QWORD *)(v30 + 128);
          if ( v30 )
          {
            if ( (unsigned int)CTravelEntry::CanInvoke((CTravelEntry *)v30, a2, v29) )
            {
              --v28;
              if ( !v29 || (v29 = 1, *(_DWORD *)(v30 + 36) != 2) )
                v29 = 0;
            }
          }
          if ( !v28 )
            goto LABEL_40;
        }
LABEL_54:
        v27 = pidl;
        goto LABEL_55;
      }
LABEL_41:
      if ( v30 )
      {
        v62[0] = 0;
        v31 = *(char **)(v30 + 80);
        if ( v31 && *(_WORD *)v31 )
        {
          StringCchCopyW((char *)v62, 40LL, v31);
        }
        else
        {
          v32 = *(const ITEMIDLIST **)(v30 + 56);
          if ( v32 )
          {
            v59 = 0LL;
            v33 = ILFindLastID(v32);
            v59 = 0LL;
            v58[0] = 0;
            v56 = 0LL;
            if ( (int)SHGetFiltersFromIDList(v33, &v56, v58) >= 0 )
            {
              v34 = v58[0];
              v35 = v56;
              if ( v58[0] )
              {
                v44 = v56[v58[0] - 1];
                v36 = (*(__int64 (__fastcall **)(struct IFilterCondition *, _QWORD, struct CTravelEntry **))(*(_QWORD *)v44 + 64LL))(
                        v44,
                        0LL,
                        &v59);
              }
              else
              {
                v36 = -2147467259;
              }
              if ( v35 )
              {
                if ( (_DWORD)v34 )
                {
                  v45 = (__int64 *)v35;
                  do
                  {
                    SafeRelease<IViewSettings>(v45++);
                    --v34;
                  }
                  while ( v34 );
                }
                CoTaskMemFree(v35);
              }
              if ( v36 >= 0 )
              {
                StringCchCopyW((char *)v62, 40LL, (char *)v59);
                CoTaskMemFree(v59);
              }
              v26 = v51;
            }
            if ( !v62[0] )
              GetUnescapedUrlIfAppropriate(*(const struct _ITEMIDLIST_ABSOLUTE **)(v30 + 56), v62, 0x28u);
          }
        }
        SHCleanupUrlForDisplay(v62, 40LL, v31, v13);
        v37 = -2147467259;
        v38 = SHFixAmpersands(v62);
        v39 = (WCHAR *)v38;
        if ( v38 )
        {
          if ( a4 )
          {
            v37 = (*(__int64 (__fastcall **)(struct IShellTravelLogUI *, _QWORD, const WCHAR *, __int64))(*(_QWORD *)a4 + 32LL))(
                    a4,
                    (unsigned int)v8,
                    v38,
                    2LL);
          }
          else if ( a3 )
          {
            InsertMenuW(a3, uPosition, 0x400u, v8, v38);
            v37 = 0;
          }
          LocalFree(v39);
          v27 = pidl;
          if ( v37 >= 0 )
            ++v49;
          goto LABEL_55;
        }
        goto LABEL_54;
      }
LABEL_55:
      --v26;
      --v8;
      v27 = (ITEMIDLIST *)((char *)v27 - 1);
      v51 = v26;
      pidl = v27;
      if ( !v27 )
        goto LABEL_32;
    }
    while ( 1 )
    {
      if ( !v30 )
        goto LABEL_54;
      v30 = *(_QWORD *)(v30 + 120);
      if ( v30 )
        break;
LABEL_86:
      if ( !v28 )
      {
LABEL_40:
        v27 = pidl;
        goto LABEL_41;
      }
    }
    v41 = 0LL;
    if ( *(_DWORD *)(v30 + 36) != 2 || v29 )
    {
      pv = 0LL;
      v61 = 0LL;
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *, struct IUnknown *))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_0ad364ce_adcb_11d3_8269_00805fc732c0,
             &v61,
             v13) >= 0 )
      {
        v42 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v61 + 32LL))(
                v61,
                *(unsigned int *)(v30 + 72),
                *(_QWORD *)(v30 + 40),
                &pv);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
        if ( v42 >= 0 )
        {
          v41 = pv;
          v43 = 1;
LABEL_81:
          pv = 0LL;
          if ( v41 )
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v41 + 16LL))(v41);
          if ( v43 )
          {
            ++v28;
            if ( !v29 || (v29 = 1, *(_DWORD *)(v30 + 36) != 2) )
              v29 = 0;
          }
          goto LABEL_86;
        }
      }
      v41 = pv;
    }
    v43 = 0;
    goto LABEL_81;
  }
  if ( v10 )
  {
    v46 = -v10;
    v47 = v8 - v10;
    do
    {
      if ( (int)CTravelLog::_FindEntryByOffset(this, a2, v46, &v59) >= 0 )
      {
        CTravelEntry::GetDisplayName(v59, v62, 0x28u, v48);
        if ( CTravelLog::_InsertTravelLogItem((CTravelLog *)v62, a3, a4, uPosition, v47 + v10, v62, 2u) >= 0 )
          ++v11;
      }
      ++v46;
      --v10;
    }
    while ( v10 );
    v49 = v11;
  }
LABEL_32:
  LOBYTE(v9) = v49 <= 0;
  return v9;
}
