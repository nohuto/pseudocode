/*
 * XREFs of ?_SetBusyState@CDefView@@AEAAJH@Z @ 0x1800A6788
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800A6634 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x1801A9224 (-_OnCollectionStarted@CDefView@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_SetBusyState(CDefView *this, int a2)
{
  int v2; // r8d
  unsigned int v3; // ebx
  BOOL v4; // edi
  IUnknown *v5; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_DWORD *)this + 224);
  v3 = 0;
  if ( a2 )
  {
    *((_DWORD *)this + 224) = v2 + 1;
    v4 = v2 == 0;
    if ( v2 )
      return v3;
  }
  else
  {
    *((_DWORD *)this + 224) = v2 - 1;
    if ( v2 != 1 )
      return v3;
    v4 = 0;
  }
  v5 = (IUnknown *)*((_QWORD *)this + 80);
  ppvOut = 0LL;
  v3 = IUnknown_QueryService(
         v5,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         &ppvOut);
  if ( (v3 & 0x80000000) == 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, BOOL))(*(_QWORD *)ppvOut + 64LL))(ppvOut, v4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v3;
}
