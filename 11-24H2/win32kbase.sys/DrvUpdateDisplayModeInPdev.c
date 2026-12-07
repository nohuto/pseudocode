/*
 * XREFs of ?DrvUpdateDisplayModeInPdev@@YAHPEAUHDEV__@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callers:
 *     _DrvUpdateDisplayModeInMdev_::_2_::_lambda_1_::operator()
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?DevmodeAutoRotateCompatible@@YA_NPEBU_devicemodeW@@0@Z
 *     ?DrvCheckGraphicsDeviceForSmoothRotation@@YAHPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?UpdateDisplayMode@PDEVOBJ@@QEAAHPEAU_devicemodeW@@@Z
 *     EtwTraceGreLockReleaseSemaphore
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall DrvUpdateDisplayModeInPdev(HDEV a1, struct D3DKMT_GETPATHSMODALITY *a2)
{
  _ERESOURCE *v4; // rbx
  struct _GRETHREAD *v5; // rax
  struct _GRETHREAD *v6; // rdi
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  int v9; // r8d
  int v10; // eax
  char v11; // cl
  __int64 v12; // rdi
  __int64 v13; // r8
  _DWORD *v14; // r8
  unsigned int i; // edx
  __int64 v16; // rcx
  struct _devicemodeW *v17; // rbp
  __int64 v18; // rcx
  unsigned int updated; // esi
  __int64 v20; // r8
  struct _GRETHREAD *v21; // rax
  bool v22; // zf
  struct _GRETHREAD *v24; // rax
  HDEV v25; // [rsp+40h] [rbp+8h] BYREF

  v25 = a1;
  W32GetSessionState(a1);
  v4 = (_ERESOURCE *)*((_QWORD *)a1 + 7);
  GreAcquireSemaphoreInternal(v4);
  v5 = GreGetCurrentThreadCrossSessionCheck();
  v6 = v5;
  if ( v5 )
  {
    v7 = *(_QWORD *)v5;
    if ( (*(_QWORD *)v5 & 0xFFFFFFFFFFFFFFF0uLL) != 0 && (v7 & 0x10) == 0 )
    {
      v8 = 0LL;
      v9 = 37;
      do
      {
        v10 = v8;
        if ( !_bittest64(&v7, v8) )
        {
          v10 = v9;
        }
        ++v8;
        v9 = v10;
      }
      while ( v8 < 0x40 );
      if ( v10 > 4 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v7, v8);
      }
    }
    v11 = *((_BYTE *)v6 + 12);
    *((_BYTE *)v6 + 12) = v11 + 1;
    if ( !v11 )
    {
      *(_QWORD *)v6 |= 0x10uLL;
    }
  }
  v12 = *((_QWORD *)a1 + 6);
  GreAcquireSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v12);
  if ( !*((_QWORD *)a1 + 323) )
  {
    WdLogSingleEntry1(4LL, 1LL);
    WdLogGlobalForLineNumber = 28958;
    goto LABEL_39;
  }
  if ( !(unsigned int)DrvCheckGraphicsDeviceForSmoothRotation(*((struct tagGRAPHICS_DEVICE **)a1 + 321)) )
  {
    WdLogSingleEntry1(4LL, 2LL);
    WdLogGlobalForLineNumber = 28968;
LABEL_39:
    if ( v12 )
    {
      GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        v12,
        v13);
    }
    if ( v4 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", (__int64)v4, v13);
      v24 = GreGetCurrentThreadCrossSessionCheck();
      if ( v24 )
      {
        v22 = (*((_BYTE *)v24 + 12))-- == 1;
        if ( v22 )
        {
          *(_QWORD *)v24 &= ~0x10uLL;
        }
      }
      GreReleaseSemaphoreSharedInternal(v4);
    }
    return 0LL;
  }
  v14 = (_DWORD *)*((_QWORD *)a1 + 321);
  if ( (v14[40] & 0x6000008) != 0 )
  {
    WdLogSingleEntry1(4LL, 2LL);
    WdLogGlobalForLineNumber = 28980;
    goto LABEL_39;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= *((unsigned __int16 *)a2 + 10) )
    {
      goto LABEL_36;
    }
    v16 = 296LL * i;
    if ( v14[62] == *(_DWORD *)((char *)a2 + v16 + 80)
      && v14[60] == *(_DWORD *)((char *)a2 + v16 + 72)
      && v14[61] == *(_DWORD *)((char *)a2 + v16 + 76)
      && !_bittest64((const signed __int64 *)((char *)a2 + v16 + 56), 0x24u) )
    {
      break;
    }
  }
  v17 = *(struct _devicemodeW **)((char *)a2 + v16 + 304);
  if ( !v17 )
  {
LABEL_36:
    WdLogSingleEntry1(4LL, 29001LL);
    WdLogGlobalForLineNumber = 29001;
    goto LABEL_39;
  }
  if ( !DevmodeAutoRotateCompatible(v17, *((const struct _devicemodeW **)a1 + 323)) )
  {
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 29011;
    goto LABEL_39;
  }
  updated = PDEVOBJ::UpdateDisplayMode((PDEVOBJ *)&v25, v17);
  if ( updated )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(v18) + 88) + 1768LL)
                                                    + 1573008LL));
    DisplayScenarioJournalDisplayUniquenessIncremented();
    WdLogSingleEntry1(4LL, 4LL);
    WdLogGlobalForLineNumber = 29026;
  }
  if ( v12 )
  {
    GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v12,
      v20);
  }
  if ( v4 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", (__int64)v4, v20);
    v21 = GreGetCurrentThreadCrossSessionCheck();
    if ( v21 )
    {
      v22 = (*((_BYTE *)v21 + 12))-- == 1;
      if ( v22 )
      {
        *(_QWORD *)v21 &= ~0x10uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v4);
  }
  return updated;
}
