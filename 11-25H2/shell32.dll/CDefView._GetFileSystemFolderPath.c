/*
 * XREFs of ?_GetFileSystemFolderPath@CDefView@@AEAAJPEAPEAGPEA_N@Z
 * Callers:
 *     ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z
 *     ?_ZoneCheck@CDefView@@AEAAJKK@Z
 *     ?PreWarmZoneCheckAsync@CDefView@@AEAAXXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_GetFileSystemFolderPath(CDefView *this, unsigned __int16 **a2, bool *a3)
{
  __int64 *v5; // rcx
  __int64 v6; // rax
  int v7; // ebx
  unsigned __int16 *v8; // rcx
  unsigned __int16 *v9; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  pv = 0LL;
  v5 = (__int64 *)*((_QWORD *)this + 102);
  v6 = *v5;
  pv = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, LPVOID *))(v6 + 40))(v5, 2147844096LL, &pv);
  if ( v7 < 0 )
  {
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
    return (unsigned int)v7;
  }
  else
  {
    v8 = (unsigned __int16 *)pv;
    if ( pv && *(_WORD *)pv )
    {
      *a3 = 1;
      v9 = v8;
      v8 = 0LL;
      pv = 0LL;
      *a2 = v9;
    }
    if ( v8 )
    {
      CoTaskMemFree(v8);
    }
    return 0LL;
  }
}
