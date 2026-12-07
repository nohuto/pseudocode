/*
 * XREFs of ?_Next@CACBackgroundJob@@IEAAJPEAGKPEAK@Z
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KKPEAUIAutoCompTestHook@@@Z
 * Callees:
 *     ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CACBackgroundJob::_Next(CACBackgroundJob *this, char *a2, __int64 a3, unsigned int *a4)
{
  __int64 v4; // r10
  CACLIShellFolder *v7; // rcx
  int (__fastcall *v8)(CACLIShellFolder *, int, unsigned __int16 **, unsigned int *); // rax
  int v9; // eax
  int v10; // ebx
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-30h] BYREF

  v4 = *((_QWORD *)this + 2);
  if ( v4 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, char *, __int64))(*(_QWORD *)v4 + 56LL))(
                           *((_QWORD *)this + 2),
                           a2,
                           2084LL);
  }
  else
  {
    v7 = (CACLIShellFolder *)*((_QWORD *)this + 1);
    pv = 0LL;
    v13 = 0;
    v8 = *(int (__fastcall **)(CACLIShellFolder *, int, unsigned __int16 **, unsigned int *))(*(_QWORD *)v7 + 24LL);
    if ( v8 == CACLIShellFolder::Next )
    {
      v9 = CACLIShellFolder::Next(v7, 1, (unsigned __int16 **)&pv, &v13);
    }
    else
    {
      v9 = v8(v7, 1, (unsigned __int16 **)&pv, &v13);
    }
    v10 = v9;
    if ( !v9 )
    {
      v10 = StringCchCopyW(a2, 2084LL, (char *)pv);
      if ( v10 < 0 )
      {
        *(_WORD *)a2 = 0;
      }
      if ( a4 )
      {
        *a4 = 0;
      }
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v10;
}
