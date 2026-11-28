/*
 * XREFs of ?_OnSetActiveWaitForMedia@CCDBurn@@AEAAXPEAUHWND__@@0@Z @ 0x180257AA4
 * Callers:
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18025A740 (-_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180048A00 (-_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall CCDBurn::_OnSetActiveWaitForMedia(CCDBurn *this, HWND a2, HWND a3)
{
  HWND Parent; // rax
  ULONG v6; // eax
  ITEMIDLIST *v7; // rcx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-28h] BYREF
  SHChangeNotifyEntry pshcne; // [rsp+38h] [rbp-20h] BYREF

  *((_DWORD *)this + 179) = 0;
  *((_DWORD *)this + 180) = 0;
  *((_DWORD *)this + 181) = 0;
  *((_DWORD *)this + 182) = 0;
  PostMessageW(a2, 0x470u, 0LL, 2LL);
  Parent = GetParent(a3);
  PostMessageW(Parent, 0x471u, 1uLL, 0LL);
  pidl = 0LL;
  if ( CCDBurn::_GetIDListForVolumeName((const unsigned __int16 *)this + 66, &pidl) >= 0 )
  {
    pshcne.pidl = pidl;
    pshcne.fRecursive = 1;
    *((_DWORD *)this + 180) = SHChangeNotifyRegister(a3, 32771, 32, 0x401u, 1, &pshcne);
    v6 = SHChangeNotifyRegister(a3, 32771, 64, 0x402u, 1, &pshcne);
    v7 = pidl;
    *((_DWORD *)this + 181) = v6;
    ILFree(v7);
  }
}
