/*
 * XREFs of ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 * Callees:
 *     ?BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z
 *     ?IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z
 *     ?WaitForServiceToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@K@Z
 *     __security_check_cookie
 *     NotifyReportEvent
 *     StartAndWaitForDesiredService
 *     WPP_SF_d
 *     WPP_SF_dd
 *     WPP_SF_S
 *     WPP_SF_Sl
 *     WPP_SF_SlS
 *     WPP_SF_SS
 */

__int64 __fastcall ConnectToSubscriber(
        SC_HANDLE *a1,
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
  __int64 v16; // rax
  unsigned int v17; // eax
  CUser *v18; // rcx
  SC_HANDLE v19; // rcx
  int v21; // eax
  int v22; // esi
  DWORD v23; // edx
  WORD v24; // ax
  __int64 v25; // r8
  CUser *v26; // r10
  int *v27; // rsi
  int v28; // r9d
  SC_HANDLE v29; // rax
  struct _NOTIFICATION_CLIENT_DEF *v30; // rcx
  int v31; // eax
  unsigned __int16 v32; // dx
  const wchar_t *v33; // rcx
  __int64 v34; // [rsp+20h] [rbp-60h]
  __int64 v35; // [rsp+20h] [rbp-60h]
  unsigned int v36; // [rsp+30h] [rbp-50h] BYREF
  int v37; // [rsp+34h] [rbp-4Ch] BYREF
  int v38; // [rsp+38h] [rbp-48h]
  int v39; // [rsp+3Ch] [rbp-44h] BYREF
  int v40; // [rsp+40h] [rbp-40h]
  int v41; // [rsp+44h] [rbp-3Ch]
  unsigned int v42[2]; // [rsp+48h] [rbp-38h]
  int *v43; // [rsp+50h] [rbp-30h]
  struct _NOTIFICATION_COMPONENT **v44; // [rsp+58h] [rbp-28h]
  int *v45; // [rsp+60h] [rbp-20h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-18h] BYREF

  v6 = (struct _NOTIFICATION_COMPONENT *)&unk_1400B9E2C;
  v7 = 1;
  v45 = a5;
  v8 = (struct _NOTIFICATION_COMPONENT *)&unk_1400B9E2C;
  v43 = (int *)a4;
  v41 = a3;
  v10 = 50;
  if ( a2 )
  {
    v8 = a2;
  }
  v44 = a6;
  v38 = -1;
  v37 = 1;
  v12 = -1LL;
  v39 = 1;
  *(_QWORD *)v42 = 60000LL;
  v40 = 1;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Start) )
  {
    UserData.Ptr = (ULONGLONG)v8;
    v13 = -1LL;
    do
    {
      v14 = *((_WORD *)v8 + ++v13) == 0;
    }
    while ( !v14 );
    UserData.Size = 2 * v13 + 2;
    UserData.Reserved = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Start, 1u, &UserData);
  }
  TickCount64 = GetTickCount64();
  if ( (unsigned int)_o__wcsicmp(*((_QWORD *)a2 + 72), (__int64)L"TrustedInstaller") )
  {
    LODWORD(v16) = 60000;
  }
  else
  {
    v38 = IsServiceExpectedToStart(a1, a2, &v37, &v39);
    v16 = 60000LL;
    v7 = v37;
    if ( v38 == 1 )
    {
      v16 = 600000LL;
    }
    *(_QWORD *)v42 = v16;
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
      LODWORD(v16) = v42[0];
    }
    StartAndWaitForDesiredService(*((LPCWSTR *)a2 + 72), v16);
  }
  while ( 1 )
  {
    v17 = BuildRpcBinding(a2);
    v36 = v17;
    if ( !v17 )
    {
      break;
    }
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LODWORD(v34) = v17;
      WPP_SF_Sl(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x38u,
        (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
        (const char *)a2,
        v34);
      v18 = WPP_GLOBAL_Control;
    }
    if ( !v41 )
    {
      goto LABEL_13;
    }
    v7 = 0;
    v37 = 0;
    if ( v36 != 1753 )
    {
      goto LABEL_13;
    }
    if ( GetTickCount64() - TickCount64 >= *(_QWORD *)v42 )
    {
      break;
    }
    if ( a1[4] || (v29 = OpenSCManagerW(0LL, 0LL, 1u), (a1[4] = v29) != 0LL) )
    {
      if ( v38 == -1 || v38 == 1 && GetTickCount() - *((_DWORD *)a2 + 148) > 0x1388 )
      {
        v21 = IsServiceExpectedToStart(a1, a2, &v37, &v39);
        v7 = v37;
        v38 = v21;
      }
    }
    if ( !a1[4] )
    {
      goto LABEL_63;
    }
    if ( !v38 )
    {
      v7 = 1;
      break;
    }
    if ( v40 )
    {
      v40 = 0;
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x39u,
          (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
          (const char *)a2,
          *((const char **)a2 + 72));
      }
      v31 = WaitForServiceToStart(v30, (SC_HANDLE *)a2, v42[0]);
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
        goto LABEL_63;
      }
    }
    else
    {
LABEL_63:
      Sleep(v10);
      if ( v10 < 0xFA )
      {
        v10 += 50;
      }
    }
  }
  v18 = WPP_GLOBAL_Control;
LABEL_13:
  if ( v36 )
  {
    if ( !v39 )
    {
      if ( v18 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v18 + 28) & 1) != 0 && *((_BYTE *)v18 + 25) >= 4u )
      {
        WPP_SF_SS(
          *((_QWORD *)v18 + 2),
          0x3Bu,
          (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
          (const char *)a2,
          *((const char **)a2 + 72));
      }
      goto LABEL_14;
    }
    v22 = v41;
    v23 = -2147477645;
    if ( !v41 )
    {
      v23 = -2147477648;
    }
    v24 = 2;
    if ( !*((_DWORD *)a2 + 149) )
    {
      v24 = 4;
    }
    NotifyReportEvent(v24, v23, 4u, &v36, 1u, (__int64)a2);
    if ( !v22 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LODWORD(v35) = v36;
        WPP_SF_Sl(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x40u,
          (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
          (const char *)a2,
          v35);
      }
LABEL_43:
      *v45 = v7;
      goto LABEL_14;
    }
    if ( v7 )
    {
      if ( *((_DWORD *)a2 + 149) )
      {
        v26 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
        {
          goto LABEL_47;
        }
        v32 = 60;
      }
      else
      {
        v26 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
        {
          goto LABEL_47;
        }
        v32 = 61;
      }
      WPP_SF_S(*((_QWORD *)v26 + 2), v32, (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids, (const char *)a2);
    }
    else
    {
      v26 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_47;
      }
      v33 = L"Non-admin";
      if ( v36 != 1753 )
      {
        v33 = L"All";
      }
      WPP_SF_SlS(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)L"All", v25, (const char *)a2, v36, (const char *)v33);
    }
    v26 = WPP_GLOBAL_Control;
LABEL_47:
    if ( *((_DWORD *)a2 + 149) || !v7 )
    {
      v27 = v43;
      v28 = *v43;
      if ( !*v43 || v28 == 1753 )
      {
        if ( v26 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v26 + 28) & 1) != 0 && *((_BYTE *)v26 + 25) >= 4u )
        {
          LODWORD(v35) = v36;
          WPP_SF_dd(*((_QWORD *)v26 + 2), 0x3Fu, (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids, v28, v35);
        }
        *v27 = v36;
        *v44 = a2;
      }
    }
    goto LABEL_43;
  }
LABEL_14:
  v19 = (SC_HANDLE)*((_QWORD *)a2 + 73);
  if ( v19 )
  {
    CloseServiceHandle(v19);
    *((_QWORD *)a2 + 73) = 0LL;
  }
  if ( a2 )
  {
    v6 = a2;
  }
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Stop) )
  {
    UserData.Ptr = (ULONGLONG)v6;
    do
    {
      v14 = *((_WORD *)v6 + ++v12) == 0;
    }
    while ( !v14 );
    UserData.Size = 2 * v12 + 2;
    UserData.Reserved = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Stop, 1u, &UserData);
  }
  return v36;
}
