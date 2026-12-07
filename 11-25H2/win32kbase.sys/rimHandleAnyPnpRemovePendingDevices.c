/*
 * XREFs of rimHandleAnyPnpRemovePendingDevices
 * Callers:
 *     rimDoHandleAnyPnpRemovePendingDevicesWorkItem
 *     RIMReadInput
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     rimDoRimDevChange
 *     RIMFreeDev
 *     RIMLockExclusive
 *     rimQueueHandleAnyPnpRemovePendingDevicesAsyncWorkItem
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall rimHandleAnyPnpRemovePendingDevices(struct RawInputManagerObject *a1)
{
  unsigned __int64 *v2; // r15
  unsigned int v3; // r14d
  int v4; // r12d
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 i; // rbx
  int v8; // eax
  int v9; // eax
  char v10; // si
  char v11; // bp
  __int64 UserSessionState; // rax
  char v13; // si
  char v14; // bp
  __int64 v15; // rax

  v2 = (unsigned __int64 *)((char *)a1 + 760);
  v3 = 0;
  while ( 2 )
  {
    v4 = 0;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v2, 0);
    v2[1] = (unsigned __int64)KeGetCurrentThread();
    for ( i = *((_QWORD *)a1 + 53); i; i = *(_QWORD *)(i + 40) )
    {
      if ( (*(_DWORD *)(i + 168) & 0x40) == 0 )
      {
        v8 = *(_DWORD *)(i + 172);
        if ( (v8 & 8) != 0 )
        {
          *(_DWORD *)(i + 172) = v8 & 0xFFFFFFF7;
          v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5, v6);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v10,
              v11,
              *(void **)(UserSessionState + 20520),
              4u,
              1u,
              0x25u,
              (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
              i);
          }
        }
        v9 = *(_DWORD *)(i + 184);
        if ( ((v9 & 1) != 0 || (v9 & 2) != 0) && (*(_DWORD *)(i + 172) & 0x10) == 0 && !*(_QWORD *)(i + 176) )
        {
          if ( (unsigned int)GET_USERCRIT_DISPOSITION() )
          {
            v4 = 1;
            v3 = (*(_DWORD *)(i + 184) & 2u) >> 1;
            *(_DWORD *)(i + 184) &= 0xFFFFFFFC;
            v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v5, v6);
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v13,
                v14,
                *(void **)(v15 + 20520),
                4u,
                1u,
                0x26u,
                (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
                i);
            }
            break;
          }
          if ( !*((_DWORD *)a1 + 279) )
          {
            rimQueueHandleAnyPnpRemovePendingDevicesAsyncWorkItem(a1);
          }
        }
      }
    }
    v2[1] = 0LL;
    ExReleasePushLockExclusiveEx(v2, 0);
    KeLeaveCriticalRegion();
    if ( v4 )
    {
      if ( v3 )
      {
        RIMLockExclusive(v2);
        *((_DWORD *)a1 + 269) |= 2u;
      }
      rimDoRimDevChange((__int64)a1, i, 3LL);
      RIMFreeDev(a1, (struct _GUID *)i);
      if ( v3 )
      {
        *((_DWORD *)a1 + 269) &= ~2u;
        RIMUnlockExclusive(v2);
      }
      continue;
    }
    break;
  }
}
