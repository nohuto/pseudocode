/*
 * XREFs of DrvEscapeRemoteDrivers
 * Callers:
 *     xxxRemoteConnect
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     DrvGetDisplayDriverNames
 *     GreDeleteFastMutex
 *     HDXDrvEscape
 *     UserIsConsoleConnection
 *     UserIsDisconnectConnection
 */

__int64 __fastcall DrvEscapeRemoteDrivers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6)
{
  __int64 v6; // rsi
  unsigned int v8; // edi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 result; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 SessionState; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  unsigned int v27; // r12d
  unsigned int *DisplayDriverNames; // rbx
  unsigned int i; // r14d
  unsigned __int16 *v30; // rax
  __int64 v31; // r8
  int v32; // edx
  int v33; // ecx
  __int64 v34; // r8
  __int64 v35; // [rsp+20h] [rbp-48h]
  __int64 v36; // [rsp+28h] [rbp-40h]
  __int64 v37; // [rsp+30h] [rbp-38h] BYREF

  v6 = 0LL;
  v8 = 0;
  WdLogSingleEntry1(4LL, a1);
  WdLogGlobalForLineNumber = 28533;
  if ( *(_DWORD *)(W32GetUserSessionState(v12, v11) + 56280) )
  {
    WdLogSingleEntry1(5LL, a4);
    result = 1LL;
    WdLogGlobalForLineNumber = 28538;
  }
  else if ( UserIsDisconnectConnection(v14, v13, v15) || UserIsConsoleConnection(v18, v17, v19) || !a3 )
  {
    return HDXDrvEscape(*(_QWORD *)(a1 + 40), a4, a5, a6);
  }
  else
  {
    SessionState = W32GetSessionState(v21, v20, v22, v23);
    SEMOBJ<1>::SEMOBJ<1>(&v37, *(_QWORD **)(SessionState + 88));
    v27 = 0;
    if ( *(_DWORD *)(a1 + 20) )
    {
      while ( 1 )
      {
        v36 = 56LL * v27;
        v35 = *(_QWORD *)(*(_QWORD *)(v36 + a1 + 40) + 2568LL);
        DisplayDriverNames = DrvGetDisplayDriverNames(v35, v25, v26);
        if ( DisplayDriverNames )
        {
          break;
        }
LABEL_18:
        if ( ++v27 >= *(_DWORD *)(a1 + 20) )
        {
          goto LABEL_21;
        }
      }
      for ( i = 0; ; ++i )
      {
        if ( i >= *DisplayDriverNames )
        {
          GreDeleteFastMutex((char *)DisplayDriverNames);
          goto LABEL_18;
        }
        v30 = *(unsigned __int16 **)&DisplayDriverNames[4 * i + 4];
        v31 = a3 - (_QWORD)v30;
        do
        {
          v32 = *(unsigned __int16 *)((char *)v30 + v31);
          v33 = *v30 - v32;
          if ( v33 )
          {
            break;
          }
          ++v30;
        }
        while ( v32 );
        if ( !v33 && (*(_DWORD *)(v35 + 160) & 0x4000000) != 0 )
        {
          v6 = *(_QWORD *)(v36 + a1 + 40);
          v8 = HDXDrvEscape(v6, a4, a5, a6);
          if ( v8 != 1 )
          {
            break;
          }
        }
      }
      GreDeleteFastMutex((char *)DisplayDriverNames);
    }
LABEL_21:
    WdLogSingleEntry1(5LL, v6);
    WdLogGlobalForLineNumber = 28595;
    if ( v37 )
    {
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        v37,
        v34);
    }
    return v8;
  }
  return result;
}
