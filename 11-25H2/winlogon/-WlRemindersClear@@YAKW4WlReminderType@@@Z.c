/*
 * XREFs of ?WlRemindersClear@@YAKW4WlReminderType@@@Z @ 0x14008ADC8
 * Callers:
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14002ECCC (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000F1D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14002B068 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     _alloca_probe @ 0x1400AC360 (_alloca_probe.c)
 */

__int64 __fastcall WlRemindersClear(int a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  struct _PROCESS_INFORMATION v5; // [rsp+50h] [rbp-B0h] BYREF
  struct _STARTUPINFOW v6; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v7[2344]; // [rsp+E0h] [rbp-20h] BYREF

  memset_0(v7, 0, 0x1248uLL);
  memset_0(&v6, 0, sizeof(v6));
  memset(&v5, 0, sizeof(v5));
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, (__int64)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids);
  }
  StringCchPrintfW(v7, 2340LL, L" -c -s %ld -f %ld -t %s -m %s -a %d -u %s", 0LL, 0LL, L"Empty", L"Empty", a1, L"Empty");
  v6.lpDesktop = (LPWSTR)L"Winsta0\\Default";
  v6.cb = 104;
  v6.wShowWindow = 0;
  v2 = CUser::CreateProcessW(qword_1400E3DD0, (const WCHAR *)L"wlrmdr.exe", (WCHAR *)v7, 8, &v6, &v5, 0);
  v3 = v2;
  if ( v2 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x20u,
        (__int64)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids,
        v2);
    }
  }
  else
  {
    CloseHandle(v5.hThread);
    CloseHandle(v5.hProcess);
  }
  return v3;
}
