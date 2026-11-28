/*
 * XREFs of ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x14005FEF0
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041960 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG@Z @ 0x140030B50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG@Z.c)
 *     WPP_SF_SSD @ 0x140032730 (WPP_SF_SSD.c)
 *     ?GetEnvBlockLength@@YAKPEAG@Z @ 0x1400376B0 (-GetEnvBlockLength@@YAKPEAG@Z.c)
 *     OnLogoff @ 0x140041798 (OnLogoff.c)
 *     OnLogon @ 0x140042924 (OnLogon.c)
 *     WPP_SF_SS @ 0x140075C58 (WPP_SF_SS_ea_140075C58.c)
 *     WPP_SF_SSS @ 0x140097A48 (WPP_SF_SSS.c)
 */

__int64 __fastcall CallNotificationSubscriber(__int64 a1, int a2, int *a3, __int64 a4, unsigned __int16 *a5)
{
  __int64 v7; // rsi
  ULONG SessionId; // ebx
  __int64 v10; // r8
  CUser *v11; // r10
  unsigned int Pointer; // ebx
  int EnvBlockLength; // eax
  __int64 v14; // r9
  __int64 v16; // [rsp+20h] [rbp-C8h]
  __int64 v17; // [rsp+28h] [rbp-C0h]

  v7 = a2;
  SessionId = NtCurrentPeb()->SessionId;
  WLEventWrite(&WLEvt_CallSubscriber_Start, a2, (const unsigned __int16 *)a1);
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      65,
      (unsigned int)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
      a1,
      (__int64)(&off_1400B20D0)[v7]);
    v11 = WPP_GLOBAL_Control;
  }
  switch ( (int)v7 )
  {
    case 0:
      LODWORD(v16) = SessionId;
      Pointer = (unsigned int)NdrClientCall3(
                                (MIDL_STUBLESS_PROXY_INFO *)&stru_1400B2410,
                                1u,
                                0LL,
                                *(_QWORD *)(a1 + 560),
                                v16,
                                dword_1400E4AD8,
                                a4).Pointer;
      v11 = WPP_GLOBAL_Control;
      break;
    case 1:
      LODWORD(v16) = SessionId;
      Pointer = (unsigned int)NdrClientCall3(
                                (MIDL_STUBLESS_PROXY_INFO *)&stru_1400B2410,
                                0xCu,
                                0LL,
                                *(_QWORD *)(a1 + 560),
                                v16).Pointer;
      v11 = WPP_GLOBAL_Control;
      break;
    case 2:
      EnvBlockLength = GetEnvBlockLength(a5);
      Pointer = (unsigned int)OnLogon(*(_QWORD *)(a1 + 560), SessionId, dword_1400E4AD8, *a3, a4, EnvBlockLength, v14).Pointer;
      v11 = WPP_GLOBAL_Control;
      break;
    case 3:
      Pointer = (unsigned int)OnLogoff(*(_QWORD *)(a1 + 560), SessionId, v10, *a3, a4).Pointer;
      v11 = WPP_GLOBAL_Control;
      break;
    case 4:
      LODWORD(v16) = SessionId;
      Pointer = (unsigned int)NdrClientCall3(
                                (MIDL_STUBLESS_PROXY_INFO *)&stru_1400B2410,
                                5u,
                                0LL,
                                *(_QWORD *)(a1 + 560),
                                v16).Pointer;
      v11 = WPP_GLOBAL_Control;
      break;
    case 5:
      LODWORD(v16) = SessionId;
      Pointer = (unsigned int)NdrClientCall3(
                                (MIDL_STUBLESS_PROXY_INFO *)&stru_1400B2410,
                                6u,
                                0LL,
                                *(_QWORD *)(a1 + 560),
                                v16).Pointer;
      v11 = WPP_GLOBAL_Control;
      break;
    case 6:
      LODWORD(v16) = SessionId;
      Pointer = (unsigned int)NdrClientCall3(
                                (MIDL_STUBLESS_PROXY_INFO *)&stru_1400B2410,
                                7u,
                                0LL,
                                *(_QWORD *)(a1 + 560),
                                v16).Pointer;
      v11 = WPP_GLOBAL_Control;
      break;
    case 7:
      LODWORD(v16) = SessionId;
      Pointer = (unsigned int)NdrClientCall3(
                                (MIDL_STUBLESS_PROXY_INFO *)&stru_1400B2410,
                                8u,
                                0LL,
                                *(_QWORD *)(a1 + 560),
                                v16).Pointer;
      v11 = WPP_GLOBAL_Control;
      break;
    case 8:
      LODWORD(v16) = SessionId;
      Pointer = (unsigned int)NdrClientCall3(
                                (MIDL_STUBLESS_PROXY_INFO *)&stru_1400B2410,
                                9u,
                                0LL,
                                *(_QWORD *)(a1 + 560),
                                v16).Pointer;
      v11 = WPP_GLOBAL_Control;
      break;
    case 9:
      LODWORD(v16) = SessionId;
      Pointer = (unsigned int)NdrClientCall3(
                                (MIDL_STUBLESS_PROXY_INFO *)&stru_1400B2410,
                                0xAu,
                                0LL,
                                *(_QWORD *)(a1 + 560),
                                v16).Pointer;
      v11 = WPP_GLOBAL_Control;
      break;
    case 10:
      LODWORD(v16) = SessionId;
      Pointer = (unsigned int)NdrClientCall3(
                                (MIDL_STUBLESS_PROXY_INFO *)&stru_1400B2410,
                                2u,
                                0LL,
                                *(_QWORD *)(a1 + 560),
                                v16).Pointer;
      v11 = WPP_GLOBAL_Control;
      break;
    case 11:
      LODWORD(v16) = SessionId;
      Pointer = (unsigned int)NdrClientCall3(
                                (MIDL_STUBLESS_PROXY_INFO *)&stru_1400B2410,
                                3u,
                                0LL,
                                *(_QWORD *)(a1 + 560),
                                v16).Pointer;
      v11 = WPP_GLOBAL_Control;
      break;
    case 12:
      LODWORD(v16) = SessionId;
      Pointer = (unsigned int)NdrClientCall3(
                                (MIDL_STUBLESS_PROXY_INFO *)&stru_1400B2410,
                                0xDu,
                                0LL,
                                *(_QWORD *)(a1 + 560),
                                v16).Pointer;
      v11 = WPP_GLOBAL_Control;
      break;
    case 13:
      LODWORD(v16) = SessionId;
      Pointer = (unsigned int)NdrClientCall3(
                                (MIDL_STUBLESS_PROXY_INFO *)&stru_1400B2410,
                                0xEu,
                                0LL,
                                *(_QWORD *)(a1 + 560),
                                v16).Pointer;
      v11 = WPP_GLOBAL_Control;
      break;
    case 14:
      LODWORD(v16) = SessionId;
      Pointer = (unsigned int)NdrClientCall3(
                                (MIDL_STUBLESS_PROXY_INFO *)&stru_1400B2410,
                                0xFu,
                                0LL,
                                *(_QWORD *)(a1 + 560),
                                v16).Pointer;
      v11 = WPP_GLOBAL_Control;
      break;
    default:
      Pointer = 0;
      break;
  }
  if ( Pointer )
  {
    if ( Pointer == 997 )
    {
      if ( v11 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 1) != 0 && *((_BYTE *)v11 + 25) >= 4u )
        WPP_SF_SSS(
          *((_QWORD *)v11 + 2),
          68,
          (unsigned int)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
          a1,
          (__int64)(&off_1400B20D0)[(int)v7],
          a4);
    }
    else if ( v11 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 1) != 0 && *((_BYTE *)v11 + 25) >= 4u )
    {
      LODWORD(v17) = Pointer;
      WPP_SF_SSD(
        *((_QWORD *)v11 + 2),
        0x45u,
        (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
        (const char *)a1,
        (const char *)(&off_1400B20D0)[(int)v7],
        v17);
    }
  }
  else if ( v11 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 1) != 0 && *((_BYTE *)v11 + 25) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)v11 + 2),
      67,
      (unsigned int)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
      a1,
      (__int64)(&off_1400B20D0)[(int)v7]);
  }
  WLEventWrite(&WLEvt_CallSubscriber_Stop, v7, (const unsigned __int16 *)a1);
  return Pointer;
}
