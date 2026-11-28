/*
 * XREFs of ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z @ 0x1400A97A4
 * Callers:
 *     ?SetSetupShutdownActionWorker@@YAXPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x140092860 (-SetSetupShutdownActionWorker@@YAXPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400650F0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     CheckForSetupRequiredShutdown @ 0x1400A9050 (CheckForSetupRequiredShutdown.c)
 *     CloseRegKey @ 0x1400A913C (CloseRegKey.c)
 *     ?IsSetupInProgress@@YAHXZ @ 0x1400A93DC (-IsSetupInProgress@@YAHXZ.c)
 *     OpenSetupKey @ 0x1400A9448 (OpenSetupKey.c)
 */

void __fastcall SetSetupShutdownAction(int *a1, enum _SHUTDOWN_ACTION *a2)
{
  CUser *v4; // rcx
  unsigned __int16 v5; // dx
  int v6; // ebp
  LSTATUS v7; // esi
  LSTATUS Value; // eax
  NTSTATUS v9; // eax
  NTSTATUS v10; // eax
  HKEY hKey; // [rsp+60h] [rbp+8h] BYREF

  if ( dword_1400E5C50 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  if ( !qword_1400E5C68 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  if ( dword_1400E5C40 )
  {
    if ( (unsigned int)CheckForSetupRequiredShutdown((unsigned int *)a2) )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_19;
      }
      v5 = 24;
LABEL_18:
      WPP_SF_d(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids, *a2);
LABEL_19:
      *a1 = 1;
      goto LABEL_30;
    }
    *a1 = 0;
  }
  else
  {
    if ( !dword_1400E5C60 )
      goto LABEL_30;
    if ( (unsigned int)CheckForSetupRequiredShutdown((unsigned int *)a2) )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_19;
      }
      v5 = 25;
      goto LABEL_18;
    }
    hKey = 0LL;
    v6 = 0;
    v7 = OpenSetupKey(0x20019u, &hKey);
    if ( !v7 )
    {
      Value = RegQueryValueExW(hKey, L"RespecializeFailures", 0LL, 0LL, 0LL, 0LL);
      v7 = Value;
      if ( Value )
      {
        if ( Value == 2 )
          v7 = 0;
      }
      else
      {
        v6 = 1;
      }
      CloseRegKey(hKey);
    }
    if ( v7 )
      v6 = 0;
    *a1 = v6;
  }
  *a2 = ShutdownReboot;
LABEL_30:
  if ( !*a1 )
  {
    if ( (unsigned int)IsSetupInProgress() )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids);
      }
      *a1 = 1;
      *a2 = ShutdownReboot;
    }
    if ( !*a1 && Handle )
    {
      v9 = NtSetEvent(Handle, 0LL);
      if ( v9 < 0
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Bu,
          (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
          v9);
      }
      v10 = NtClose(Handle);
      if ( v10 < 0
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Cu,
          (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
          v10);
      }
      Handle = 0LL;
    }
  }
}
