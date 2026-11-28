/*
 * XREFs of ?DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z @ 0x1804CB334
 * Callers:
 *     ?DDECallback@@YAPEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@1PEAU1@_K3@Z @ 0x1801E66D0 (-DDECallback@@YAPEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@1PEAU1@_K3@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?DDEConv_Release@@YAJPEAU_DDECONV@@@Z @ 0x1804CAAA8 (-DDEConv_Release@@YAJPEAU_DDECONV@@@Z.c)
 *     ?GetDDEAppFlagsFromWindow@@YAKPEAUHWND__@@@Z @ 0x1804CC500 (-GetDDEAppFlagsFromWindow@@YAKPEAUHWND__@@@Z.c)
 *     ?_GetDDEPartnerWindow@@YAPEAUHWND__@@PEAUHCONV__@@@Z @ 0x1804CDE1C (-_GetDDEPartnerWindow@@YAPEAUHWND__@@PEAUHCONV__@@@Z.c)
 */

__int64 __fastcall DDE_HandleConnectConfirm(HCONV hConv)
{
  HWND DDEPartnerWindow; // rax
  unsigned int DDEAppFlagsFromWindow; // esi
  LPVOID *v4; // rax
  struct _DDECONV *v5; // rbx
  BOOL v6; // eax
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  DDEPartnerWindow = _GetDDEPartnerWindow(hConv);
  DDEAppFlagsFromWindow = GetDDEAppFlagsFromWindow(DDEPartnerWindow);
  if ( (DDEAppFlagsFromWindow & 8) != 0 )
  {
    DdeDisconnect(hConv);
    return 0LL;
  }
  v4 = (LPVOID *)LocalAlloc(0x40u, 0x448uLL);
  v5 = (struct _DDECONV *)v4;
  if ( !v4 )
    return 0LL;
  *((_DWORD *)v4 + 4) = 1;
  if ( CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_000214f9_0000_0000_c000_000000000046, v4 + 5) < 0 )
  {
    DDEConv_Release(v5);
    return 0LL;
  }
  *((_QWORD *)v5 + 3) = hConv;
  AcquireSRWLockExclusive(&g_srwConversationLock);
  *((_QWORD *)v5 + 1) = g_pddecHead;
  g_pddecHead = v5;
  ReleaseSRWLockExclusive(&g_srwConversationLock);
  memset_0(pszPath, 0, 0x208uLL);
  SHGetSpecialFolderPathW(0LL, pszPath, 2, 1);
  v6 = IsLFNDriveW(pszPath);
  g_hwndDde = (WPARAM)hConv;
  g_LFNGroups = v6;
  if ( !hConv )
    g_hwndDde = -1LL;
  *(_DWORD *)v5 = DDEAppFlagsFromWindow;
  return 0x8000LL;
}
