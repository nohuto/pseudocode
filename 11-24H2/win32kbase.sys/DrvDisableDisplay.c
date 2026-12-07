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
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int v15; // r14d
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 UserSessionState; // rax
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 (__fastcall *v24)(_QWORD, _QWORD); // rax
  signed __int32 v25; // ett
  __int64 i; // rcx
  unsigned int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  _ERESOURCE *v30; // rbx
  struct _GRETHREAD *v31; // rax
  bool v32; // zf
  _ERESOURCE *v33; // rbx
  struct _GRETHREAD *v34; // rax
  struct _GRETHREAD *v35; // rax
  __int64 result; // rax
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  int (*v40)(void); // rax
  __int64 v41; // rcx
  unsigned __int64 v42; // rcx
  int v43; // r8d
  int v44; // eax
  __int64 v45; // [rsp+60h] [rbp-39h] BYREF
  HDEV v46; // [rsp+68h] [rbp-31h] BYREF
  HSEMAPHORE v47; // [rsp+70h] [rbp-29h] BYREF
  HSEMAPHORE v48; // [rsp+78h] [rbp-21h] BYREF
  _ERESOURCE *v49; // [rsp+80h] [rbp-19h] BYREF
  __int64 v50; // [rsp+88h] [rbp-11h]
  __int64 v51; // [rsp+90h] [rbp-9h]
  __int64 v52; // [rsp+98h] [rbp-1h]
  __int64 v53; // [rsp+A0h] [rbp+7h] BYREF
  int v54; // [rsp+A8h] [rbp+Fh]
  int v55; // [rsp+ACh] [rbp+13h]

  v2 = a2;
  v46 = a1;
  v4 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  WdLogSingleEntry2(4LL, (__int64)a1, v2);
  WdLogGlobalForLineNumber = 19934;
  GreSuspendDirectDraw(a1, 0);
  v52 = *(_QWORD *)v4 + 624LL;
  GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v52);
  v51 = *(_QWORD *)v4 + 1144LL;
  GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v51);
  v50 = *(_QWORD *)v4 + 728LL;
  GreAcquireSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v50);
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
      v42 = 0LL;
      v43 = 37;
      do
      {
        v44 = v42;
        if ( !_bittest64(&v9, v42) )
        {
          v44 = v43;
        }
        ++v42;
        v43 = v44;
      }
      while ( v42 < 0x40 );
      if ( v44 > 4 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v42, v9);
      }
    }
    v10 = *((_BYTE *)v7 + 12);
    *((_BYTE *)v7 + 12) = v10 + 1;
    if ( !v10 )
    {
      *(_QWORD *)v7 |= 0x10uLL;
    }
  }
  SEMOBJ<6>::SEMOBJ<6>((_ERESOURCE **)&v48, (_ERESOURCE **)v4);
  v11 = *(_QWORD *)v4 + 520LL;
  GreAcquireSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v11);
  v12 = *((_QWORD *)a1 + 6);
  GreAcquireSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v12);
  SEMOBJ<10>::SEMOBJ<10>((_ERESOURCE **)&v47, (_ERESOURCE **)v4);
  if ( (_DWORD)v2 )
  {
    v15 = 0;
    if ( ((_DWORD)a1[10] & 0x400) == 0 )
    {
      v37 = *((_QWORD *)a1 + 318);
      v38 = *(unsigned int *)(v37 + 60);
      v39 = *(unsigned int *)(v37 + 56);
      v53 = 0LL;
      v54 = v39;
      v55 = v38;
      v40 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v39, v38, v13, v14) + 24) + 896LL);
      if ( v40 )
      {
        if ( v40() >= 0 )
        {
          v41 = *((_QWORD *)a1 + 318);
          if ( (*(_DWORD *)(v41 + 112) & 1) != 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int64 *, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)(v41 + 48) + 2824LL))(
              (v41 + 24) & -(__int64)(v41 != 0),
              0LL,
              0LL,
              0LL,
              0LL,
              &v53,
              0LL,
              0LL,
              0LL,
              0LL,
              0);
          }
          else
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int64 *, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))EngBitBlt)(
              (v41 + 24) & -(__int64)(v41 != 0),
              0LL,
              0LL,
              0LL,
              0LL,
              &v53,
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
    v15 = 0;
  }
  PDEVOBJ::vSync(
    (PDEVOBJ *)&v46,
    (struct _SURFOBJ *)((*((_QWORD *)a1 + 318) + 24LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)a1 + 318) >> 64)),
    0LL,
    0);
  vSpDwmDestroyDeviceSpecificResources((__int64)a1, v16, v17, v18);
  UserSessionState = W32GetUserSessionState(v20, v19);
  v23 = 0xFFFFLL;
  if ( *(_WORD *)(UserSessionState + 56328) == 0xFFFF )
  {
    *((_DWORD *)a1 + 652) = 4;
  }
  v24 = (__int64 (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)a1 + 340);
  if ( v24 )
  {
    v15 = v24(*((_QWORD *)a1 + 223), 0LL);
  }
  *((_DWORD *)a1 + 652) = 0;
  if ( v15 )
  {
    _m_prefetchw(a1 + 10);
    do
    {
      v25 = *((_DWORD *)a1 + 10);
    }
    while ( v25 != _InterlockedCompareExchange((volatile signed __int32 *)a1 + 10, v25 | 0x400, v25) );
    *((_QWORD *)a1 + 4) = 0LL;
    SEMOBJ<20>::SEMOBJ<20>(&v49);
    v45 = 0LL;
    for ( i = 0LL; ; i = v27 )
    {
      v27 = HmgSafeNextObjt(i, 1, &v45);
      if ( !v27 )
      {
        break;
      }
      if ( !*(_DWORD *)(v45 + 32) && *(HDEV *)(v45 + 48) == a1 )
      {
        *(_DWORD *)(v45 + 36) |= 0x1000u;
      }
    }
    SEMOBJ<20>::vUnlock(&v49, v28, v29);
    v8 = 0;
  }
  *(_DWORD *)(v4 + 1268) = v8;
  v30 = (_ERESOURCE *)v47;
  if ( v47 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"HT", (__int64)v47, v22);
    v31 = GreGetCurrentThreadCrossSessionCheck();
    if ( v31 )
    {
      v32 = (*((_BYTE *)v31 + 18))-- == 1;
      if ( v32 )
      {
        *(_QWORD *)v31 &= ~0x400uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v30);
    v47 = 0LL;
  }
  if ( v12 )
  {
    GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v12,
      v22);
  }
  if ( v11 )
  {
    GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v11,
      v22);
  }
  v33 = (_ERESOURCE *)v48;
  if ( v48 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", (__int64)v48, v22);
    v34 = GreGetCurrentThreadCrossSessionCheck();
    if ( v34 )
    {
      v32 = (*((_BYTE *)v34 + 14))-- == 1;
      if ( v32 )
      {
        *(_QWORD *)v34 &= ~0x40uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v33);
    v48 = 0LL;
  }
  if ( v5 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", (__int64)v5, v22);
    v35 = GreGetCurrentThreadCrossSessionCheck();
    if ( v35 )
    {
      v32 = (*((_BYTE *)v35 + 12))-- == 1;
      if ( v32 )
      {
        *(_QWORD *)v35 &= ~0x10uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v5);
  }
  if ( v50 )
  {
    GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v50,
      v22);
  }
  if ( v51 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v51,
      v22);
  }
  if ( v52 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v52,
      v22);
  }
  if ( !v15 )
  {
    GreIncrementDisplaySettingsUniqueness(v23);
  }
  WdLogSingleEntry1(5LL, (int)v15);
  result = v15;
  WdLogGlobalForLineNumber = 20053;
  return result;
}
