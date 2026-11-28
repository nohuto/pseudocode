/*
 * XREFs of UHReportBootGood @ 0x140035EFC
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004EDB0 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140005A90 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 */

int UHReportBootGood()
{
  BYTE *v0; // rax
  BYTE *v1; // rdi
  HANDLE ProcessHeap; // rax
  HANDLE v3; // rax
  void *v4; // rdi
  DWORD cbData; // [rsp+50h] [rbp+8h] BYREF
  DWORD Type; // [rsp+58h] [rbp+10h] BYREF
  DWORD ThreadId; // [rsp+60h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+20h] BYREF

  ThreadId = 0;
  hKey = 0LL;
  Type = 0;
  cbData = 128;
  LODWORD(v0) = dword_1400E2B48;
  if ( dword_1400E2B48 == -1 )
  {
    LODWORD(v0) = RegOpenKeyExW(
                    HKEY_LOCAL_MACHINE,
                    L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                    0,
                    1u,
                    &hKey);
    if ( (_DWORD)v0 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LODWORD(v0) = WPP_SF_d(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        0xEu,
                        (__int64)&WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids,
                        (int)v0);
      }
      goto LABEL_13;
    }
    v0 = (BYTE *)WLAlloc(2LL * cbData);
    v1 = v0;
    if ( !v0 )
      goto LABEL_13;
    *(_WORD *)v0 = 48;
    RegQueryValueExW(hKey, L"ReportBootOk", 0LL, &Type, v0, &cbData);
    dword_1400E2B48 = *(_WORD *)v1 != 48;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
    LODWORD(v0) = dword_1400E2B48;
  }
  if ( (_DWORD)v0 == 1 )
  {
    v3 = CreateThread(0LL, 0LL, ReportBootGoodThread, 0LL, 4u, &ThreadId);
    v4 = v3;
    if ( v3 )
    {
      SetThreadPriority(v3, -2);
      ResumeThread(v4);
      LODWORD(v0) = CloseHandle(v4);
    }
    else
    {
      LODWORD(v0) = NotifyBootConfigStatus(1);
    }
  }
LABEL_13:
  if ( hKey )
    LODWORD(v0) = RegCloseKey(hKey);
  return (int)v0;
}
