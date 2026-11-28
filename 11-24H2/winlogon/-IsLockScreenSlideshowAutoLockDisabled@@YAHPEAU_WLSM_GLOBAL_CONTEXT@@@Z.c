/*
 * XREFs of ?IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140044130
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14005DFC0 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140014160 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     WPP_SF_lllll @ 0x14007AE04 (WPP_SF_lllll.c)
 *     ?RegQuerySZ@CUser@@QEAAKPEBG00PEAGK@Z @ 0x140096B08 (-RegQuerySZ@CUser@@QEAAKPEBG00PEAGK@Z.c)
 */

__int64 __fastcall IsLockScreenSlideshowAutoLockDisabled(
        struct _WLSM_GLOBAL_CONTEXT *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  unsigned int v4; // edi
  CUser *v6; // rcx
  int v7; // esi
  int v8; // r15d
  int v9; // r14d
  int v10; // ecx
  LSTATUS Value; // ebx
  LSTATUS v12; // ebx
  int v13; // ebx
  DWORD lpcbData; // [rsp+28h] [rbp-48h]
  unsigned int v16; // [rsp+40h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-28h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-20h] BYREF
  BYTE Data[8]; // [rsp+58h] [rbp-18h] BYREF

  v4 = 0;
  v6 = (CUser *)*((_QWORD *)a1 + 4);
  v7 = 0;
  *(_QWORD *)Data = 0LL;
  v8 = 0;
  hKey = 0LL;
  v9 = 0;
  phkResult = 0LL;
  if ( v6 )
  {
    if ( !CUser::RegQuerySZ(v6, a2, a3, a4, Data, lpcbData) )
    {
      v10 = *(unsigned __int16 *)Data - 48;
      if ( *(unsigned __int16 *)Data == 48 )
        v10 = *(unsigned __int16 *)&Data[2];
      if ( !v10 )
        v7 = 1;
    }
    if ( !RegOpenKeyExW(
            *(HKEY *)(*((_QWORD *)a1 + 4) + 232LL),
            L"Software\\Policies\\Microsoft\\Windows\\Control Panel\\Desktop",
            0,
            0x20019u,
            &hKey) )
    {
      Value = RegQueryValueExW(hKey, L"SCRNSAVE.EXE", 0LL, 0LL, 0LL, 0LL);
      RegCloseKey(hKey);
      LOBYTE(v8) = Value == 0;
    }
    if ( !RegOpenKeyExW(*(HKEY *)(*((_QWORD *)a1 + 4) + 232LL), L"Control Panel\\Desktop", 0, 0x20019u, &phkResult) )
    {
      v12 = RegQueryValueExW(phkResult, L"SCRNSAVE.EXE", 0LL, 0LL, 0LL, 0LL);
      RegCloseKey(phkResult);
      LOBYTE(v9) = v12 == 0;
    }
  }
  v16 = 0;
  v13 = 0;
  if ( !(unsigned int)CMachine::RegQueryDWORD(
                        v6,
                        (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\Personalization",
                        (const WCHAR *)L"NoLockScreenSlideshow",
                        0,
                        (BYTE *)&v16)
    && v16 == 1 )
  {
    v13 = 1;
LABEL_17:
    v4 = 1;
    goto LABEL_18;
  }
  if ( !v7 && (v8 || v9) )
    goto LABEL_17;
LABEL_18:
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_lllll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      104LL,
      &WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
      v4,
      v13,
      v7,
      v8,
      v9);
  }
  return v4;
}
