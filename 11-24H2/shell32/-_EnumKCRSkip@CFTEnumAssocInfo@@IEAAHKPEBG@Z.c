/*
 * XREFs of ?_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z @ 0x1805C724C
 * Callers:
 *     ?_EnumHKCR@CFTEnumAssocInfo@@IEAAJKPEAGK@Z @ 0x1805C712C (-_EnumHKCR@CFTEnumAssocInfo@@IEAAJKPEAGK@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18010815C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFTAssocStore@@QEAA@XZ @ 0x1805C6AC0 (--0CFTAssocStore@@QEAA@XZ.c)
 *     ?GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z @ 0x1805C6CF0 (-GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z.c)
 *     ?Release@CFTAssocStore@@UEAAKXZ @ 0x1805C6EF0 (-Release@CFTAssocStore@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFTEnumAssocInfo::_EnumKCRSkip(CFTEnumAssocInfo *this, int a2, const unsigned __int16 *a3)
{
  int v3; // eax
  CFTAssocStore *v7; // rdi
  int v8; // eax
  const WCHAR *FileNameW; // rax
  CFTAssocStore *v10; // rax
  CFTAssocStore *v11; // rax
  void *v12; // rbx
  CFTAssocStore *v13; // rax
  void *v14; // rbx
  CFTAssocStore *v15; // rax
  void *v16; // rbx
  CFTAssocStore *v17; // rax
  void *v18; // rbx
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int IsExe; // [rsp+48h] [rbp-B8h] BYREF
  CLSID clsid; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String1[40]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+B0h] [rbp-50h] BYREF

  v3 = *((_DWORD *)this + 134);
  IsExe = 0;
  if ( v3 )
  {
    if ( v3 == 2 )
    {
      IsExe = 1;
      if ( (a2 & 1) != 0 && SHRegGetStringEx(HKEY_CLASSES_ROOT, a3, 0LL, 2u, String1, 0x27u) >= 0 )
        return lstrcmpiW(String1, (LPCWSTR)this + 8) != 0;
    }
    return IsExe;
  }
  v7 = 0LL;
  v8 = 0;
  if ( (a2 & 1) != 0 )
  {
    if ( *a3 == 46 )
      goto LABEL_7;
  }
  else if ( *a3 != 46 )
  {
    goto LABEL_7;
  }
  v8 = 1;
  IsExe = 1;
LABEL_7:
  if ( a2 < 0 && !v8 )
  {
    ppv = 0LL;
    clsid = CLSID_QueryAssociations;
    if ( AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, _QWORD, const unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             a3,
             0LL,
             0LL) >= 0 )
      {
        clsid.Data1 = 260;
        if ( (*(int (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppv + 32LL))(ppv, 64LL, 2LL) >= 0 )
        {
          FileNameW = PathFindFileNameW(pszPath);
          if ( !StrCmpICW(FileNameW, L"explorer.exe") )
            IsExe = 1;
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  if ( (a2 & 0x40000000) != 0 && !IsExe )
  {
    ppv = 0LL;
    v10 = (CFTAssocStore *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)&clsid.Data1 = v10;
    if ( v10 )
    {
      v11 = CFTAssocStore::CFTAssocStore(v10);
      v7 = v11;
      if ( v11 )
      {
        if ( (int)CFTAssocStore::GetAssocInfo(v11, a3, 1u, (struct IAssocInfo **)&ppv) >= 0 )
        {
          v12 = ppv;
          (*(void (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)ppv + 64LL))(ppv, 2048LL, &IsExe);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
        }
      }
    }
  }
  if ( (a2 & 0x1000000) != 0 && !IsExe )
    IsExe = PathIsExe(a3);
  if ( (a2 & 0x10000000) != 0 && (a2 & 0x30000000) != 0x30000000 && !IsExe )
  {
    ppv = 0LL;
    if ( v7 )
      goto LABEL_30;
    v13 = (CFTAssocStore *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)&clsid.Data1 = v13;
    if ( !v13 )
    {
      v7 = 0LL;
      goto LABEL_32;
    }
    v7 = CFTAssocStore::CFTAssocStore(v13);
    if ( v7 )
    {
LABEL_30:
      if ( (int)CFTAssocStore::GetAssocInfo(v7, a3, 1u, (struct IAssocInfo **)&ppv) >= 0 )
      {
        v14 = ppv;
        clsid.Data1 = 0;
        (*(void (__fastcall **)(void *, __int64, CLSID *))(*(_QWORD *)ppv + 64LL))(ppv, 512LL, &clsid);
        IsExe = clsid.Data1 == 0;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
  }
LABEL_32:
  if ( (a2 & 0x20000000) != 0 && (a2 & 0x30000000) != 0x30000000 && !IsExe )
  {
    ppv = 0LL;
    if ( v7 )
      goto LABEL_38;
    v15 = (CFTAssocStore *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)&clsid.Data1 = v15;
    if ( v15 )
    {
      v7 = CFTAssocStore::CFTAssocStore(v15);
      if ( v7 )
      {
LABEL_38:
        if ( (int)CFTAssocStore::GetAssocInfo(v7, a3, 1u, (struct IAssocInfo **)&ppv) >= 0 )
        {
          v16 = ppv;
          (*(void (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)ppv + 64LL))(ppv, 512LL, &IsExe);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
        }
      }
    }
    else
    {
      v7 = 0LL;
    }
  }
  if ( (a2 & 0x2000000) != 0 && !IsExe )
  {
    ppv = 0LL;
    if ( !v7 )
    {
      v17 = (CFTAssocStore *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
      *(_QWORD *)&clsid.Data1 = v17;
      if ( !v17 )
        return IsExe;
      v7 = CFTAssocStore::CFTAssocStore(v17);
      if ( !v7 )
        return IsExe;
    }
    if ( (int)CFTAssocStore::GetAssocInfo(v7, a3, 2u, (struct IAssocInfo **)&ppv) < 0 )
    {
LABEL_48:
      CFTAssocStore::Release(v7);
      return IsExe;
    }
    v18 = ppv;
    clsid.Data1 = 0;
    (*(void (__fastcall **)(void *, __int64, CLSID *))(*(_QWORD *)ppv + 64LL))(ppv, 4096LL, &clsid);
    IsExe = clsid.Data1 == 0;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  if ( v7 )
    goto LABEL_48;
  return IsExe;
}
