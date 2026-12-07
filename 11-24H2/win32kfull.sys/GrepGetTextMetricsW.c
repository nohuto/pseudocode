/*
 * XREFs of ?GrepGetTextMetricsW@@YAHAEAVUDCOBJ@@PEAU_TMW_INTERNAL@@W4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     GreGetTextMetricsW
 *     NtGdiGetTextMetricsW
 * Callees:
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVUDCOBJ@@HKAEBUTag@1@@Z
 *     ?vIFIMetricsToTextMetricWStrict@@YAXAEAVRFONTOBJ@@AEAVUDCOBJ@@PEAUtagTEXTMETRICW@@PEAU_IFIMETRICS@@@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall GrepGetTextMetricsW(struct UDCOBJ *a1, __int64 a2, int a3)
{
  __int64 v3; // rax
  unsigned int v4; // edi
  __int64 v7; // rbx
  struct _KTHREAD *CurrentThread; // r14
  __int64 v9; // rbp
  __int64 *ThreadWin32Thread; // rax
  __int64 *v11; // rbx
  __int64 v12; // rdx
  char v13; // cl
  __int64 v14; // rcx
  int v15; // edx
  struct _IFIMETRICS *v17; // rbx
  __int64 v18; // rax
  int v19; // r8d
  unsigned __int64 i; // rcx
  int v21; // eax
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  _QWORD *v24; // [rsp+60h] [rbp+8h] BYREF
  int v25; // [rsp+78h] [rbp+20h] BYREF
  int v26; // [rsp+7Ch] [rbp+24h]

  v3 = *(_QWORD *)a1;
  v4 = 0;
  v25 = a3;
  v26 = *(unsigned __int16 *)(v3 + 12);
  v24 = 0LL;
  if ( (unsigned int)RFONTOBJ::bInit((RFONTOBJ *)&v24, a1, 0, 2u, (const struct RFONTOBJ::Tag *)&v25) )
  {
    v7 = v24[63];
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"RFONT_Cache", v7, 0LL);
    GreAcquireSemaphoreInternal(v7);
    CurrentThread = KeGetCurrentThread();
    v9 = 0LL;
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
          CurrentThreadProcess = PsGetCurrentThreadProcess(),
          CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
    {
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
      if ( ThreadWin32Thread )
      {
        v9 = *ThreadWin32Thread;
      }
    }
    v11 = (__int64 *)((v9 + 8) & -(__int64)(v9 != 0));
    if ( v11 )
    {
      v12 = *v11;
      if ( (*v11 & 0xFFFFFFFFFFFFFFE0uLL) != 0 && (*v11 & 0x20) == 0 )
      {
        v19 = 37;
        for ( i = 0LL; i < 0x40; ++i )
        {
          v21 = i;
          if ( !_bittest64(&v12, i) )
          {
            v21 = v19;
          }
          v19 = v21;
        }
        if ( v21 > 5 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM(i, v12, (unsigned int)v21);
        }
      }
      v13 = *(_BYTE *)(((v9 + 8) & -(__int64)(v9 != 0)) + 0xD);
      *(_BYTE *)(((v9 + 8) & -(__int64)(v9 != 0)) + 0xD) = v13 + 1;
      if ( !v13 )
      {
        *v11 |= 0x20uLL;
      }
    }
  }
  if ( v24 )
  {
    v14 = v24[87];
    if ( v14 )
    {
      *(_OWORD *)a2 = *(_OWORD *)v14;
      *(_OWORD *)(a2 + 16) = *(_OWORD *)(v14 + 16);
      *(_OWORD *)(a2 + 32) = *(_OWORD *)(v14 + 32);
      *(_OWORD *)(a2 + 48) = *(_OWORD *)(v14 + 48);
      *(_DWORD *)(a2 + 64) = *(_DWORD *)(v14 + 64);
      v15 = *(_DWORD *)(*(_QWORD *)a1 + 1752LL);
      *(_BYTE *)(a2 + 53) = -((v15 & 0x20) != 0);
      *(_BYTE *)(a2 + 54) = -((v15 & 0x80u) != 0);
      *(_BYTE *)(a2 + 56) = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 6LL);
    }
    else
    {
      v17 = *(struct _IFIMETRICS **)(v24[15] + 32LL);
      vIFIMetricsToTextMetricWStrict((struct RFONTOBJ *)&v24, a1, (struct tagTEXTMETRICW *)a2, v17);
      *(_BYTE *)(a2 + 64) = v17->chFirstChar;
      *(_BYTE *)(a2 + 65) = v17->chLastChar;
      *(_BYTE *)(a2 + 66) = v17->chDefaultChar;
      *(_BYTE *)(a2 + 67) = v17->chBreakChar;
      v18 = Win32AllocPoolZInit(68LL, 2003661895LL);
      if ( v18 )
      {
        v24[87] = v18;
        *(_OWORD *)v18 = *(_OWORD *)a2;
        *(_OWORD *)(v18 + 16) = *(_OWORD *)(a2 + 16);
        *(_OWORD *)(v18 + 32) = *(_OWORD *)(a2 + 32);
        *(_OWORD *)(v18 + 48) = *(_OWORD *)(a2 + 48);
        *(_DWORD *)(v18 + 64) = *(_DWORD *)(a2 + 64);
      }
    }
    v4 = 1;
  }
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v24);
  return v4;
}
