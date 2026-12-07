/*
 * XREFs of VidSchIsVSyncEnabled
 * Callers:
 *     ?VidSchiSubmitDisablePlanesFlip@@YAJPEAU_VIDSCH_DEVICE@@I@Z
 *     VidSchiEnsureVSyncEnabled
 *     VidSchiRedirectedFlipWaitOnSyncObject
 *     VidSchiSendToExecutionQueue
 *     VidSchiSubmitMmIoFlipCommand
 * Callees:
 *     ?VidSchiSetInterruptTargetPresentId@@YAJPEAU_VIDSCH_GLOBAL@@II_K_NI@Z
 *     DxgkLogInternalTriageEvent
 *     VidSchiControlVSync
 *     VidSchiGetVSyncSuspended
 *     VidSchiSetVSyncSuspended
 */

char __fastcall VidSchIsVSyncEnabled(struct _VIDSCH_GLOBAL *a1, unsigned int a2)
{
  __int64 v2; // rsi
  char v4; // bp
  int v5; // edi
  char VSyncSuspended; // di
  char v7; // al
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // r8
  enum _DXGK_INTERRUPT_TYPE v13; // edx
  int v14; // ecx
  unsigned int v15; // r9d
  __int64 v16; // r8

  v2 = a2;
  if ( a1 )
  {
    if ( a2 >= *((_DWORD *)a1 + 10) )
    {
      WdLogSingleEntry1(1LL, a2);
      WdLogGlobalForLineNumber = 10065;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        v11,
        (__int64)L"Invalid VidPnSourceId (0x%I64x) specified, returning FALSE",
        v2,
        0LL,
        0LL,
        0LL);
      return 0;
    }
    else
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)((char *)a1 + 1344), 1u);
      v4 = 0;
      if ( (unsigned int)v2 >= *((_DWORD *)a1 + 10) )
      {
        WdLogSingleEntry1(1LL, v2);
        WdLogGlobalForLineNumber = 9988;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          v16,
          (__int64)L"Invalid VidPnSourceId (0x%I64x) specified, returning FALSE",
          v2,
          0LL,
          0LL,
          0LL);
      }
      else
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)((char *)a1 + 1344), 1u);
        v5 = *((_DWORD *)a1 + 616);
        ExReleaseResourceLite((PERESOURCE)((char *)a1 + 1344));
        if ( _bittest(&v5, v2) )
        {
          VSyncSuspended = VidSchiGetVSyncSuspended((__int64)a1, v2);
          if ( VSyncSuspended )
          {
            v13 = *((unsigned __int8 *)a1 + 2468);
            if ( (_BYTE)v13 )
            {
              v14 = *((_DWORD *)a1 + v2 + 520);
            }
            else
            {
              v14 = *((_DWORD *)a1 + 520);
            }
            if ( v14 )
            {
              v15 = v2;
              if ( !(_BYTE)v13 )
              {
                v15 = -3;
              }
              LOBYTE(v13) = 1;
              VidSchiControlVSync((__int64)a1, v13, 65539, v15);
            }
            else
            {
              VidSchiSetVSyncSuspended((__int64)a1, v2, 0);
            }
          }
          v7 = *((_BYTE *)a1 + 2468);
          if ( v7 )
          {
            v4 = *((_BYTE *)a1 + v2 + 2064);
          }
          else
          {
            v4 = *((_BYTE *)a1 + 2064);
          }
          if ( v4 && !VSyncSuspended )
          {
            if ( v7 )
            {
              _InterlockedExchange((volatile __int32 *)a1 + v2 + 632, 1);
            }
            else
            {
              _InterlockedExchange((volatile __int32 *)a1 + 632, 1);
            }
          }
          if ( *((_BYTE *)a1 + 59) && v4 )
          {
            v9 = *((_QWORD *)a1 + 2);
            v10 = 0LL;
            if ( (*(_DWORD *)(v9 + 3024) & 0x10) != 0 )
            {
              v10 = (unsigned int)v2;
            }
            if ( (unsigned int)v10 < 0x10 )
            {
              if ( *(_DWORD *)(v9 + 4 * v10 + 3200) )
              {
                VidSchiSetInterruptTargetPresentId(a1, v2, 0, 0LL, 1, 0);
              }
            }
          }
        }
      }
      ExReleaseResourceLite((PERESOURCE)((char *)a1 + 1344));
      return v4;
    }
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10056;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      v12,
      (__int64)L"NULL pointer in pVidSchGlobal, returning FALSE",
      10056LL,
      0LL,
      0LL,
      0LL);
    return 0;
  }
}
