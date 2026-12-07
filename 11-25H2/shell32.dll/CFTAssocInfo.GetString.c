/*
 * XREFs of ?GetString@CFTAssocInfo@@UEAAJKPEAGPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CFTAssocStore@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_GetOpenWithInfo@CFTAssocInfo@@IEAAJPEAGK@Z
 *     ?_GetProgIDDescr@CFTAssocInfo@@IEAAJPEAGK@Z
 *     ?GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z
 *     ?Release@CFTAssocStore@@UEAAKXZ
 *     ?RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFTAssocInfo::GetString(CFTAssocInfo *this, unsigned int a2, unsigned __int8 *a3, unsigned int *a4)
{
  int AssocInfo; // edi
  int v9; // ecx
  int v10; // eax
  int v11; // eax
  char *v13; // r8
  struct IAssocInfo *v14; // rax
  CFTAssocStore *v15; // rax
  CFTAssocStore *v16; // r12
  struct IAssocInfo *v17; // rbx
  struct IAssocInfo *v18; // rbx
  struct IAssocInfo *v20[2]; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v21[4]; // [rsp+40h] [rbp-59h] BYREF
  unsigned __int16 v22[40]; // [rsp+50h] [rbp-49h] BYREF

  *(_WORD *)a3 = 0;
  AssocInfo = -2147467259;
  v9 = *((_DWORD *)this + 274) - 1;
  if ( !v9 )
  {
    switch ( a2 )
    {
      case 1u:
        v13 = (char *)this + 578;
        goto LABEL_39;
      case 2u:
        goto LABEL_11;
      case 4u:
        v11 = CRegSupport::RSGetTextValue((REGSAM *)this + 2, 0LL, 0LL, a3, a4);
        return v11 == 0 ? 0x80004005 : 0;
      case 8u:
        goto LABEL_28;
      case 0x20u:
        return (unsigned int)CFTAssocInfo::_GetOpenWithInfo(this, (unsigned __int16 *)a3, *a4);
      case 0x100u:
LABEL_28:
        v21[0] = 39;
        v20[0] = 0LL;
        v14 = (struct IAssocInfo *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
        v20[1] = v14;
        if ( v14 && (v15 = CFTAssocStore::CFTAssocStore(v14), (v16 = v15) != 0LL) )
        {
          AssocInfo = CFTAssocStore::GetAssocInfo(v15, (const unsigned __int16 *)this + 288, 1u, v20);
          if ( AssocInfo >= 0 )
          {
            v17 = v20[0];
            AssocInfo = (*(__int64 (__fastcall **)(struct IAssocInfo *, __int64, unsigned __int16 *, unsigned int *))(*(_QWORD *)v20[0] + 48LL))(
                          v20[0],
                          4LL,
                          v22,
                          v21);
            (*(void (__fastcall **)(struct IAssocInfo *))(*(_QWORD *)v17 + 16LL))(v17);
            if ( AssocInfo >= 0 )
            {
              AssocInfo = CFTAssocStore::GetAssocInfo(v16, v22, 2u, v20);
              if ( AssocInfo >= 0 )
              {
                v18 = v20[0];
                AssocInfo = (*(__int64 (__fastcall **)(struct IAssocInfo *, _QWORD, unsigned __int8 *, unsigned int *))(*(_QWORD *)v20[0] + 48LL))(
                              v20[0],
                              a2,
                              a3,
                              a4);
                (*(void (__fastcall **)(struct IAssocInfo *))(*(_QWORD *)v18 + 16LL))(v18);
              }
            }
          }
          CFTAssocStore::Release(v16);
        }
        else
        {
          return (unsigned int)-2147024882;
        }
        return (unsigned int)AssocInfo;
    }
    return (unsigned int)-2147024809;
  }
  if ( v9 != 1 )
  {
    return (unsigned int)-2147024809;
  }
  v10 = *((_DWORD *)this + 405);
  if ( !v10 )
  {
    if ( a2 != 4 )
    {
      if ( a2 != 8 )
      {
        if ( a2 == 128 )
        {
          v21[0] = *a4;
          v11 = CRegSupport::RSGetTextValue((REGSAM *)this + 2, L"shell", 0LL, a3, v21);
          return v11 == 0 ? 0x80004005 : 0;
        }
        if ( a2 == 256 )
        {
          v21[0] = *a4;
          v11 = CRegSupport::RSGetTextValue((REGSAM *)this + 2, L"DefaultIcon", 0LL, a3, v21);
          return v11 == 0 ? 0x80004005 : 0;
        }
        return (unsigned int)-2147024809;
      }
      return (unsigned int)CFTAssocInfo::_GetProgIDDescr(this, (unsigned __int16 *)a3, *a4);
    }
LABEL_11:
    v13 = (char *)this + 576;
LABEL_39:
    StringCchCopyW((char *)a3, *a4, v13);
    return 0;
  }
  if ( v10 != 4 )
  {
    return (unsigned int)-2147024809;
  }
  if ( a2 == 64 )
  {
    v13 = (char *)this + 1100;
    goto LABEL_39;
  }
  if ( a2 == 512 )
  {
    return !(unsigned int)CRegSupport::RSGetTextValue((REGSAM *)this + 2, 0LL, 0LL, a3, a4) || *(_WORD *)a3 == 0;
  }
  return (unsigned int)AssocInfo;
}
