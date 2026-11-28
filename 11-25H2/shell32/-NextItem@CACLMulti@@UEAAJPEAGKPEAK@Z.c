/*
 * XREFs of ?NextItem@CACLMulti@@UEAAJPEAGKPEAK@Z @ 0x18044C820
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItem @ 0x18013145C (DSA_GetItem.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CACLMulti::NextItem(CACLMulti *this, char *a2, unsigned int a3, unsigned int *a4)
{
  __int64 v4; // r14
  unsigned int v5; // ebx
  struct _DSA *v9; // rax
  int v10; // ecx
  LPVOID pv; // [rsp+30h] [rbp-78h] BYREF
  __int128 pitem; // [rsp+38h] [rbp-70h] BYREF
  __int128 v14; // [rsp+48h] [rbp-60h]
  int v15; // [rsp+58h] [rbp-50h] BYREF

  v4 = a3;
  v5 = 1;
  if ( a2 )
  {
    v9 = (struct _DSA *)*((_QWORD *)this + 6);
    if ( !v9 )
      return v5;
    v10 = *((_DWORD *)this + 11);
    while ( 1 )
    {
      if ( v10 >= *(_DWORD *)v9 )
        return v5;
      pitem = 0LL;
      v14 = 0LL;
      if ( DSA_GetItem(v9, v10, &pitem) )
        break;
LABEL_11:
      v10 = *((_DWORD *)this + 11) + 1;
      *((_DWORD *)this + 11) = v10;
      v9 = (struct _DSA *)*((_QWORD *)this + 6);
    }
    if ( (_QWORD)v14 )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD, unsigned int *))(*(_QWORD *)v14 + 56LL))(
             v14,
             a2,
             (unsigned int)v4,
             a4);
    }
    else if ( *((_QWORD *)&pitem + 1) )
    {
      pv = 0LL;
      v15 = 0;
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID *, int *))(**((_QWORD **)&pitem + 1) + 24LL))(
             *((_QWORD *)&pitem + 1),
             1LL,
             &pv,
             &v15);
      if ( !v5 )
      {
        StringCchCopyW(a2, v4, (char *)pv);
        if ( a4 )
          *a4 &= v5;
        CoTaskMemFree(pv);
        return v5;
      }
      goto LABEL_9;
    }
    if ( !v5 )
      return v5;
LABEL_9:
    if ( (v5 & 0x80000000) != 0 )
      v5 = 1;
    goto LABEL_11;
  }
  return (unsigned int)-2147467259;
}
