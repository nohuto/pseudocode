/*
 * XREFs of ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z @ 0x1805C7BD0
 * Callers:
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x1805C98E0 (-_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 * Callees:
 *     ?RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z @ 0x1800DA5E8 (-RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z @ 0x1805B3100 (-RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z.c)
 *     ?RSValueExist@CRegSupport@@UEAAHPEBG0@Z @ 0x1805B3150 (-RSValueExist@CRegSupport@@UEAAHPEBG0@Z.c)
 *     ??0CFTAssocStore@@QEAA@XZ @ 0x1805C6AC0 (--0CFTAssocStore@@QEAA@XZ.c)
 *     ?GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z @ 0x1805C6CF0 (-GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z.c)
 *     ?Release@CFTAssocStore@@UEAAKXZ @ 0x1805C6EF0 (-Release@CFTAssocStore@@UEAAKXZ.c)
 *     ?_IsBrowseInPlace@CFTAssocInfo@@IEAAJPEAH@Z @ 0x1805C9C1C (-_IsBrowseInPlace@CFTAssocInfo@@IEAAJPEAH@Z.c)
 *     ?_IsEditFlagSet@CFTAssocInfo@@IEAAJKPEAH@Z @ 0x1805C9CB8 (-_IsEditFlagSet@CFTAssocInfo@@IEAAJKPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFTAssocInfo::GetBOOL(CFTAssocInfo *this, unsigned int a2, int *a3)
{
  int AssocInfo; // esi
  int v6; // ecx
  bool v7; // zf
  int v8; // eax
  CFTAssocStore *v10; // rax
  CFTAssocStore *v11; // rax
  CFTAssocStore *v12; // r12
  __int64 v13; // rbx
  __int64 v14; // rbx
  HKEY v15; // rcx
  int v16; // ecx
  void *ppv[2]; // [rsp+40h] [rbp-59h] BYREF
  CLSID clsid; // [rsp+50h] [rbp-49h] BYREF
  unsigned __int16 v20[40]; // [rsp+60h] [rbp-39h] BYREF

  AssocInfo = -2147467259;
  v6 = *((_DWORD *)this + 274) - 1;
  if ( !v6 )
  {
    switch ( a2 )
    {
      case 0x200u:
        LODWORD(ppv[0]) = 39;
        if ( !CRegSupport::RSGetTextValue(
                (CFTAssocInfo *)((char *)this + 8),
                0LL,
                0LL,
                (unsigned __int8 *)v20,
                (const unsigned int *)ppv)
          || (v16 = 1, !v20[0]) )
        {
          v16 = 0;
        }
        *a3 = v16;
        break;
      case 0x400u:
        *(_QWORD *)&clsid.Data1 = 0LL;
        if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, (LPCWSTR)this + 288, 0, 0x20019u, (PHKEY)&clsid) )
        {
          *a3 = 0;
        }
        else
        {
          v15 = *(HKEY *)&clsid.Data1;
          *a3 = 1;
          RegCloseKey(v15);
        }
        break;
      case 0x800u:
        v10 = (CFTAssocStore *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
        *(_QWORD *)&clsid.Data1 = v10;
        if ( v10 )
        {
          v11 = CFTAssocStore::CFTAssocStore(v10);
          v12 = v11;
          if ( v11 )
          {
            *(_QWORD *)&clsid.Data1 = 0LL;
            AssocInfo = CFTAssocStore::GetAssocInfo(
                          v11,
                          (const unsigned __int16 *)this + 288,
                          1u,
                          (struct IAssocInfo **)&clsid);
            if ( AssocInfo >= 0 )
            {
              v13 = *(_QWORD *)&clsid.Data1;
              LODWORD(ppv[0]) = 39;
              AssocInfo = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int16 *, void **))(**(_QWORD **)&clsid.Data1
                                                                                                  + 48LL))(
                            *(_QWORD *)&clsid.Data1,
                            4LL,
                            v20,
                            ppv);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
              if ( AssocInfo >= 0 )
              {
                AssocInfo = CFTAssocStore::GetAssocInfo(v12, v20, 2u, (struct IAssocInfo **)&clsid);
                if ( AssocInfo >= 0 )
                {
                  v14 = *(_QWORD *)&clsid.Data1;
                  AssocInfo = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)&clsid.Data1 + 64LL))(
                                *(_QWORD *)&clsid.Data1,
                                2048LL,
                                a3);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
                }
              }
            }
            CFTAssocStore::Release(v12);
          }
        }
        return (unsigned int)AssocInfo;
      case 0x2000u:
        *a3 = 0;
        ppv[0] = 0LL;
        clsid = CLSID_QueryAssociations;
        if ( AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, ppv) < 0 )
          return (unsigned int)AssocInfo;
        (*(void (__fastcall **)(void *, _QWORD, char *, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
          ppv[0],
          0LL,
          (char *)this + 576,
          0LL,
          0LL);
        if ( !(*(unsigned int (__fastcall **)(void *, _QWORD, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 48LL))(
                ppv[0],
                0LL,
                4LL,
                0LL,
                0LL,
                0LL) )
          *a3 = 1;
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
        break;
      default:
        return (unsigned int)-2147024809;
    }
    return 0;
  }
  if ( v6 != 1 )
    return (unsigned int)-2147024809;
  if ( a2 > 0x40 )
  {
    if ( a2 == 128 || a2 == 256 || a2 == 2048 || a2 == 4096 )
      return (unsigned int)CFTAssocInfo::_IsEditFlagSet(this, a2, a3);
    v7 = a2 == 0x4000;
LABEL_23:
    if ( v7 )
      return (unsigned int)CFTAssocInfo::_IsEditFlagSet(this, a2, a3);
    return (unsigned int)-2147024809;
  }
  switch ( a2 )
  {
    case 0x40u:
    case 1u:
      return (unsigned int)CFTAssocInfo::_IsEditFlagSet(this, a2, a3);
    case 4u:
      *a3 = CRegSupport::RSValueExist((CFTAssocInfo *)((char *)this + 8), 0LL, L"AlwaysShowExt");
      return 0;
    case 8u:
      return (unsigned int)CFTAssocInfo::_IsBrowseInPlace(this, a3);
  }
  if ( a2 != 16 )
  {
    v7 = a2 == 32;
    goto LABEL_23;
  }
  if ( (unsigned int)CRegSupport::RSSubKeyExist((CFTAssocInfo *)((char *)this + 8), L"DocObject") )
  {
    AssocInfo = 0;
    v8 = 1;
  }
  else
  {
    v8 = 0;
  }
  *a3 = v8;
  if ( AssocInfo < 0 )
    return 1;
  return (unsigned int)AssocInfo;
}
