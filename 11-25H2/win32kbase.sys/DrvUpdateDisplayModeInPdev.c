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

__int64 __fastcall DrvUpdateDisplayModeInPdev(HDEV a1, struct D3DKMT_GETPATHSMODALITY *a2, __int64 a3, __int64 a4)
{
  _ERESOURCE *v6; // rbx
  struct _GRETHREAD *v7; // rax
  struct _GRETHREAD *v8; // rdi
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  int v11; // r8d
  int v12; // eax
  char v13; // cl
  __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r8
  _DWORD *v19; // r8
  unsigned int i; // edx
  __int64 v21; // rcx
  struct _devicemodeW *v22; // rbp
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned int updated; // esi
  __int64 v28; // r8
  __int64 v29; // r9
  struct _GRETHREAD *v30; // rax
  bool v31; // zf
  struct _GRETHREAD *v33; // rax
  HDEV v34; // [rsp+40h] [rbp+8h] BYREF

  v34 = a1;
  W32GetSessionState(a1, a2, a3, a4);
  v6 = (_ERESOURCE *)*((_QWORD *)a1 + 7);
  GreAcquireSemaphoreInternal(v6);
  v7 = GreGetCurrentThreadCrossSessionCheck();
  v8 = v7;
  if ( v7 )
  {
    v9 = *(_QWORD *)v7;
    if ( (*(_QWORD *)v7 & 0xFFFFFFFFFFFFFFF0uLL) != 0 && (v9 & 0x10) == 0 )
    {
      v10 = 0LL;
      v11 = 37;
      do
      {
        v12 = v10;
        if ( !_bittest64(&v9, v10) )
        {
          v12 = v11;
        }
        ++v10;
        v11 = v12;
      }
      while ( v10 < 0x40 );
      if ( v12 > 4 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v9, v10, (unsigned int)v12);
      }
    }
    v13 = *((_BYTE *)v8 + 12);
    *((_BYTE *)v8 + 12) = v13 + 1;
    if ( !v13 )
    {
      *(_QWORD *)v8 |= 0x10uLL;
    }
  }
  v14 = *((_QWORD *)a1 + 6);
  GreAcquireSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v14);
  if ( !*((_QWORD *)a1 + 323) )
  {
    WdLogSingleEntry1(4LL, 1LL);
    WdLogGlobalForLineNumber = 28958;
    goto LABEL_39;
  }
  if ( !(unsigned int)DrvCheckGraphicsDeviceForSmoothRotation(*((struct tagGRAPHICS_DEVICE **)a1 + 321), v15, v16, v17) )
  {
    WdLogSingleEntry1(4LL, 2LL);
    WdLogGlobalForLineNumber = 28968;
LABEL_39:
    if ( v14 )
    {
      GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        v14,
        v18);
    }
    if ( v6 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", (__int64)v6, v18);
      v33 = GreGetCurrentThreadCrossSessionCheck();
      if ( v33 )
      {
        v31 = (*((_BYTE *)v33 + 12))-- == 1;
        if ( v31 )
        {
          *(_QWORD *)v33 &= ~0x10uLL;
        }
      }
      GreReleaseSemaphoreSharedInternal(v6);
    }
    return 0LL;
  }
  v19 = (_DWORD *)*((_QWORD *)a1 + 321);
  if ( (v19[40] & 0x6000008) != 0 )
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
    v21 = 296LL * i;
    if ( v19[62] == *(_DWORD *)((char *)a2 + v21 + 80)
      && v19[60] == *(_DWORD *)((char *)a2 + v21 + 72)
      && v19[61] == *(_DWORD *)((char *)a2 + v21 + 76)
      && !_bittest64((const signed __int64 *)((char *)a2 + v21 + 56), 0x24u) )
    {
      break;
    }
  }
  v22 = *(struct _devicemodeW **)((char *)a2 + v21 + 304);
  if ( !v22 )
  {
LABEL_36:
    WdLogSingleEntry1(4LL, 29001LL);
    WdLogGlobalForLineNumber = 29001;
    goto LABEL_39;
  }
  if ( !DevmodeAutoRotateCompatible(v22, *((const struct _devicemodeW **)a1 + 323)) )
  {
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 29011;
    goto LABEL_39;
  }
  updated = PDEVOBJ::UpdateDisplayMode((PDEVOBJ *)&v34, v22, v23, v24);
  if ( updated )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(v26, v25, v28, v29) + 88)
                                                                + 1768LL)
                                                    + 1573008LL));
    DisplayScenarioJournalDisplayUniquenessIncremented();
    WdLogSingleEntry1(4LL, 4LL);
    WdLogGlobalForLineNumber = 29026;
  }
  if ( v14 )
  {
    GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v14,
      v28);
  }
  if ( v6 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", (__int64)v6, v28);
    v30 = GreGetCurrentThreadCrossSessionCheck();
    if ( v30 )
    {
      v31 = (*((_BYTE *)v30 + 12))-- == 1;
      if ( v31 )
      {
        *(_QWORD *)v30 &= ~0x10uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v6);
  }
  return updated;
}
