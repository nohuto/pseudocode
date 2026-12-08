/*
 * XREFs of rimHandleAnyPnpRemovePendingDevices
 * Callers:
 *     rimDoHandleAnyPnpRemovePendingDevicesWorkItem
 *     RIMReadInput
 * Callees:
 *     ?IS_USERCRIT_NOTOWNED_AT_ALL@@YA_NXZ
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
  __int64 i; // rbx
  int v7; // eax
  int v8; // eax
  char v9; // si
  char v10; // bp
  __int64 UserSessionState; // rax
  char v12; // si
  char v13; // bp
  __int64 v14; // rax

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
        v7 = *(_DWORD *)(i + 172);
        if ( (v7 & 8) != 0 )
        {
          *(_DWORD *)(i + 172) = v7 & 0xFFFFFFF7;
          v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
          v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v9,
              v10,
              *(void **)(UserSessionState + 20520),
              4u,
              1u,
              0x25u,
              (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
              i);
          }
        }
        v8 = *(_DWORD *)(i + 184);
        if ( ((v8 & 1) != 0 || (v8 & 2) != 0) && (*(_DWORD *)(i + 172) & 0x10) == 0 && !*(_QWORD *)(i + 176) )
        {
          if ( !IS_USERCRIT_NOTOWNED_AT_ALL() )
          {
            v4 = 1;
            v3 = (*(_DWORD *)(i + 184) & 2u) >> 1;
            *(_DWORD *)(i + 184) &= 0xFFFFFFFC;
            v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v12,
                v13,
                *(void **)(v14 + 20520),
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
