/*
 * XREFs of ?_Next@CACBackgroundJob@@IEAAJPEAGKPEAK@Z @ 0x18001BF8C
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KKPEAUIAutoCompTestHook@@@Z @ 0x1801F12A8 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KKPEAUIAutoCompTestHook@@@Z.c)
 * Callees:
 *     ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z @ 0x18001C080 (-Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CACBackgroundJob::_Next(CACBackgroundJob *this, unsigned __int16 *a2, __int64 a3, unsigned int *a4)
{
  __int64 v4; // r10
  CACLIShellFolder *v7; // rcx
  __int64 (__fastcall *v8)(CACLIShellFolder *__hidden, unsigned int, unsigned __int16 **, unsigned int *); // rax
  int v9; // eax
  int v10; // ebx
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-30h] BYREF

  v4 = *((_QWORD *)this + 2);
  if ( v4 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64))(*(_QWORD *)v4 + 56LL))(
                           *((_QWORD *)this + 2),
                           a2,
                           2084LL);
  }
  else
  {
    v7 = (CACLIShellFolder *)*((_QWORD *)this + 1);
    pv = 0LL;
    v13 = 0;
    v8 = *(__int64 (__fastcall **)(CACLIShellFolder *__hidden, unsigned int, unsigned __int16 **, unsigned int *))(*(_QWORD *)v7 + 24LL);
    if ( v8 == CACLIShellFolder::Next )
      v9 = CACLIShellFolder::Next(v7, 1u, (unsigned __int16 **)&pv, &v13);
    else
      v9 = v8(v7, 1u, (unsigned __int16 **)&pv, &v13);
    v10 = v9;
    if ( !v9 )
    {
      v10 = StringCchCopyW(a2, 0x824uLL, (const unsigned __int16 *)pv);
      if ( v10 < 0 )
        *a2 = 0;
      if ( a4 )
        *a4 = 0;
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v10;
}
