/*
 * XREFs of ?GetSearchText@CDefView@@UEAAJPEAGI@Z @ 0x18013C140
 * Callers:
 *     ?OnMenuCommand@CDefView@@UEAAJK@Z @ 0x1802E5430 (-OnMenuCommand@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     FindIDListbyFilterFlags @ 0x18013C2C0 (FindIDListbyFilterFlags.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::GetSearchText(CDefView *this, char *a2, unsigned int a3)
{
  __int64 v3; // rbp
  char *v6; // r8
  signed int v7; // ebx
  __int64 (__fastcall *v9)(__int64, _QWORD, LPVOID *); // rdi
  __int64 v10; // rcx
  signed __int64 v11; // r8
  unsigned __int16 v12; // ax
  unsigned __int16 *v13; // rax
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+28h] [rbp-40h]

  v3 = a3;
  v15 = 0LL;
  if ( (int)FindIDListbyFilterFlags(*((IUnknown **)this + 78)) >= 0 )
  {
    pv = 0LL;
    v9 = *(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v15 + 64LL);
    CoTaskMemFree(0LL);
    v7 = v9(v15, 0LL, &pv);
    if ( v7 >= 0 )
      v7 = StringCchCopyW(a2, v3, (char *)pv);
    CoTaskMemFree(pv);
  }
  else if ( *((_QWORD *)this + 55) || (v6 = (char *)*((_QWORD *)this + 125)) == 0LL )
  {
    v10 = v3;
    if ( (unsigned __int64)(v3 - 1) > 0x7FFFFFFE )
    {
      v7 = -2147024809;
      if ( (_DWORD)v3 )
        *(_WORD *)a2 = 0;
    }
    else
    {
      v11 = (char *)&pszStart - a2;
      do
      {
        if ( !(2147483646 - v3 + v10) )
          break;
        v12 = *(_WORD *)&a2[v11];
        if ( !v12 )
          break;
        *(_WORD *)a2 = v12;
        a2 += 2;
        --v10;
      }
      while ( v10 );
      v13 = (unsigned __int16 *)(a2 - 2);
      if ( v10 )
        v13 = (unsigned __int16 *)a2;
      *v13 = 0;
      v7 = v10 == 0 ? 0x8007007A : 0;
    }
  }
  else
  {
    v7 = StringCchCopyW(a2, (unsigned int)v3, v6);
  }
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  return (unsigned int)v7;
}
