/*
 * XREFs of ?GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z @ 0x1805C7F50
 * Callers:
 *     <none>
 * Callees:
 *     ?RSGetDWORDValue@CRegSupport@@QEAAHPEBG0PEAK@Z @ 0x18018F7A4 (-RSGetDWORDValue@CRegSupport@@QEAAHPEBG0PEAK@Z.c)
 *     ?_GetAppIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x1801E55A4 (-_GetAppIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFTAssocStore@@QEAA@XZ @ 0x1805C6AC0 (--0CFTAssocStore@@QEAA@XZ.c)
 *     ?GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z @ 0x1805C6CF0 (-GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z.c)
 *     ?Release@CFTAssocStore@@UEAAKXZ @ 0x1805C6EF0 (-Release@CFTAssocStore@@UEAAKXZ.c)
 *     ?_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z @ 0x1805C9658 (-_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z.c)
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x1805C98E0 (-_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 *     ?_GetProgIDEditFlags@CFTAssocInfo@@IEAAJPEAK@Z @ 0x1805C9BEC (-_GetProgIDEditFlags@CFTAssocInfo@@IEAAJPEAK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFTAssocInfo::GetDWORD(CFTAssocInfo *this, unsigned int a2, unsigned int *a3)
{
  int v5; // eax
  int v6; // esi
  bool v7; // zf
  int ExtDocIcon; // edi
  const unsigned __int16 *v10; // rbx
  struct IAssocInfo *v11; // rax
  CFTAssocStore *v12; // rax
  CFTAssocStore *v13; // r15
  struct IAssocInfo *v14; // rbx
  struct IAssocInfo *v15; // rbx
  struct IAssocInfo *v17[2]; // [rsp+30h] [rbp-A8h] BYREF
  int v18[4]; // [rsp+40h] [rbp-98h] BYREF
  unsigned __int16 v19[40]; // [rsp+50h] [rbp-88h] BYREF

  if ( *((_DWORD *)this + 274) == 1 )
  {
    switch ( a2 )
    {
      case 1u:
        return (unsigned int)CFTAssocInfo::_GetAppIcon(this, (unsigned int)(*((_DWORD *)this + 274) - 1), (int *)a3);
      case 4u:
      case 8u:
        v10 = (const unsigned __int16 *)((char *)this + 576);
        ExtDocIcon = CFTAssocInfo::_GetExtDocIcon(this, (const unsigned __int16 *)this + 288, a2 == 4, (int *)a3);
        if ( ExtDocIcon < 0 )
        {
          v18[0] = 39;
          v17[0] = 0LL;
          v11 = (struct IAssocInfo *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
          v17[1] = v11;
          if ( v11 )
          {
            v12 = CFTAssocStore::CFTAssocStore(v11);
            v13 = v12;
            if ( v12 )
            {
              ExtDocIcon = CFTAssocStore::GetAssocInfo(v12, v10, 1u, v17);
              if ( ExtDocIcon >= 0 )
              {
                v14 = v17[0];
                ExtDocIcon = (*(__int64 (__fastcall **)(struct IAssocInfo *, __int64, unsigned __int16 *, int *))(*(_QWORD *)v17[0] + 48LL))(
                               v17[0],
                               4LL,
                               v19,
                               v18);
                (*(void (__fastcall **)(struct IAssocInfo *))(*(_QWORD *)v14 + 16LL))(v14);
                if ( ExtDocIcon >= 0 )
                {
                  ExtDocIcon = CFTAssocStore::GetAssocInfo(v13, v19, 2u, v17);
                  if ( ExtDocIcon >= 0 )
                  {
                    v15 = v17[0];
                    ExtDocIcon = (*(__int64 (__fastcall **)(struct IAssocInfo *, _QWORD, unsigned int *))(*(_QWORD *)v17[0] + 56LL))(
                                   v17[0],
                                   a2,
                                   a3);
                    (*(void (__fastcall **)(struct IAssocInfo *))(*(_QWORD *)v15 + 16LL))(v15);
                  }
                }
              }
              CFTAssocStore::Release(v13);
            }
          }
        }
        return (unsigned int)ExtDocIcon;
      case 0x10000004u:
        return (unsigned int)CFTAssocInfo::_GetAppIcon(this, (unsigned int)(*((_DWORD *)this + 274) - 1), (int *)a3);
    }
    return (unsigned int)-2147024809;
  }
  if ( *((_DWORD *)this + 274) != 2 )
    return (unsigned int)-2147024809;
  v5 = *((_DWORD *)this + 405);
  v6 = 0;
  if ( !v5 )
  {
    v7 = a2 == 4;
    if ( a2 != 4 )
    {
      if ( a2 != 8 )
      {
        if ( a2 == 16 )
          return (unsigned int)CFTAssocInfo::_GetProgIDEditFlags(this, a3);
        return (unsigned int)-2147024809;
      }
      v7 = 0;
    }
    LOBYTE(v6) = v7;
    return (unsigned int)CFTAssocInfo::_GetProgIDDocIcon(this, v6, (int *)a3);
  }
  ExtDocIcon = -2147024809;
  if ( v5 == 4 && a2 == 32 )
  {
    if ( (unsigned int)CRegSupport::RSGetDWORDValue((CFTAssocInfo *)((char *)this + 8), 0LL, L"EditFlags", a3) )
    {
      return 0;
    }
    else
    {
      *a3 = 0;
      return 1;
    }
  }
  return (unsigned int)ExtDocIcon;
}
