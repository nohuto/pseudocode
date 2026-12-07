/*
 * XREFs of ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z
 * Callers:
 *     ?GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z
 * Callees:
 *     ??0CFTAssocStore@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z
 *     ?EnumAssocInfo@CFTAssocStore@@UEAAJKPEBGKPEAPEAUIEnumAssocInfo@@@Z
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z
 *     ?Release@CFTAssocStore@@UEAAKXZ
 *     ?RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFTAssocInfo::_GetProgIDDocIcon(CFTAssocInfo *this, int a2, int *a3)
{
  const unsigned __int16 *v3; // r12
  bool v4; // zf
  void *v8; // rax
  CFTAssocStore *v9; // rdi
  int v10; // ebx
  __int64 v11; // rdi
  int ExtDocIcon; // ebx
  CFTAssocInfo *v13; // rcx
  int v14; // eax
  int CachedImageIndexW; // eax
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+48h] [rbp-B8h] BYREF
  CLSID clsid; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszIconFile[272]; // [rsp+60h] [rbp-A0h] BYREF

  v3 = (const unsigned __int16 *)((char *)this + 576);
  v4 = *((_DWORD *)this + 274) == 2;
  v18 = 0;
  *(_QWORD *)&clsid.Data1 = 0LL;
  if ( v4 )
  {
    CFTAssocInfo::GetBOOL(this, 0x4000u, (unsigned int *)&v18);
    if ( v18 )
    {
      goto LABEL_12;
    }
  }
  v8 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  ppv = v8;
  if ( !v8 )
  {
    goto LABEL_12;
  }
  v9 = CFTAssocStore::CFTAssocStore((CFTAssocStore *)v8);
  if ( !v9 )
  {
    goto LABEL_12;
  }
  v10 = CFTAssocStore::EnumAssocInfo(v9, 1u, v3, 2u, (struct IEnumAssocInfo **)&clsid);
  CFTAssocStore::Release(v9);
  if ( v10 < 0 )
  {
    goto LABEL_12;
  }
  v11 = *(_QWORD *)&clsid.Data1;
  ExtDocIcon = -2147467259;
  ppv = 0LL;
  do
  {
    if ( (*(unsigned int (__fastcall **)(__int64, void **))(*(_QWORD *)v11 + 32LL))(v11, &ppv) )
    {
      break;
    }
    clsid.Data1 = 260;
    ExtDocIcon = (*(__int64 (__fastcall **)(void *, __int64, WCHAR *, CLSID *))(*(_QWORD *)ppv + 48LL))(
                   ppv,
                   2LL,
                   pszIconFile,
                   &clsid);
    if ( ExtDocIcon >= 0 )
    {
      ExtDocIcon = CFTAssocInfo::_GetExtDocIcon(v13, pszIconFile, a2, a3);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  while ( ExtDocIcon < 0 );
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  if ( ExtDocIcon < 0 )
  {
LABEL_12:
    clsid.Data1 = 272;
    if ( !CFTAssocInfo::_himlSysLarge || !CFTAssocInfo::_himlSysSmall )
    {
      Shell_GetImageLists(&CFTAssocInfo::_himlSysLarge, &CFTAssocInfo::_himlSysSmall);
    }
    pszIconFile[0] = 0;
    if ( (unsigned int)CRegSupport::RSGetTextValue(
                         (REGSAM *)this + 2,
                         L"DefaultIcon",
                         0LL,
                         (unsigned __int8 *)pszIconFile,
                         &clsid.Data1)
      && pszIconFile[0]
      && (v14 = PathParseIconLocationW(pszIconFile),
          CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v14, 0),
          *a3 = CachedImageIndexW,
          CachedImageIndexW != -1) )
    {
      return 0;
    }
    else
    {
      ppv = 0LL;
      clsid = CLSID_QueryAssociations;
      if ( AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv) < 0 )
      {
        goto LABEL_24;
      }
      ExtDocIcon = (*(__int64 (__fastcall **)(void *, _QWORD, const unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
                     ppv,
                     0LL,
                     v3,
                     0LL,
                     0LL);
      if ( ExtDocIcon >= 0 )
      {
        clsid.Data1 = 260;
        ExtDocIcon = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppv + 32LL))(ppv, 64LL, 2LL);
        if ( ExtDocIcon >= 0 )
        {
          *a3 = Shell_GetCachedImageIndexW(pszIconFile, 0, 1u);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( ExtDocIcon < 0 )
      {
LABEL_24:
        *a3 = 0;
        return 0;
      }
    }
  }
  return (unsigned int)ExtDocIcon;
}
