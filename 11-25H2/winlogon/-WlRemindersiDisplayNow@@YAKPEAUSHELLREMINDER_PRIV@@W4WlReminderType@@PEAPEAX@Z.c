/*
 * XREFs of ?WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z @ 0x14008C0B0
 * Callers:
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x14008AF70 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000F1D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14002B068 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     WPP_SF_SS @ 0x140075C58 (WPP_SF_SS_ea_140075C58.c)
 *     _alloca_probe @ 0x1400AC360 (_alloca_probe.c)
 */

__int64 __fastcall WlRemindersiDisplayNow(__int64 a1, int a2, HANDLE *a3)
{
  const char *v6; // r9
  __int64 *v7; // rbx
  _WORD *v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  struct _STARTUPINFOW *v12; // [rsp+20h] [rbp-E0h]
  struct _PROCESS_INFORMATION hObject; // [rsp+50h] [rbp-B0h] BYREF
  struct _STARTUPINFOW v14; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v15[2344]; // [rsp+E0h] [rbp-20h] BYREF

  memset_0(v15, 0, 0x1248uLL);
  memset_0(&v14, 0, sizeof(v14));
  v6 = *(const char **)(a1 + 16);
  v7 = (__int64 *)(a1 + 24);
  memset(&hObject, 0, sizeof(hObject));
  if ( v6 && *v7 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        (__int64)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids,
        v6,
        *v7);
    }
    v8 = *(_WORD **)(a1 + 80);
    if ( v8 && *v8 )
    {
      LODWORD(v12) = *(_DWORD *)(a1 + 76);
      StringCchPrintfW(
        v15,
        2340LL,
        L"-s %ld -f %ld -t %s -m %s -a %d -u %ws",
        *(unsigned int *)(a1 + 64),
        v12,
        *(_QWORD *)(a1 + 16),
        *v7,
        a2,
        *(_QWORD *)(a1 + 80));
    }
    else
    {
      LODWORD(v12) = *(_DWORD *)(a1 + 76);
      StringCchPrintfW(
        v15,
        2340LL,
        L"-s %ld -f %ld -t %s -m %s -a %d",
        *(unsigned int *)(a1 + 64),
        v12,
        *(_QWORD *)(a1 + 16),
        *v7,
        a2);
    }
    v14.lpDesktop = (LPWSTR)L"Winsta0\\Default";
    v14.cb = 104;
    v14.wShowWindow = 0;
    v9 = CUser::CreateProcessW(qword_1400E3DD0, (const WCHAR *)L"wlrmdr.exe", (WCHAR *)v15, 8, &v14, &hObject, 0);
    v10 = v9;
    if ( v9 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCu,
          (__int64)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids,
          v9);
      }
    }
    else
    {
      CloseHandle(hObject.hThread);
      if ( a3 )
        *a3 = hObject.hProcess;
      else
        CloseHandle(hObject.hProcess);
    }
    return v10;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        (__int64)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids,
        v6,
        *v7);
    }
    return 87LL;
  }
}
