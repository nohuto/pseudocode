/*
 * XREFs of ?GetPropertyValue@BadgeWindowAccessibility@@UEAAJHPEAUtagVARIANT@@@Z @ 0x1801E3600
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1801E3764 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BadgeWindowAccessibility::GetPropertyValue(
        BadgeWindowAccessibility *this,
        int a2,
        struct tagVARIANT *a3)
{
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  HRESULT inited; // edi
  __int64 v11; // rdx
  const unsigned __int16 *v12; // rcx
  __int64 v14; // rax
  int v15; // eax
  unsigned int v16; // esi
  __int128 v17; // [rsp+20h] [rbp-50h] BYREF
  __int128 v18; // [rsp+30h] [rbp-40h]
  DOUBLE prgn[2]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v20; // [rsp+50h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  VariantInit(a3);
  v6 = a2 - 30001;
  if ( v6 )
  {
    v7 = v6 - 2;
    if ( v7 )
    {
      v8 = v7 - 2;
      if ( !v8 )
      {
        if ( *((_BYTE *)this + 48) )
          v12 = (const unsigned __int16 *)*((_QWORD *)this + 7);
        else
          v12 = (const unsigned __int16 *)*((_QWORD *)this + 10);
        inited = InitVariantFromString(v12, a3);
        if ( inited >= 0 )
          return 0LL;
        v11 = 72LL;
        goto LABEL_20;
      }
      v9 = v8 - 6;
      if ( v9 )
      {
        if ( v9 == 6 )
        {
          a3->vt = 11;
          a3->iVal = 0;
        }
        return 0LL;
      }
      inited = InitVariantFromString(L"Enterprise Chrome Window", a3);
      if ( inited < 0 )
      {
        v11 = 68LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
          (const char *)(unsigned int)inited);
        return (unsigned int)inited;
      }
    }
    else
    {
      a3->vt = 3;
      a3->lVal = 50022;
    }
    return 0LL;
  }
  v14 = *((_QWORD *)this + 1);
  v17 = 0LL;
  v18 = 0LL;
  v15 = (*(__int64 (__fastcall **)(char *, __int128 *))(v14 + 40))((char *)this + 8, &v17);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
      (const char *)(unsigned int)v15);
    return v16;
  }
  *(_OWORD *)prgn = v17;
  v20 = v18;
  inited = InitVariantFromDoubleArray(prgn, 4u, a3);
  if ( inited < 0 )
  {
    v11 = 90LL;
    goto LABEL_20;
  }
  return (unsigned int)inited;
}
