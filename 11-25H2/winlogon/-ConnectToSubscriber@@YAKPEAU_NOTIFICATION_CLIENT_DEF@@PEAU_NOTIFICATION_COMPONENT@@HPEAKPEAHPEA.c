/*
 * XREFs of ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x1400281C0
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041960 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x140011B80 (WPP_SF_S.c)
 *     ?BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z @ 0x1400288E0 (-BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     WPP_SF_Sl @ 0x140028CE0 (WPP_SF_Sl.c)
 *     NotifyReportEvent @ 0x140028D64 (NotifyReportEvent.c)
 *     StartAndWaitForDesiredService @ 0x140028F00 (StartAndWaitForDesiredService.c)
 *     ?IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z @ 0x1400605BC (-IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z.c)
 *     WPP_SF_dd @ 0x140064B90 (WPP_SF_dd.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     WPP_SF_SS @ 0x140075C58 (WPP_SF_SS_ea_140075C58.c)
 *     ?WaitForServiceToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@K@Z @ 0x1400A19DC (-WaitForServiceToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@K@Z.c)
 *     WPP_SF_SlS @ 0x1400A1C9C (WPP_SF_SlS.c)
 */

__int64 __fastcall ConnectToSubscriber(
        struct _NOTIFICATION_CLIENT_DEF *a1,
        struct _NOTIFICATION_COMPONENT *a2,
        int a3,
        unsigned int *a4,
        int *a5,
        struct _NOTIFICATION_COMPONENT **a6)
{
  struct _NOTIFICATION_COMPONENT *v6; // rdi
  int v7; // r15d
  struct _NOTIFICATION_COMPONENT *v8; // rsi
  DWORD v10; // r12d
  __int64 v12; // rbx
  __int64 v13; // rax
  bool v14; // zf
  ULONGLONG TickCount64; // rsi
  unsigned int v16; // eax
  CUser *v17; // rcx
  SC_HANDLE v18; // rcx
  unsigned int v20; // eax
  int v21; // esi
  __int64 v22; // rdx
  unsigned __int16 v23; // ax
  int v24; // r8d
  CUser *v25; // r10
  unsigned int *v26; // rsi
  __int64 v27; // r9
  SC_HANDLE v28; // rax
  __int64 v29; // rax
  struct _NOTIFICATION_CLIENT_DEF *v30; // rcx
  int v31; // eax
  unsigned __int16 v32; // dx
  const wchar_t *v33; // rcx
  unsigned int v34; // [rsp+30h] [rbp-50h] BYREF
  int v35; // [rsp+34h] [rbp-4Ch] BYREF
  unsigned int v36; // [rsp+38h] [rbp-48h]
  int v37; // [rsp+3Ch] [rbp-44h] BYREF
  int v38; // [rsp+40h] [rbp-40h]
  int v39; // [rsp+44h] [rbp-3Ch]
  unsigned int v40[2]; // [rsp+48h] [rbp-38h]
  unsigned int *v41; // [rsp+50h] [rbp-30h]
  struct _NOTIFICATION_COMPONENT **v42; // [rsp+58h] [rbp-28h]
  int *v43; // [rsp+60h] [rbp-20h]
  struct _NOTIFICATION_COMPONENT *v44; // [rsp+68h] [rbp-18h] BYREF
  int v45; // [rsp+70h] [rbp-10h]
  int v46; // [rsp+74h] [rbp-Ch]

  v6 = (struct _NOTIFICATION_COMPONENT *)&unk_1400B9E5C;
  v7 = 1;
  v43 = a5;
  v8 = (struct _NOTIFICATION_COMPONENT *)&unk_1400B9E5C;
  v41 = a4;
  v39 = a3;
  v10 = 50;
  if ( a2 )
    v8 = a2;
  v42 = a6;
  v36 = -1;
  v35 = 1;
  v12 = -1LL;
  v37 = 1;
  *(_QWORD *)v40 = 60000LL;
  v38 = 1;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Start) )
  {
    v44 = v8;
    v13 = -1LL;
    do
      v14 = *((_WORD *)v8 + ++v13) == 0;
    while ( !v14 );
    v45 = 2 * v13 + 2;
    v46 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Start, 1u, (PEVENT_DATA_DESCRIPTOR)&v44);
  }
  TickCount64 = GetTickCount64();
  if ( !(unsigned int)_o__wcsicmp(*((_QWORD *)a2 + 72), L"TrustedInstaller") )
  {
    v36 = IsServiceExpectedToStart(a1, a2, &v35, &v37);
    v29 = 60000LL;
    v7 = v35;
    if ( v36 == 1 )
      v29 = 600000LL;
    *(_QWORD *)v40 = v29;
  }
  if ( *((_DWORD *)a2 + 150) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x37u,
        (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
        *((const char **)a2 + 72));
    }
    StartAndWaitForDesiredService(*((LPCWSTR *)a2 + 72));
  }
  while ( 1 )
  {
    v16 = BuildRpcBinding((LPCWCH)a2);
    v34 = v16;
    if ( !v16 )
      break;
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_Sl(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        56,
        (unsigned int)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
        (_DWORD)a2,
        v16);
      v17 = WPP_GLOBAL_Control;
    }
    if ( !v39 )
      goto LABEL_12;
    v7 = 0;
    v35 = 0;
    if ( v34 != 1753 )
      goto LABEL_12;
    if ( GetTickCount64() - TickCount64 >= *(_QWORD *)v40 )
      break;
    if ( *((_QWORD *)a1 + 4) || (v28 = OpenSCManagerW(0LL, 0LL, 1u), (*((_QWORD *)a1 + 4) = v28) != 0LL) )
    {
      if ( v36 == -1 || v36 == 1 && GetTickCount() - *((_DWORD *)a2 + 148) > 0x1388 )
      {
        v20 = IsServiceExpectedToStart(a1, a2, &v35, &v37);
        v7 = v35;
        v36 = v20;
      }
    }
    if ( !*((_QWORD *)a1 + 4) )
      goto LABEL_62;
    if ( !v36 )
    {
      v7 = 1;
      break;
    }
    if ( v38 )
    {
      v38 = 0;
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          57,
          (unsigned int)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
          (_DWORD)a2,
          *((_QWORD *)a2 + 72));
      }
      v31 = WaitForServiceToStart(v30, a2, v40[0]);
      if ( v31 && v31 != 1053 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x3Au,
            (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
            v31);
        }
        goto LABEL_62;
      }
    }
    else
    {
LABEL_62:
      Sleep(v10);
      if ( v10 < 0xFA )
        v10 += 50;
    }
  }
  v17 = WPP_GLOBAL_Control;
LABEL_12:
  if ( v34 )
  {
    if ( !v37 )
    {
      if ( v17 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v17 + 28) & 1) != 0 && *((_BYTE *)v17 + 25) >= 4u )
        WPP_SF_SS(
          *((_QWORD *)v17 + 2),
          59,
          (unsigned int)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
          (_DWORD)a2,
          *((_QWORD *)a2 + 72));
      goto LABEL_13;
    }
    v21 = v39;
    v22 = 2147489651LL;
    if ( !v39 )
      v22 = 2147489648LL;
    v23 = 2;
    if ( !*((_DWORD *)a2 + 149) )
      v23 = 4;
    NotifyReportEvent(v23, v22, 4LL, &v34, 1, a2);
    if ( !v21 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_Sl(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          64,
          (unsigned int)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
          (_DWORD)a2,
          v34);
      }
LABEL_42:
      *v43 = v7;
      goto LABEL_13;
    }
    if ( v7 )
    {
      if ( *((_DWORD *)a2 + 149) )
      {
        v25 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
        {
          goto LABEL_46;
        }
        v32 = 60;
      }
      else
      {
        v25 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
        {
          goto LABEL_46;
        }
        v32 = 61;
      }
      WPP_SF_S(*((_QWORD *)v25 + 2), v32, (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids, (const char *)a2);
    }
    else
    {
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_46;
      }
      v33 = L"Non-admin";
      if ( v34 != 1753 )
        v33 = L"All";
      WPP_SF_SlS(*((_QWORD *)WPP_GLOBAL_Control + 2), (unsigned int)L"All", v24, (_DWORD)a2, v34, (__int64)v33);
    }
    v25 = WPP_GLOBAL_Control;
LABEL_46:
    if ( *((_DWORD *)a2 + 149) || !v7 )
    {
      v26 = v41;
      v27 = *v41;
      if ( !(_DWORD)v27 || (_DWORD)v27 == 1753 )
      {
        if ( v25 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v25 + 28) & 1) != 0 && *((_BYTE *)v25 + 25) >= 4u )
          WPP_SF_dd(*((_QWORD *)v25 + 2), 63LL, &WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids, v27);
        *v26 = v34;
        *v42 = a2;
      }
    }
    goto LABEL_42;
  }
LABEL_13:
  v18 = (SC_HANDLE)*((_QWORD *)a2 + 73);
  if ( v18 )
  {
    CloseServiceHandle(v18);
    *((_QWORD *)a2 + 73) = 0LL;
  }
  if ( a2 )
    v6 = a2;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Stop) )
  {
    v44 = v6;
    do
      v14 = *((_WORD *)v6 + ++v12) == 0;
    while ( !v14 );
    v45 = 2 * v12 + 2;
    v46 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)&v44);
  }
  return v34;
}
