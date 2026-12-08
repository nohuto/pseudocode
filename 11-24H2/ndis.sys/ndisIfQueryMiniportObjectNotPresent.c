/*
 * XREFs of ndisIfQueryMiniportObjectNotPresent
 * Callers:
 *     ndisIfQueryObject
 * Callees:
 *     WPP_RECORDER_SF_DqL
 *     WPP_RECORDER_SF_LqL
 */

__int64 __fastcall ndisIfQueryMiniportObjectNotPresent(struct _NDIS_IF_BLOCK *a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  unsigned int v6; // ebx
  unsigned __int32 ifAdminStatus; // eax
  int v10; // [rsp+20h] [rbp-28h]

  v6 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DqL(WPP_GLOBAL_Control->AutoLogContext, a2, (__int64)a3, 0x11u, v10);
  }
  if ( v6 == 66184 )
  {
    if ( *a3 < 4u )
    {
      return 3221291030LL;
    }
    *a3 = 4;
    ifAdminStatus = a1->ifAdminStatus;
LABEL_13:
    *(_DWORD *)a4 = ifAdminStatus;
    goto LABEL_14;
  }
  if ( v6 > 0x10280 )
  {
    if ( v6 <= 0x20106 )
    {
      if ( v6 != 131334 )
      {
        a2 = 0x140000000uLL;
        switch ( v6 )
        {
          case 0x10281u:
            if ( *a3 < 8u )
            {
              return 3221291030LL;
            }
            *a3 = 8;
            *(_QWORD *)a4 = a1->ifLastChange;
            goto LABEL_14;
          case 0x10282u:
            if ( *a3 < 8u )
            {
              return 3221291030LL;
            }
            *a3 = 8;
            *(_QWORD *)a4 = a1->ifCounterDiscontinuityTime;
            goto LABEL_14;
          case 0x10283u:
            if ( *a3 < 4u )
            {
              return 3221291030LL;
            }
            *a3 = 4;
            ifAdminStatus = a1->ifOperStatus;
            goto LABEL_13;
          case 0x10284u:
            if ( *a3 < 8u )
            {
              return 3221291030LL;
            }
            *a3 = 8;
            *(_QWORD *)a4 = a1->XmitLinkSpeed;
            goto LABEL_14;
          case 0x10285u:
            if ( *a3 < 8u )
            {
              return 3221291030LL;
            }
            *a3 = 8;
            *(_QWORD *)a4 = a1->RcvLinkSpeed;
            goto LABEL_14;
          case 0x10287u:
            if ( *a3 < 0xD8u )
            {
              return 3221291030LL;
            }
            *a3 = 216;
            *(_DWORD *)a4 = a1->ifOperStatus;
            *(_DWORD *)(a4 + 4) = a1->ifOperStatusFlags;
            *(_DWORD *)(a4 + 8) = a1->MediaConnectState;
            *(_DWORD *)(a4 + 12) = a1->MediaDuplexState;
            *(_QWORD *)(a4 + 24) = a1->XmitLinkSpeed;
            *(_QWORD *)(a4 + 32) = a1->RcvLinkSpeed;
            *(_OWORD *)(a4 + 64) = 0LL;
            *(_OWORD *)(a4 + 80) = 0LL;
            *(_OWORD *)(a4 + 96) = 0LL;
            *(_OWORD *)(a4 + 112) = 0LL;
            *(_OWORD *)(a4 + 128) = 0LL;
            *(_OWORD *)(a4 + 144) = 0LL;
            *(_OWORD *)(a4 + 160) = 0LL;
            *(_OWORD *)(a4 + 176) = 0LL;
            *(_OWORD *)(a4 + 192) = 0LL;
            *(_DWORD *)(a4 + 16) = a1->ifMtu;
            *(_BYTE *)(a4 + 20) = a1->ifPromiscuousMode;
            *(_BYTE *)(a4 + 21) = a1->ifDeviceWakeUpEnable;
            *(_QWORD *)(a4 + 40) = a1->ifLastChange;
            *(_QWORD *)(a4 + 48) = a1->ifCounterDiscontinuityTime;
            *(_QWORD *)(a4 + 56) = 0LL;
            *(_DWORD *)(a4 + 208) = a1->CompartmentId;
            *(_DWORD *)(a4 + 212) = a1->SupportedStatistics;
            goto LABEL_14;
          case 0x1028Au:
            if ( *a3 < 4u )
            {
              return 3221291030LL;
            }
            *a3 = 4;
            ifAdminStatus = a1->MediaConnectState;
            goto LABEL_13;
          case 0x1028Cu:
            if ( *a3 < 4u )
            {
              return 3221291030LL;
            }
            *a3 = 4;
            ifAdminStatus = a1->MediaDuplexState;
            goto LABEL_13;
          default:
            goto LABEL_39;
        }
      }
      if ( *a3 >= 0x90u )
      {
        *a3 = 144;
        *(_OWORD *)a4 = 0LL;
        *(_OWORD *)(a4 + 16) = 0LL;
        *(_OWORD *)(a4 + 32) = 0LL;
        *(_OWORD *)(a4 + 48) = 0LL;
        *(_OWORD *)(a4 + 64) = 0LL;
        *(_OWORD *)(a4 + 80) = 0LL;
        *(_OWORD *)(a4 + 96) = 0LL;
        *(_OWORD *)(a4 + 112) = 0LL;
        *(_OWORD *)(a4 + 128) = 0LL;
        goto LABEL_14;
      }
      return 3221291030LL;
    }
LABEL_39:
    if ( *a3 >= 8u )
    {
      *a3 = 8;
      *(_QWORD *)a4 = 0LL;
      goto LABEL_14;
    }
    return 3221291030LL;
  }
  if ( v6 != 66176 )
  {
    if ( v6 != 65798 )
    {
      goto LABEL_39;
    }
    if ( *a3 < 4u )
    {
      return 3221291030LL;
    }
    *a3 = 4;
    ifAdminStatus = a1->ifMtu;
    goto LABEL_13;
  }
  if ( !*a3 )
  {
    return 3221291030LL;
  }
  *a3 = 1;
  *(_BYTE *)a4 = a1->ifPromiscuousMode;
LABEL_14:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_LqL(WPP_GLOBAL_Control->AutoLogContext, a2, (__int64)a3, 0x12u, v10);
  }
  return 0LL;
}
