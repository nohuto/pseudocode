/*
 * XREFs of ?Next@CFTEnumAssocInfo@@UEAAJPEAPEAUIAssocInfo@@@Z @ 0x1805C6F90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnumHKCR@CFTEnumAssocInfo@@IEAAJKPEAGK@Z @ 0x1805C712C (-_EnumHKCR@CFTEnumAssocInfo@@IEAAJKPEAGK@Z.c)
 *     ?_EnumProgIDActions@CFTEnumAssocInfo@@IEAAJPEAGK@Z @ 0x1805C76F8 (-_EnumProgIDActions@CFTEnumAssocInfo@@IEAAJPEAGK@Z.c)
 *     ??0CFTAssocInfo@@QEAA@XZ @ 0x1805C7824 (--0CFTAssocInfo@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CFTEnumAssocInfo::Next(CFTEnumAssocInfo *this, struct IAssocInfo **a2, unsigned int a3, unsigned int a4)
{
  int v6; // eax
  unsigned int v7; // edi
  int result; // eax
  unsigned int v9; // edx
  CFTAssocInfo *v10; // rax
  struct IAssocInfo *v11; // rcx
  __int64 v12; // r10
  unsigned __int16 v13[264]; // [rsp+40h] [rbp-238h] BYREF

  *a2 = 0LL;
  v6 = *((_DWORD *)this + 134);
  v7 = 0;
  v13[0] = 0;
  if ( !v6 )
  {
    v9 = *((_DWORD *)this + 3);
    if ( (v9 & 7) != 1 )
    {
      if ( (*((_DWORD *)this + 3) & 7) != 2 )
        return -2147024809;
      result = CFTEnumAssocInfo::_EnumHKCR(this, v9, v13, a4);
      v7 = 2;
      goto LABEL_11;
    }
LABEL_10:
    result = CFTEnumAssocInfo::_EnumHKCR(this, v9, v13, a4);
    v7 = 1;
    goto LABEL_11;
  }
  if ( v6 != 2 )
    return -2147024809;
  v9 = *((_DWORD *)this + 3);
  if ( (v9 & 7) == 1 )
    goto LABEL_10;
  if ( (*((_DWORD *)this + 3) & 7) != 4 )
    return -2147024809;
  result = CFTEnumAssocInfo::_EnumProgIDActions(this, v13, a3);
LABEL_11:
  if ( !result )
  {
    if ( v13[0] )
    {
      v10 = (CFTAssocInfo *)operator new(0x660uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v10 )
        v11 = CFTAssocInfo::CFTAssocInfo(v10);
      else
        v11 = 0LL;
      *a2 = v11;
      if ( v11 )
      {
        v12 = *(_QWORD *)v11;
        if ( (*((_BYTE *)this + 12) & 7) == 4 )
          return (*(__int64 (__fastcall **)(struct IAssocInfo *, __int64, char *))(v12 + 32))(
                   v11,
                   2LL,
                   (char *)this + 16);
        else
          return (*(__int64 (__fastcall **)(struct IAssocInfo *, _QWORD, unsigned __int16 *))(v12 + 24))(v11, v7, v13);
      }
      else
      {
        return -2147024882;
      }
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
