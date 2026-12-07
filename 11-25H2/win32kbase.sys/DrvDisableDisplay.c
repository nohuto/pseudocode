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

__int64 __fastcall DrvDisableDisplay(HDEV a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v6; // r13
  __int64 v7; // r8
  __int64 v8; // r9
  _ERESOURCE *v9; // rsi
  struct _GRETHREAD *v10; // rax
  struct _GRETHREAD *v11; // rdi
  int v12; // r15d
  __int64 v13; // rdx
  char v14; // cl
  __int64 v15; // r12
  __int64 v16; // rdi
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int v19; // r14d
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 UserSessionState; // rax
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rcx
  __int64 (__fastcall *v29)(_QWORD, _QWORD); // rax
  signed __int32 v30; // ett
  __int64 v31; // rdx
  __int64 v32; // r9
  __int64 i; // rcx
  unsigned int v34; // eax
  __int64 v35; // r8
  _ERESOURCE *v36; // rbx
  struct _GRETHREAD *v37; // rax
  bool v38; // zf
  _ERESOURCE *v39; // rbx
  struct _GRETHREAD *v40; // rax
  struct _GRETHREAD *v41; // rax
  __int64 v42; // rdx
  __int64 result; // rax
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  int (*v47)(void); // rax
  __int64 v48; // rcx
  unsigned __int64 v49; // rcx
  int v50; // r8d
  int v51; // eax
  __int64 v52; // [rsp+60h] [rbp-39h] BYREF
  HDEV v53; // [rsp+68h] [rbp-31h] BYREF
  HSEMAPHORE v54; // [rsp+70h] [rbp-29h] BYREF
  HSEMAPHORE v55; // [rsp+78h] [rbp-21h] BYREF
  _ERESOURCE *v56; // [rsp+80h] [rbp-19h] BYREF
  __int64 v57; // [rsp+88h] [rbp-11h]
  __int64 v58; // [rsp+90h] [rbp-9h]
  __int64 v59; // [rsp+98h] [rbp-1h]
  __int64 v60; // [rsp+A0h] [rbp+7h] BYREF
  int v61; // [rsp+A8h] [rbp+Fh]
  int v62; // [rsp+ACh] [rbp+13h]

  v4 = (int)a2;
  v53 = a1;
  v6 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  WdLogSingleEntry2(4LL, (__int64)a1, v4);
  WdLogGlobalForLineNumber = 19934;
  GreSuspendDirectDraw(a1, 0LL, v7, v8);
  v59 = *(_QWORD *)v6 + 624LL;
  GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v59);
  v58 = *(_QWORD *)v6 + 1144LL;
  GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v58);
  v57 = *(_QWORD *)v6 + 728LL;
  GreAcquireSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v57);
  v9 = (_ERESOURCE *)*((_QWORD *)a1 + 7);
  GreAcquireSemaphoreInternal(v9);
  v10 = GreGetCurrentThreadCrossSessionCheck();
  v11 = v10;
  v12 = 1;
  if ( v10 )
  {
    v13 = *(_QWORD *)v10;
    if ( (*(_QWORD *)v10 & 0xFFFFFFFFFFFFFFF0uLL) != 0 && (v13 & 0x10) == 0 )
    {
      v49 = 0LL;
      v50 = 37;
      do
      {
        v51 = v49;
        if ( !_bittest64(&v13, v49) )
        {
          v51 = v50;
        }
        ++v49;
        v50 = v51;
      }
      while ( v49 < 0x40 );
      if ( v51 > 4 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v49, v13, (unsigned int)v51);
      }
    }
    v14 = *((_BYTE *)v11 + 12);
    *((_BYTE *)v11 + 12) = v14 + 1;
    if ( !v14 )
    {
      *(_QWORD *)v11 |= 0x10uLL;
    }
  }
  SEMOBJ<6>::SEMOBJ<6>((_ERESOURCE **)&v55, (_ERESOURCE **)v6);
  v15 = *(_QWORD *)v6 + 520LL;
  GreAcquireSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v15);
  v16 = *((_QWORD *)a1 + 6);
  GreAcquireSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v16);
  SEMOBJ<10>::SEMOBJ<10>((_ERESOURCE **)&v54, (_ERESOURCE **)v6);
  if ( (_DWORD)v4 )
  {
    v19 = 0;
    if ( ((_DWORD)a1[10] & 0x400) == 0 )
    {
      v44 = *((_QWORD *)a1 + 318);
      v45 = *(unsigned int *)(v44 + 60);
      v46 = *(unsigned int *)(v44 + 56);
      v60 = 0LL;
      v61 = v46;
      v62 = v45;
      v47 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v46, v45, v17, v18) + 24) + 896LL);
      if ( v47 )
      {
        if ( v47() >= 0 )
        {
          v48 = *((_QWORD *)a1 + 318);
          if ( (*(_DWORD *)(v48 + 112) & 1) != 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int64 *, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)(v48 + 48) + 2824LL))(
              (v48 + 24) & -(__int64)(v48 != 0),
              0LL,
              0LL,
              0LL,
              0LL,
              &v60,
              0LL,
              0LL,
              0LL,
              0LL,
              0);
          }
          else
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int64 *, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))EngBitBlt)(
              (v48 + 24) & -(__int64)(v48 != 0),
              0LL,
              0LL,
              0LL,
              0LL,
              &v60,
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
    v19 = 0;
  }
  PDEVOBJ::vSync(
    (PDEVOBJ *)&v53,
    (struct _SURFOBJ *)((*((_QWORD *)a1 + 318) + 24LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)a1 + 318) >> 64)),
    0LL,
    0);
  vSpDwmDestroyDeviceSpecificResources((__int64)a1, v20, v21, v22);
  UserSessionState = W32GetUserSessionState(v24, v23);
  v28 = 0xFFFFLL;
  if ( *(_WORD *)(UserSessionState + 56328) == 0xFFFF )
  {
    *((_DWORD *)a1 + 652) = 4;
  }
  v29 = (__int64 (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)a1 + 340);
  if ( v29 )
  {
    v19 = v29(*((_QWORD *)a1 + 223), 0LL);
  }
  *((_DWORD *)a1 + 652) = 0;
  if ( v19 )
  {
    _m_prefetchw(a1 + 10);
    do
    {
      v30 = *((_DWORD *)a1 + 10);
    }
    while ( v30 != _InterlockedCompareExchange((volatile signed __int32 *)a1 + 10, v30 | 0x400, v30) );
    *((_QWORD *)a1 + 4) = 0LL;
    SEMOBJ<20>::SEMOBJ<20>(&v56);
    v52 = 0LL;
    for ( i = 0LL; ; i = v34 )
    {
      LOBYTE(v31) = 1;
      v34 = HmgSafeNextObjt(i, v31, &v52, v32);
      if ( !v34 )
      {
        break;
      }
      if ( !*(_DWORD *)(v52 + 32) && *(HDEV *)(v52 + 48) == a1 )
      {
        *(_DWORD *)(v52 + 36) |= 0x1000u;
      }
    }
    SEMOBJ<20>::vUnlock(&v56, v31, v35);
    v12 = 0;
  }
  *(_DWORD *)(v6 + 1268) = v12;
  v36 = (_ERESOURCE *)v54;
  if ( v54 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"HT", (__int64)v54, v26);
    v37 = GreGetCurrentThreadCrossSessionCheck();
    if ( v37 )
    {
      v38 = (*((_BYTE *)v37 + 18))-- == 1;
      if ( v38 )
      {
        *(_QWORD *)v37 &= ~0x400uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v36);
    v54 = 0LL;
  }
  if ( v16 )
  {
    GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v16,
      v26);
  }
  if ( v15 )
  {
    GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v15,
      v26);
  }
  v39 = (_ERESOURCE *)v55;
  if ( v55 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", (__int64)v55, v26);
    v40 = GreGetCurrentThreadCrossSessionCheck();
    if ( v40 )
    {
      v38 = (*((_BYTE *)v40 + 14))-- == 1;
      if ( v38 )
      {
        *(_QWORD *)v40 &= ~0x40uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v39);
    v55 = 0LL;
  }
  if ( v9 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", (__int64)v9, v26);
    v41 = GreGetCurrentThreadCrossSessionCheck();
    if ( v41 )
    {
      v38 = (*((_BYTE *)v41 + 12))-- == 1;
      if ( v38 )
      {
        *(_QWORD *)v41 &= ~0x10uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v9);
  }
  if ( v57 )
  {
    GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v57,
      v26);
  }
  if ( v58 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v58,
      v26);
  }
  v42 = v59;
  if ( v59 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v59,
      v26);
  }
  if ( !v19 )
  {
    GreIncrementDisplaySettingsUniqueness(v28, v42, v26, v27);
  }
  WdLogSingleEntry1(5LL, (int)v19);
  result = v19;
  WdLogGlobalForLineNumber = 20053;
  return result;
}
