/*
 * XREFs of ?DrvDisableDisplay@@YAHPEAUHDEV__@@H@Z
 * Callers:
 *     ?DrvBackoutMDEV@@YAXPEAU_MDEV@@K@Z
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?DrvDisableMDEVChildren@@YAHPEAU_MDEV@@HK@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$09@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?vSync@PDEVOBJ@@QEAAXPEAU_SURFOBJ@@PEAU_RECTL@@K@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwTraceGreLockReleaseSemaphore
 *     GreIncrementDisplaySettingsUniqueness
 *     GreSuspendDirectDraw
 *     HmgSafeNextObjt
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     vSpDwmDestroyDeviceSpecificResources
 */

__int64 __fastcall DrvDisableDisplay(HDEV a1, int a2)
{
  __int64 v2; // r14
  __int64 v4; // r13
  _ERESOURCE *v5; // rsi
  struct _GRETHREAD *v6; // rax
  struct _GRETHREAD *v7; // rdi
  int v8; // r15d
  __int64 v9; // rdx
  char v10; // cl
  __int64 v11; // r12
  __int64 v12; // rdi
  unsigned int v13; // r14d
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 UserSessionState; // rax
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 (__fastcall *v22)(_QWORD, _QWORD); // rax
  signed __int32 v23; // ett
  __int64 i; // rcx
  unsigned int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  _ERESOURCE *v28; // rbx
  struct _GRETHREAD *v29; // rax
  bool v30; // zf
  _ERESOURCE *v31; // rbx
  struct _GRETHREAD *v32; // rax
  struct _GRETHREAD *v33; // rax
  __int64 result; // rax
  __int64 v35; // rax
  int v36; // edx
  __int64 v37; // rcx
  int (*v38)(void); // rax
  __int64 v39; // rcx
  unsigned __int64 v40; // rcx
  int v41; // r8d
  int v42; // eax
  __int64 v43; // [rsp+60h] [rbp-39h] BYREF
  HDEV v44; // [rsp+68h] [rbp-31h] BYREF
  HSEMAPHORE v45; // [rsp+70h] [rbp-29h] BYREF
  HSEMAPHORE v46; // [rsp+78h] [rbp-21h] BYREF
  _ERESOURCE *v47; // [rsp+80h] [rbp-19h] BYREF
  __int64 v48; // [rsp+88h] [rbp-11h]
  __int64 v49; // [rsp+90h] [rbp-9h]
  __int64 v50; // [rsp+98h] [rbp-1h]
  __int64 v51; // [rsp+A0h] [rbp+7h] BYREF
  int v52; // [rsp+A8h] [rbp+Fh]
  int v53; // [rsp+ACh] [rbp+13h]

  v2 = a2;
  v44 = a1;
  v4 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  WdLogSingleEntry2(4LL, (__int64)a1, v2);
  WdLogGlobalForLineNumber = 19934;
  GreSuspendDirectDraw(a1, 0);
  v50 = *(_QWORD *)v4 + 624LL;
  GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v50);
  v49 = *(_QWORD *)v4 + 1144LL;
  GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v49);
  v48 = *(_QWORD *)v4 + 728LL;
  GreAcquireSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v48);
  v5 = (_ERESOURCE *)*((_QWORD *)a1 + 7);
  GreAcquireSemaphoreInternal(v5);
  v6 = GreGetCurrentThreadCrossSessionCheck();
  v7 = v6;
  v8 = 1;
  if ( v6 )
  {
    v9 = *(_QWORD *)v6;
    if ( (*(_QWORD *)v6 & 0xFFFFFFFFFFFFFFF0uLL) != 0 && (v9 & 0x10) == 0 )
    {
      v40 = 0LL;
      v41 = 37;
      do
      {
        v42 = v40;
        if ( !_bittest64(&v9, v40) )
        {
          v42 = v41;
        }
        ++v40;
        v41 = v42;
      }
      while ( v40 < 0x40 );
      if ( v42 > 4 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v40, v9);
      }
    }
    v10 = *((_BYTE *)v7 + 12);
    *((_BYTE *)v7 + 12) = v10 + 1;
    if ( !v10 )
    {
      *(_QWORD *)v7 |= 0x10uLL;
    }
  }
  SEMOBJ<6>::SEMOBJ<6>((_ERESOURCE **)&v46, (_ERESOURCE **)v4);
  v11 = *(_QWORD *)v4 + 520LL;
  GreAcquireSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v11);
  v12 = *((_QWORD *)a1 + 6);
  GreAcquireSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v12);
  SEMOBJ<10>::SEMOBJ<10>((_ERESOURCE **)&v45, (_ERESOURCE **)v4);
  if ( (_DWORD)v2 )
  {
    v13 = 0;
    if ( ((_DWORD)a1[10] & 0x400) == 0 )
    {
      v35 = *((_QWORD *)a1 + 318);
      v36 = *(_DWORD *)(v35 + 60);
      v37 = *(unsigned int *)(v35 + 56);
      v51 = 0LL;
      v52 = v37;
      v53 = v36;
      v38 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v37) + 24) + 896LL);
      if ( v38 )
      {
        if ( v38() >= 0 )
        {
          v39 = *((_QWORD *)a1 + 318);
          if ( (*(_DWORD *)(v39 + 112) & 1) != 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int64 *, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)(v39 + 48) + 2824LL))(
              (v39 + 24) & -(__int64)(v39 != 0),
              0LL,
              0LL,
              0LL,
              0LL,
              &v51,
              0LL,
              0LL,
              0LL,
              0LL,
              0);
          }
          else
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int64 *, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))EngBitBlt)(
              (v39 + 24) & -(__int64)(v39 != 0),
              0LL,
              0LL,
              0LL,
              0LL,
              &v51,
              0LL,
              0LL,
              0LL,
              0LL,
              0);
          }
        }
      }
    }
  }
  else
  {
    v13 = 0;
  }
  PDEVOBJ::vSync(
    (PDEVOBJ *)&v44,
    (struct _SURFOBJ *)((*((_QWORD *)a1 + 318) + 24LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)a1 + 318) >> 64)),
    0LL,
    0);
  vSpDwmDestroyDeviceSpecificResources((__int64)a1, v14, v15, v16);
  UserSessionState = W32GetUserSessionState(v18, v17);
  v21 = 0xFFFFLL;
  if ( *(_WORD *)(UserSessionState + 56328) == 0xFFFF )
  {
    *((_DWORD *)a1 + 652) = 4;
  }
  v22 = (__int64 (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)a1 + 340);
  if ( v22 )
  {
    v13 = v22(*((_QWORD *)a1 + 223), 0LL);
  }
  *((_DWORD *)a1 + 652) = 0;
  if ( v13 )
  {
    _m_prefetchw(a1 + 10);
    do
    {
      v23 = *((_DWORD *)a1 + 10);
    }
    while ( v23 != _InterlockedCompareExchange((volatile signed __int32 *)a1 + 10, v23 | 0x400, v23) );
    *((_QWORD *)a1 + 4) = 0LL;
    SEMOBJ<20>::SEMOBJ<20>(&v47);
    v43 = 0LL;
    for ( i = 0LL; ; i = v25 )
    {
      v25 = HmgSafeNextObjt(i, 1, &v43);
      if ( !v25 )
      {
        break;
      }
      if ( !*(_DWORD *)(v43 + 32) && *(HDEV *)(v43 + 48) == a1 )
      {
        *(_DWORD *)(v43 + 36) |= 0x1000u;
      }
    }
    SEMOBJ<20>::vUnlock(&v47, v26, v27);
    v8 = 0;
  }
  *(_DWORD *)(v4 + 1268) = v8;
  v28 = (_ERESOURCE *)v45;
  if ( v45 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"HT", (__int64)v45, v20);
    v29 = GreGetCurrentThreadCrossSessionCheck();
    if ( v29 )
    {
      v30 = (*((_BYTE *)v29 + 18))-- == 1;
      if ( v30 )
      {
        *(_QWORD *)v29 &= ~0x400uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v28);
    v45 = 0LL;
  }
  if ( v12 )
  {
    GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v12,
      v20);
  }
  if ( v11 )
  {
    GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v11,
      v20);
  }
  v31 = (_ERESOURCE *)v46;
  if ( v46 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", (__int64)v46, v20);
    v32 = GreGetCurrentThreadCrossSessionCheck();
    if ( v32 )
    {
      v30 = (*((_BYTE *)v32 + 14))-- == 1;
      if ( v30 )
      {
        *(_QWORD *)v32 &= ~0x40uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v31);
    v46 = 0LL;
  }
  if ( v5 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", (__int64)v5, v20);
    v33 = GreGetCurrentThreadCrossSessionCheck();
    if ( v33 )
    {
      v30 = (*((_BYTE *)v33 + 12))-- == 1;
      if ( v30 )
      {
        *(_QWORD *)v33 &= ~0x10uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v5);
  }
  if ( v48 )
  {
    GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v48,
      v20);
  }
  if ( v49 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v49,
      v20);
  }
  if ( v50 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v50,
      v20);
  }
  if ( !v13 )
  {
    GreIncrementDisplaySettingsUniqueness(v21);
  }
  WdLogSingleEntry1(5LL, (int)v13);
  result = v13;
  WdLogGlobalForLineNumber = 20053;
  return result;
}
