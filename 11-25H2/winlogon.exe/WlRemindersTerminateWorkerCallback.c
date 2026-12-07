/*
 * XREFs of ?WlRemindersTerminateWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     WPP_SF_q
 *     WPP_SF_qD
 *     WPP_SF_qS
 *     WPP_SF_SqD
 */

void __fastcall WlRemindersTerminateWorkerCallback(PTP_CALLBACK_INSTANCE Instance, PVOID Context)
{
  int v3; // esi
  DWORD ProcessId; // eax
  __int64 v5; // r8
  HANDLE v6; // rax
  void *v7; // rbp
  __int64 v8; // r8
  __int64 v9; // r8
  CUser *v10; // rcx
  unsigned __int16 v11; // dx
  __int64 v12; // r8
  __int64 v13; // [rsp+20h] [rbp-238h]
  DWORD LastError; // [rsp+20h] [rbp-238h]
  DWORD v15; // [rsp+28h] [rbp-230h]
  DWORD v16; // [rsp+28h] [rbp-230h]
  WCHAR Name[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( Context )
  {
    v3 = 1;
    ProcessId = GetProcessId(Context);
    if ( !ProcessId )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LastError = GetLastError();
        WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, v5, Context, LastError);
      }
      goto LABEL_28;
    }
    StringCchPrintfW(Name, 260LL, L"Local\\Wl_Stop_Reminder_Event_%ld", ProcessId);
    v6 = OpenEventW(0x1F0003u, 0, Name);
    v7 = v6;
    if ( !v6 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v15 = GetLastError();
        WPP_SF_SqD(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, v8, (const char *)Name, Context, v15);
      }
      goto LABEL_28;
    }
    if ( !SetEvent(v6) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v16 = GetLastError();
        WPP_SF_SqD(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x16u, v9, (const char *)Name, Context, v16);
      }
LABEL_27:
      CloseHandle(v7);
      if ( !v3 )
      {
LABEL_37:
        CloseHandle(Context);
        return;
      }
LABEL_28:
      if ( TerminateProcess(Context, 0x3E3u) )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Au,
            (__int64)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids,
            Context);
        }
      }
      else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LODWORD(v13) = GetLastError();
        WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, v12, Context, v13);
      }
      goto LABEL_37;
    }
    if ( WaitForSingleObject(Context, 0x1388u) )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_27;
      }
      v11 = 23;
    }
    else
    {
      v3 = 0;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_27;
      }
      v11 = 24;
    }
    WPP_SF_qS(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids, Context, Name);
    goto LABEL_27;
  }
}
