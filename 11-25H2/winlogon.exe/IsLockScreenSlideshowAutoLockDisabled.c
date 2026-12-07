/*
 * XREFs of ?IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     ?RegQuerySZ@CUser@@QEAAKPEBG00PEAGK@Z
 *     __security_check_cookie
 *     WPP_SF_lllll
 */

__int64 __fastcall IsLockScreenSlideshowAutoLockDisabled(
        struct _WLSM_GLOBAL_CONTEXT *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  unsigned int v4; // edi
  HKEY *v6; // rcx
  int v7; // esi
  int v8; // r15d
  int v9; // r14d
  int v10; // ecx
  LSTATUS Value; // ebx
  LSTATUS v12; // ebx
  int v13; // ebx
  PHKEY phkResult; // [rsp+20h] [rbp-50h]
  LPDWORD lpcbData; // [rsp+28h] [rbp-48h]
  unsigned int v17; // [rsp+40h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-28h] BYREF
  HKEY v19; // [rsp+50h] [rbp-20h] BYREF
  BYTE Data[8]; // [rsp+58h] [rbp-18h] BYREF

  v4 = 0;
  v6 = (HKEY *)*((_QWORD *)a1 + 4);
  v7 = 0;
  *(_QWORD *)Data = 0LL;
  v8 = 0;
  hKey = 0LL;
  v9 = 0;
  v19 = 0LL;
  if ( v6 )
  {
    if ( !(unsigned int)CUser::RegQuerySZ(v6, a2, a3, a4, Data, (DWORD)lpcbData) )
    {
      v10 = *(unsigned __int16 *)Data - 48;
      if ( *(unsigned __int16 *)Data == 48 )
      {
        v10 = *(unsigned __int16 *)&Data[2];
      }
      if ( !v10 )
      {
        v7 = 1;
      }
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
    if ( !RegOpenKeyExW(*(HKEY *)(*((_QWORD *)a1 + 4) + 232LL), L"Control Panel\\Desktop", 0, 0x20019u, &v19) )
    {
      v12 = RegQueryValueExW(v19, L"SCRNSAVE.EXE", 0LL, 0LL, 0LL, 0LL);
      RegCloseKey(v19);
      LOBYTE(v9) = v12 == 0;
    }
  }
  v17 = 0;
  v13 = 0;
  if ( !(unsigned int)CMachine::RegQueryDWORD(
                        (CMachine *)v6,
                        L"Software\\Policies\\Microsoft\\Windows\\Personalization",
                        L"NoLockScreenSlideshow",
                        0,
                        (BYTE *)&v17)
    && v17 == 1 )
  {
    v13 = 1;
LABEL_17:
    v4 = 1;
    goto LABEL_18;
  }
  if ( !v7 && (v8 || v9) )
  {
    goto LABEL_17;
  }
LABEL_18:
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    LODWORD(lpcbData) = v7;
    LODWORD(phkResult) = v13;
    WPP_SF_lllll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x68u,
      (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids,
      v4,
      phkResult,
      lpcbData,
      v8,
      v9);
  }
  return v4;
}
