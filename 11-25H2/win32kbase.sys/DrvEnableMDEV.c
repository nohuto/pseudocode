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
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  _QWORD *v11; // rbx
  unsigned int v12; // edi
  HDEV v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  _ERESOURCE **v17; // r15
  __int64 v18; // r12
  _ERESOURCE *v19; // rsi
  struct _GRETHREAD *v20; // rax
  struct _GRETHREAD *v21; // rdi
  __int64 v22; // rcx
  char v23; // r8
  __int64 v24; // rdi
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 j; // rcx
  _ERESOURCE *v29; // rbx
  struct _GRETHREAD *v30; // rax
  bool v31; // zf
  _ERESOURCE *v32; // rbx
  struct _GRETHREAD *v33; // rax
  struct _GRETHREAD *v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v40; // rbx
  unsigned __int64 v41; // rdx
  int v42; // r8d
  int v43; // eax
  void (__fastcall *v44)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD); // rax
  void (__fastcall *v45)(_QWORD, _QWORD **, _QWORD, _QWORD, _DWORD); // rax
  __int64 v46; // rdx
  void (__fastcall *v47)(__int64, __int64); // rax
  HSEMAPHORE v48; // [rsp+30h] [rbp-48h] BYREF
  HSEMAPHORE v49; // [rsp+38h] [rbp-40h] BYREF
  _QWORD *i; // [rsp+80h] [rbp+8h] BYREF
  __int64 v51; // [rsp+98h] [rbp+20h] BYREF

  v6 = 1;
  WdLogSingleEntry2(4LL, a1, a2);
  v11 = *(_QWORD **)a1;
  v12 = 0;
  WdLogGlobalForLineNumber = 19776;
  for ( i = v11; v12 < *(_DWORD *)(a1 + 20); ++v12 )
  {
    v8 = 56LL * v12;
    v13 = *(HDEV *)(v8 + a1 + 40);
    if ( a2 )
    {
      DrvDxgkDisplayOnOff(*(_QWORD *)(v8 + a1 + 40), 1u, a3);
      DrvEnableDisplay(v13, v14, v15, v16);
    }
  }
  v17 = *(_ERESOURCE ***)(W32GetSessionState(v8, v7, v9, v10) + 88);
  v18 = (__int64)&(*v17)[6];
  GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v18);
  v19 = (_ERESOURCE *)v11[7];
  GreAcquireSemaphoreInternal(v19);
  v20 = GreGetCurrentThreadCrossSessionCheck();
  v21 = v20;
  if ( v20 )
  {
    v22 = *(_QWORD *)v20;
    if ( (*(_QWORD *)v20 & 0xFFFFFFFFFFFFFFF0uLL) != 0 && (v22 & 0x10) == 0 )
    {
      v41 = 0LL;
      v42 = 37;
      do
      {
        v43 = v41;
        if ( !_bittest64(&v22, v41) )
        {
          v43 = v42;
        }
        ++v41;
        v42 = v43;
      }
      while ( v41 < 0x40 );
      if ( v43 > 4 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v22, v41, (unsigned int)v43);
      }
    }
    v23 = *((_BYTE *)v21 + 12);
    *((_BYTE *)v21 + 12) = v23 + 1;
    if ( !v23 )
    {
      *(_QWORD *)v21 |= 0x10uLL;
    }
  }
  SEMOBJ<6>::SEMOBJ<6>((_ERESOURCE **)&v49, v17);
  v24 = v11[6];
  GreAcquireSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v24);
  SEMOBJ<10>::SEMOBJ<10>((_ERESOURCE **)&v48, v17);
  if ( a2 )
  {
    PDEVOBJ::bDisabled((PDEVOBJ *)&i, 0);
  }
  j = v11[224];
  v51 = j;
  if ( (*(_DWORD *)(j + 24) & 0x800) != 0 )
  {
    v44 = (void (__fastcall *)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD))v11[357];
    if ( v44 )
    {
      v44(v11[223], &v51, 0LL, 0LL, *(_DWORD *)(j + 28));
    }
    else
    {
      v6 = 0;
    }
  }
  else
  {
    v25 = *(unsigned int *)(a1 + 20);
    if ( (unsigned int)v25 > 1 )
    {
      for ( j = 0LL; (unsigned int)j < (unsigned int)v25; j = (unsigned int)(j + 1) )
      {
        v40 = *(_QWORD *)(56LL * (unsigned int)j + a1 + 40);
        if ( (*(_DWORD *)(v40 + 2156) & 0x100) != 0 )
        {
          v45 = *(void (__fastcall **)(_QWORD, _QWORD **, _QWORD, _QWORD, _DWORD))(v40 + 1752);
          v46 = *(_QWORD *)(v40 + 1792);
          i = (_QWORD *)v46;
          if ( v45 )
          {
            v45(*(_QWORD *)(*(_QWORD *)(v40 + 24) + 1784LL), &i, 0LL, 0LL, *(_DWORD *)(v46 + 28));
          }
          else
          {
            v6 = 0;
          }
          if ( (int)IsDrvRealizeHalftonePaletteSupported(j, v46, v26, v27) >= 0 )
          {
            j = *(_QWORD *)(W32GetWin32kBaseApiSetTable(j, v25, v26, v27) + 24);
            v47 = *(void (__fastcall **)(__int64, __int64))(j + 888);
            if ( v47 )
            {
              v47(v40, 1LL);
            }
          }
          break;
        }
      }
    }
  }
  v29 = (_ERESOURCE *)v48;
  if ( v48 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"HT", (__int64)v48, v26);
    v30 = GreGetCurrentThreadCrossSessionCheck();
    if ( v30 )
    {
      v31 = (*((_BYTE *)v30 + 18))-- == 1;
      if ( v31 )
      {
        *(_QWORD *)v30 &= ~0x400uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v29);
  }
  if ( v24 )
  {
    GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v24,
      v26);
  }
  v32 = (_ERESOURCE *)v49;
  if ( v49 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", (__int64)v49, v26);
    v33 = GreGetCurrentThreadCrossSessionCheck();
    if ( v33 )
    {
      v31 = (*((_BYTE *)v33 + 14))-- == 1;
      if ( v31 )
      {
        *(_QWORD *)v33 &= ~0x40uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v32);
  }
  if ( v19 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", (__int64)v19, v26);
    v34 = GreGetCurrentThreadCrossSessionCheck();
    if ( v34 )
    {
      v31 = (*((_BYTE *)v34 + 12))-- == 1;
      if ( v31 )
      {
        *(_QWORD *)v34 &= ~0x10uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v19);
  }
  if ( v18 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v18,
      v26);
  }
  if ( a2 )
  {
    GreIncrementDisplaySettingsUniqueness(j, v25, v26, v27);
  }
  if ( UserIsConsoleConnection(j, v25, v26) )
  {
    UserNotifyDisplayChange(v36, v35, v37, v38);
  }
  return v6;
}
