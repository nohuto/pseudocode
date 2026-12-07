/*
 * XREFs of DrvEnableMDEV
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     SafeEnableMDEV
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$09@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bDisabled@PDEVOBJ@@QEAAHH@Z
 *     ?DrvEnableDisplay@@YAHPEAUHDEV__@@@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     _guard_dispatch_icall
 *     DrvDxgkDisplayOnOff
 *     EtwTraceGreLockReleaseSemaphore
 *     GreIncrementDisplaySettingsUniqueness
 *     IsDrvRealizeHalftonePaletteSupported
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     UserIsConsoleConnection
 *     UserNotifyDisplayChange
 */

__int64 __fastcall DrvEnableMDEV(__int64 a1, int a2, unsigned int a3)
{
  unsigned int v6; // ebp
  __int64 v7; // rcx
  _QWORD *v8; // rbx
  unsigned int v9; // edi
  HDEV v10; // rsi
  _ERESOURCE **v11; // r15
  __int64 v12; // r12
  _ERESOURCE *v13; // rsi
  struct _GRETHREAD *v14; // rax
  struct _GRETHREAD *v15; // rdi
  __int64 v16; // rcx
  char v17; // r8
  __int64 v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 j; // rcx
  _ERESOURCE *v23; // rbx
  struct _GRETHREAD *v24; // rax
  bool v25; // zf
  _ERESOURCE *v26; // rbx
  struct _GRETHREAD *v27; // rax
  struct _GRETHREAD *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v34; // rbx
  unsigned __int64 v35; // rdx
  int v36; // r8d
  int v37; // eax
  void (__fastcall *v38)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD); // rax
  void (__fastcall *v39)(_QWORD, _QWORD **, _QWORD, _QWORD, _DWORD); // rax
  __int64 v40; // rdx
  __int64 v41; // r9
  void (__fastcall *v42)(__int64, __int64); // rax
  HSEMAPHORE v43; // [rsp+30h] [rbp-48h] BYREF
  HSEMAPHORE v44; // [rsp+38h] [rbp-40h] BYREF
  _QWORD *i; // [rsp+80h] [rbp+8h] BYREF
  __int64 v46; // [rsp+98h] [rbp+20h] BYREF

  v6 = 1;
  WdLogSingleEntry2(4LL, a1, a2);
  v8 = *(_QWORD **)a1;
  v9 = 0;
  WdLogGlobalForLineNumber = 19776;
  for ( i = v8; v9 < *(_DWORD *)(a1 + 20); ++v9 )
  {
    v7 = 56LL * v9;
    v10 = *(HDEV *)(v7 + a1 + 40);
    if ( a2 )
    {
      DrvDxgkDisplayOnOff(*(_QWORD *)(v7 + a1 + 40), 1u, a3);
      DrvEnableDisplay(v10);
    }
  }
  v11 = *(_ERESOURCE ***)(W32GetSessionState(v7) + 88);
  v12 = (__int64)&(*v11)[6];
  GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v12);
  v13 = (_ERESOURCE *)v8[7];
  GreAcquireSemaphoreInternal(v13);
  v14 = GreGetCurrentThreadCrossSessionCheck();
  v15 = v14;
  if ( v14 )
  {
    v16 = *(_QWORD *)v14;
    if ( (*(_QWORD *)v14 & 0xFFFFFFFFFFFFFFF0uLL) != 0 && (v16 & 0x10) == 0 )
    {
      v35 = 0LL;
      v36 = 37;
      do
      {
        v37 = v35;
        if ( !_bittest64(&v16, v35) )
        {
          v37 = v36;
        }
        ++v35;
        v36 = v37;
      }
      while ( v35 < 0x40 );
      if ( v37 > 4 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v16, v35);
      }
    }
    v17 = *((_BYTE *)v15 + 12);
    *((_BYTE *)v15 + 12) = v17 + 1;
    if ( !v17 )
    {
      *(_QWORD *)v15 |= 0x10uLL;
    }
  }
  SEMOBJ<6>::SEMOBJ<6>((_ERESOURCE **)&v44, v11);
  v18 = v8[6];
  GreAcquireSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v18);
  SEMOBJ<10>::SEMOBJ<10>((_ERESOURCE **)&v43, v11);
  if ( a2 )
  {
    PDEVOBJ::bDisabled((PDEVOBJ *)&i, 0);
  }
  j = v8[224];
  v46 = j;
  if ( (*(_DWORD *)(j + 24) & 0x800) != 0 )
  {
    v38 = (void (__fastcall *)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD))v8[357];
    if ( v38 )
    {
      v38(v8[223], &v46, 0LL, 0LL, *(_DWORD *)(j + 28));
    }
    else
    {
      v6 = 0;
    }
  }
  else
  {
    v19 = *(unsigned int *)(a1 + 20);
    if ( (unsigned int)v19 > 1 )
    {
      for ( j = 0LL; (unsigned int)j < (unsigned int)v19; j = (unsigned int)(j + 1) )
      {
        v34 = *(_QWORD *)(56LL * (unsigned int)j + a1 + 40);
        if ( (*(_DWORD *)(v34 + 2156) & 0x100) != 0 )
        {
          v39 = *(void (__fastcall **)(_QWORD, _QWORD **, _QWORD, _QWORD, _DWORD))(v34 + 1752);
          v40 = *(_QWORD *)(v34 + 1792);
          i = (_QWORD *)v40;
          if ( v39 )
          {
            v39(*(_QWORD *)(*(_QWORD *)(v34 + 24) + 1784LL), &i, 0LL, 0LL, *(_DWORD *)(v40 + 28));
          }
          else
          {
            v6 = 0;
          }
          if ( (int)IsDrvRealizeHalftonePaletteSupported(j, v40, v20, v21) >= 0 )
          {
            j = *(_QWORD *)(W32GetWin32kBaseApiSetTable(j, v19, v20, v41) + 24);
            v42 = *(void (__fastcall **)(__int64, __int64))(j + 888);
            if ( v42 )
            {
              v42(v34, 1LL);
            }
          }
          break;
        }
      }
    }
  }
  v23 = (_ERESOURCE *)v43;
  if ( v43 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"HT", (__int64)v43, v20);
    v24 = GreGetCurrentThreadCrossSessionCheck();
    if ( v24 )
    {
      v25 = (*((_BYTE *)v24 + 18))-- == 1;
      if ( v25 )
      {
        *(_QWORD *)v24 &= ~0x400uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v23);
  }
  if ( v18 )
  {
    GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v18,
      v20);
  }
  v26 = (_ERESOURCE *)v44;
  if ( v44 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", (__int64)v44, v20);
    v27 = GreGetCurrentThreadCrossSessionCheck();
    if ( v27 )
    {
      v25 = (*((_BYTE *)v27 + 14))-- == 1;
      if ( v25 )
      {
        *(_QWORD *)v27 &= ~0x40uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v26);
  }
  if ( v13 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", (__int64)v13, v20);
    v28 = GreGetCurrentThreadCrossSessionCheck();
    if ( v28 )
    {
      v25 = (*((_BYTE *)v28 + 12))-- == 1;
      if ( v25 )
      {
        *(_QWORD *)v28 &= ~0x10uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v13);
  }
  if ( v12 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v12,
      v20);
  }
  if ( a2 )
  {
    GreIncrementDisplaySettingsUniqueness(j);
  }
  if ( UserIsConsoleConnection(j, v19, v20) )
  {
    UserNotifyDisplayChange(v30, v29, v31, v32);
  }
  return v6;
}
