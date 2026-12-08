/*
 * XREFs of ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z
 * Callers:
 *     ?InsertMenuEntries@CTravelLog@@UEAAJPEAUIUnknown@@PEAUHMENU__@@HHHK@Z
 *     ?PopulateTravelLogUI@CTravelLog@@UEAAJPEAUIUnknown@@0HHK@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z
 *     ?_InsertTravelLogItem@CTravelLog@@IEAAJPEAUHMENU__@@PEAUIShellTravelLogUI@@HHPEBGK@Z
 *     ?CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z
 *     ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z
 *     ?GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z
 *     ?SHFixAmpersands@@YAPEAGPEBG@Z
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHCleanupUrlForDisplay
 *     SHGetFilterNameForIDList
 */

__int64 __fastcall CTravelLog::_PopulateTravelLogUI(
        CTravelLog *this,
        struct IUnknown *a2,
        HMENU a3,
        struct IShellTravelLogUI *a4,
        UINT uPosition,
        int a6,
        unsigned int a7,
        char a8)
{
  unsigned int v8; // r12d
  unsigned int v9; // edi
  signed int v10; // ebx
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
  const ITEMIDLIST *ID; // rax
  LPVOID v41; // rcx
  int v42; // ebx
  int v43; // ebx
  struct IFilterCondition *v44; // rcx
  IUnknown *v45; // r15
  int v46; // esi
  unsigned int v47; // r12d
  int v48; // [rsp+40h] [rbp-C0h]
  signed int v49; // [rsp+44h] [rbp-BCh]
  int v50; // [rsp+44h] [rbp-BCh]
  struct IFilterCondition **v55; // [rsp+68h] [rbp-98h] BYREF
  LPITEMIDLIST pidl; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v57[2]; // [rsp+78h] [rbp-88h] BYREF
  struct CTravelEntry *v58; // [rsp+80h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-78h] BYREF
  __int64 v60; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v61[40]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v62[264]; // [rsp+F0h] [rbp-10h] BYREF

  v8 = a7;
  v9 = 0;
  v10 = a7 - a6;
  v11 = 0;
  v12 = this;
  v13 = a2;
  v58 = 0LL;
  v48 = 0;
  LODWORD(pidl) = a8 & 1;
  if ( (a8 & 1) == 0 )
  {
    v10 = a7 - a6 + 1;
  }
  v14 = a8 & 0x31;
  v57[0] = v14;
  if ( v14 == 49 )
  {
    v15 = v10 / 2;
    v10 -= v10 / 2;
  }
  else
  {
    if ( (a8 & 0x20) == 0 )
    {
      goto LABEL_17;
    }
    v15 = v10;
    v10 = 0;
  }
  v49 = v10;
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
        {
          goto LABEL_14;
        }
        v17 = *(_QWORD *)(v17 + 128);
        if ( v17 )
        {
          if ( CTravelEntry::CanInvoke((CTravelEntry *)v17, v13, v19) )
          {
            --v18;
            if ( !v19 || (v19 = 1, *(_DWORD *)(v17 + 36) != 2) )
            {
              v19 = 0;
            }
          }
          v13 = a2;
        }
      }
      while ( v18 );
      if ( !v17 )
      {
LABEL_14:
        v58 = 0LL;
        goto LABEL_15;
      }
      v58 = (struct CTravelEntry *)v17;
      CTravelEntry::GetDisplayName((CTravelEntry *)v17, (char *)v61, 0x28u);
      if ( (int)CTravelLog::_InsertTravelLogItem(v20, a3, a4, uPosition, v8, v61, 4u) >= 0 )
      {
        ++v16;
      }
LABEL_15:
      v13 = a2;
      --v15;
      v12 = this;
      --v8;
    }
    while ( v15 > 0 );
    v14 = v57[0];
    v48 = v16;
    v11 = v16;
    v10 = v49;
  }
LABEL_17:
  if ( (_DWORD)pidl )
  {
    lpVtbl = v13->lpVtbl;
    v61[0] = 0;
    *(_QWORD *)v57 = 0LL;
    if ( ((int (__fastcall *)(struct IUnknown *, GUID *, unsigned int *))lpVtbl->QueryInterface)(
           v13,
           &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
           v57) >= 0 )
    {
      pidl = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, LPITEMIDLIST *))(**(_QWORD **)v57 + 112LL))(*(_QWORD *)v57, &pidl) >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, unsigned __int16 *, __int64))(**(_QWORD **)v57 + 24LL))(
               *(_QWORD *)v57,
               0LL,
               v62,
               260LL) >= 0 )
        {
          StringCchCopyW((char *)v61, 40LL, (char *)v62);
        }
        else if ( pidl )
        {
          pv = 0LL;
          ID = ILFindLastID(pidl);
          if ( (int)SHGetFilterNameForIDList(ID, &pv) >= 0 )
          {
            StringCchCopyW((char *)v61, 40LL, (char *)pv);
            CoTaskMemFree(pv);
          }
          if ( !v61[0] )
          {
            GetUnescapedUrlIfAppropriate(pidl, v61, 0x28u);
          }
        }
        ILFree(pidl);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v57 + 16LL))(*(_QWORD *)v57);
    }
    if ( v61[0] )
    {
      v22 = -2147467259;
      lpNewItem = SHFixAmpersands(v61);
      v24 = (WCHAR *)lpNewItem;
      if ( lpNewItem )
      {
        if ( a4 )
        {
          v22 = (*(__int64 (__fastcall **)(struct IShellTravelLogUI *, _QWORD, const WCHAR *, __int64))(*(_QWORD *)a4 + 32LL))(
                  a4,
                  v8,
                  lpNewItem,
                  1LL);
        }
        else if ( a3 )
        {
          InsertMenuW(a3, uPosition, 0x408u, (int)v8, lpNewItem);
          v22 = 0;
        }
        LocalFree(v24);
        if ( v22 >= 0 )
        {
          v48 = ++v11;
          --v8;
        }
      }
    }
  }
  if ( v14 == 49 )
  {
    if ( v10 < 1 )
    {
      goto LABEL_32;
    }
    v26 = -1;
    v27 = (ITEMIDLIST *)(unsigned int)v10;
    v50 = -1;
    pidl = (LPITEMIDLIST)(unsigned int)v10;
    while ( 1 )
    {
      v28 = v26;
      v29 = 1;
      v30 = *((_QWORD *)this + 5);
      if ( v26 < 0 )
      {
        break;
      }
      if ( v26 > 0 )
      {
        while ( v30 )
        {
          v30 = *(_QWORD *)(v30 + 128);
          if ( v30 )
          {
            if ( CTravelEntry::CanInvoke((CTravelEntry *)v30, a2, v29) )
            {
              --v28;
              if ( !v29 || (v29 = 1, *(_DWORD *)(v30 + 36) != 2) )
              {
                v29 = 0;
              }
            }
          }
          if ( !v28 )
          {
            goto LABEL_40;
          }
        }
LABEL_54:
        v27 = pidl;
        goto LABEL_55;
      }
LABEL_41:
      if ( v30 )
      {
        v61[0] = 0;
        v31 = *(char **)(v30 + 80);
        if ( v31 && *(_WORD *)v31 )
        {
          StringCchCopyW((char *)v61, 40LL, v31);
        }
        else
        {
          v32 = *(const ITEMIDLIST **)(v30 + 56);
          if ( v32 )
          {
            v58 = 0LL;
            v33 = ILFindLastID(v32);
            v58 = 0LL;
            v57[0] = 0;
            v55 = 0LL;
            if ( (int)SHGetFiltersFromIDList(v33, &v55, v57) >= 0 )
            {
              v34 = v57[0];
              v35 = v55;
              if ( v57[0] )
              {
                v44 = v55[v57[0] - 1];
                v36 = (*(__int64 (__fastcall **)(struct IFilterCondition *, _QWORD, struct CTravelEntry **))(*(_QWORD *)v44 + 64LL))(
                        v44,
                        0LL,
                        &v58);
              }
              else
              {
                v36 = -2147467259;
              }
              if ( v35 )
              {
                if ( (_DWORD)v34 )
                {
                  v45 = (IUnknown *)v35;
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
                StringCchCopyW((char *)v61, 40LL, (char *)v58);
                CoTaskMemFree(v58);
              }
              v26 = v50;
            }
            if ( !v61[0] )
            {
              GetUnescapedUrlIfAppropriate(*(const ITEMIDLIST **)(v30 + 56), v61, 0x28u);
            }
          }
        }
        SHCleanupUrlForDisplay(v61, 0x28u);
        v37 = -2147467259;
        v38 = SHFixAmpersands(v61);
        v39 = (WCHAR *)v38;
        if ( v38 )
        {
          if ( a4 )
          {
            v37 = (*(__int64 (__fastcall **)(struct IShellTravelLogUI *, _QWORD, const WCHAR *, __int64))(*(_QWORD *)a4 + 32LL))(
                    a4,
                    v8,
                    v38,
                    2LL);
          }
          else if ( a3 )
          {
            InsertMenuW(a3, uPosition, 0x400u, (int)v8, v38);
            v37 = 0;
          }
          LocalFree(v39);
          v27 = pidl;
          if ( v37 >= 0 )
          {
            ++v48;
          }
          goto LABEL_55;
        }
        goto LABEL_54;
      }
LABEL_55:
      --v26;
      --v8;
      v27 = (ITEMIDLIST *)((char *)v27 - 1);
      v50 = v26;
      pidl = v27;
      if ( !v27 )
      {
        goto LABEL_32;
      }
    }
    while ( 1 )
    {
      if ( !v30 )
      {
        goto LABEL_54;
      }
      v30 = *(_QWORD *)(v30 + 120);
      if ( v30 )
      {
        break;
      }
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
      v60 = 0LL;
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *, struct IUnknown *))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_0ad364ce_adcb_11d3_8269_00805fc732c0,
             &v60,
             v13) >= 0 )
      {
        v42 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v60 + 32LL))(
                v60,
                *(unsigned int *)(v30 + 72),
                *(_QWORD *)(v30 + 40),
                &pv);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
        if ( v42 >= 0 )
        {
          v41 = pv;
          v43 = 1;
LABEL_81:
          pv = 0LL;
          if ( v41 )
          {
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v41 + 16LL))(v41);
          }
          if ( v43 )
          {
            ++v28;
            if ( !v29 || (v29 = 1, *(_DWORD *)(v30 + 36) != 2) )
            {
              v29 = 0;
            }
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
      if ( (int)CTravelLog::_FindEntryByOffset(this, a2, v46, &v58) >= 0 )
      {
        CTravelEntry::GetDisplayName(v58, (char *)v61, 0x28u);
        if ( (int)CTravelLog::_InsertTravelLogItem((CTravelLog *)v61, a3, a4, uPosition, v47 + v10, v61, 2u) >= 0 )
        {
          ++v11;
        }
      }
      ++v46;
      --v10;
    }
    while ( v10 );
    v48 = v11;
  }
LABEL_32:
  LOBYTE(v9) = v48 <= 0;
  return v9;
}
