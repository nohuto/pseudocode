/*
 * XREFs of ??R_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@QEAA@XZ @ 0x1802731D0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18027AB40 (-Run@-$CTaskWrapper@V_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180033208 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800F86D4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     IsTriggerStorageCleanupPresent @ 0x18023E0D4 (IsTriggerStorageCleanupPresent.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x180272E5C (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ?Stop@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXHJ@Z @ 0x18027ACDC (-Stop@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXHJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall _lambda_68629a2cfc93c9567073a2a3da4bf69e_::operator()(
        Shell32LoggingTelemetry::WinOldLowStorageCleanup *this)
{
  _DWORD *v2; // r8
  int v3; // ebx
  unsigned __int8 v4; // al
  int v5; // esi
  __int64 v6; // [rsp+28h] [rbp-29h] BYREF
  int v7; // [rsp+30h] [rbp-21h]
  int v8; // [rsp+34h] [rbp-1Dh]
  int v9; // [rsp+38h] [rbp-19h]
  _OWORD v10[3]; // [rsp+48h] [rbp-9h] BYREF
  __int64 v11; // [rsp+78h] [rbp+27h]
  int v12; // [rsp+80h] [rbp+2Fh]
  __int64 v13; // [rsp+88h] [rbp+37h]
  char v14; // [rsp+90h] [rbp+3Fh]

  v2 = (_DWORD *)*((_QWORD *)this + 34);
  v3 = 0;
  if ( *v2 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v10,
      this,
      (const struct wil::details::StoredCallContextInfo *)(v2 + 10));
  }
  else
  {
    memset(v10, 0, sizeof(v10));
    v11 = 0LL;
    v12 = 0;
    v13 = 0LL;
    v14 = 0;
  }
  v4 = IsTriggerStorageCleanupPresent();
  v5 = v4;
  if ( v4 )
  {
    v6 = 20LL;
    v7 = 0;
    v8 = 1;
    v9 = 1;
    v3 = TriggerStorageCleanup(&v6);
  }
  SHRegSetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
    L"NumWinOldLowStorageNotify",
    3);
  Shell32LoggingTelemetry::WinOldLowStorageCleanup::Stop(this, v5, v3);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v10);
}
