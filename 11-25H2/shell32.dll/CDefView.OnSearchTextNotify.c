/*
 * XREFs of ?OnSearchTextNotify@CDefView@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::OnSearchTextNotify(__int64 a1, const WCHAR *a2, __int64 a3, unsigned int a4)
{
  IUnknown *v8; // rcx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  if ( (a4 & 8) != 0 )
  {
    v8 = *(IUnknown **)(a1 - 48);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(v8, (const GUID *const)&SID_SNavBar, &GUID_9d68982b_dae5_44a1_8aa5_9a3b40356438, &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, const WCHAR *, _QWORD))(*(_QWORD *)ppvOut + 40LL))(ppvOut, a2, 0LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  *(_BYTE *)(a1 + 1024) = (a4 & 0x80) != 0;
  *(_DWORD *)(a1 + 344) = (a4 >> 6) & 1;
  return CWordWheel::OnSearchTextNotify(a1, a2, a3, a4);
}
