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
  unsigned int v17; // r14d
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 UserSessionState; // rax
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 (__fastcall *v27)(_QWORD, _QWORD); // rax
  signed __int32 v28; // ett
  __int64 v29; // rdx
  __int64 v30; // r9
  __int64 i; // rcx
  unsigned int v32; // eax
  __int64 v33; // r8
  _ERESOURCE *v34; // rbx
  struct _GRETHREAD *v35; // rax
  bool v36; // zf
  _ERESOURCE *v37; // rbx
  struct _GRETHREAD *v38; // rax
  struct _GRETHREAD *v39; // rax
  __int64 v40; // rdx
  __int64 result; // rax
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  int (*v45)(void); // rax
  __int64 v46; // rcx
  unsigned __int64 v47; // rcx
  int v48; // r8d
  int v49; // eax
  __int64 v50; // [rsp+60h] [rbp-39h] BYREF
  HDEV v51; // [rsp+68h] [rbp-31h] BYREF
  HSEMAPHORE v52; // [rsp+70h] [rbp-29h] BYREF
  HSEMAPHORE v53; // [rsp+78h] [rbp-21h] BYREF
  _ERESOURCE *v54; // [rsp+80h] [rbp-19h] BYREF
  __int64 v55; // [rsp+88h] [rbp-11h]
  __int64 v56; // [rsp+90h] [rbp-9h]
  __int64 v57; // [rsp+98h] [rbp-1h]
  __int64 v58; // [rsp+A0h] [rbp+7h] BYREF
  int v59; // [rsp+A8h] [rbp+Fh]
  int v60; // [rsp+ACh] [rbp+13h]

  v4 = (int)a2;
  v51 = a1;
  v6 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  WdLogSingleEntry2(4LL, (__int64)a1, v4);
  WdLogGlobalForLineNumber = 19934;
  GreSuspendDirectDraw(a1, 0LL, v7, v8);
  v57 = *(_QWORD *)v6 + 624LL;
  GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v57);
  v56 = *(_QWORD *)v6 + 1144LL;
  GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v56);
  v55 = *(_QWORD *)v6 + 728LL;
  GreAcquireSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v55);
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
      v47 = 0LL;
      v48 = 37;
      do
      {
        v49 = v47;
        if ( !_bittest64(&v13, v47) )
        {
          v49 = v48;
        }
        ++v47;
        v48 = v49;
      }
      while ( v47 < 0x40 );
      if ( v49 > 4 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v47, v13, (unsigned int)v49);
      }
    }
    v14 = *((_BYTE *)v11 + 12);
    *((_BYTE *)v11 + 12) = v14 + 1;
    if ( !v14 )
    {
      *(_QWORD *)v11 |= 0x10uLL;
    }
  }
  SEMOBJ<6>::SEMOBJ<6>((_ERESOURCE **)&v53, (_ERESOURCE **)v6);
  v15 = *(_QWORD *)v6 + 520LL;
  GreAcquireSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v15);
  v16 = *((_QWORD *)a1 + 6);
  GreAcquireSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v16);
  SEMOBJ<10>::SEMOBJ<10>((_ERESOURCE **)&v52, (_ERESOURCE **)v6);
  if ( (_DWORD)v4 )
  {
    v17 = 0;
    if ( ((_DWORD)a1[10] & 0x400) == 0 )
    {
      v42 = *((_QWORD *)a1 + 318);
      v43 = *(unsigned int *)(v42 + 60);
      v44 = *(unsigned int *)(v42 + 56);
      v58 = 0LL;
      v59 = v44;
      v60 = v43;
      v45 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v44, v43) + 24) + 896LL);
      if ( v45 )
      {
        if ( v45() >= 0 )
        {
          v46 = *((_QWORD *)a1 + 318);
          if ( (*(_DWORD *)(v46 + 112) & 1) != 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int64 *, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)(v46 + 48) + 2824LL))(
              (v46 + 24) & -(__int64)(v46 != 0),
              0LL,
              0LL,
              0LL,
              0LL,
              &v58,
              0LL,
              0LL,
              0LL,
              0LL,
              0);
          }
          else
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int64 *, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))EngBitBlt)(
              (v46 + 24) & -(__int64)(v46 != 0),
              0LL,
              0LL,
              0LL,
              0LL,
              &v58,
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
    v17 = 0;
  }
  PDEVOBJ::vSync(
    (PDEVOBJ *)&v51,
    (struct _SURFOBJ *)((*((_QWORD *)a1 + 318) + 24LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)a1 + 318) >> 64)),
    0LL,
    0);
  vSpDwmDestroyDeviceSpecificResources((__int64)a1, v18, v19, v20);
  UserSessionState = W32GetUserSessionState(v22, v21);
  v26 = 0xFFFFLL;
  if ( *(_WORD *)(UserSessionState + 56328) == 0xFFFF )
  {
    *((_DWORD *)a1 + 652) = 4;
  }
  v27 = (__int64 (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)a1 + 340);
  if ( v27 )
  {
    v17 = v27(*((_QWORD *)a1 + 223), 0LL);
  }
  *((_DWORD *)a1 + 652) = 0;
  if ( v17 )
  {
    _m_prefetchw(a1 + 10);
    do
    {
      v28 = *((_DWORD *)a1 + 10);
    }
    while ( v28 != _InterlockedCompareExchange((volatile signed __int32 *)a1 + 10, v28 | 0x400, v28) );
    *((_QWORD *)a1 + 4) = 0LL;
    SEMOBJ<20>::SEMOBJ<20>(&v54);
    v50 = 0LL;
    for ( i = 0LL; ; i = v32 )
    {
      LOBYTE(v29) = 1;
      v32 = HmgSafeNextObjt(i, v29, &v50, v30);
      if ( !v32 )
      {
        break;
      }
      if ( !*(_DWORD *)(v50 + 32) && *(HDEV *)(v50 + 48) == a1 )
      {
        *(_DWORD *)(v50 + 36) |= 0x1000u;
      }
    }
    SEMOBJ<20>::vUnlock(&v54, v29, v33);
    v12 = 0;
  }
  *(_DWORD *)(v6 + 1268) = v12;
  v34 = (_ERESOURCE *)v52;
  if ( v52 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"HT", (__int64)v52, v24);
    v35 = GreGetCurrentThreadCrossSessionCheck();
    if ( v35 )
    {
      v36 = (*((_BYTE *)v35 + 18))-- == 1;
      if ( v36 )
      {
        *(_QWORD *)v35 &= ~0x400uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v34);
    v52 = 0LL;
  }
  if ( v16 )
  {
    GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v16,
      v24);
  }
  if ( v15 )
  {
    GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v15,
      v24);
  }
  v37 = (_ERESOURCE *)v53;
  if ( v53 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", (__int64)v53, v24);
    v38 = GreGetCurrentThreadCrossSessionCheck();
    if ( v38 )
    {
      v36 = (*((_BYTE *)v38 + 14))-- == 1;
      if ( v36 )
      {
        *(_QWORD *)v38 &= ~0x40uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v37);
    v53 = 0LL;
  }
  if ( v9 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", (__int64)v9, v24);
    v39 = GreGetCurrentThreadCrossSessionCheck();
    if ( v39 )
    {
      v36 = (*((_BYTE *)v39 + 12))-- == 1;
      if ( v36 )
      {
        *(_QWORD *)v39 &= ~0x10uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v9);
  }
  if ( v55 )
  {
    GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v55,
      v24);
  }
  if ( v56 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v56,
      v24);
  }
  v40 = v57;
  if ( v57 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v57,
      v24);
  }
  if ( !v17 )
  {
    GreIncrementDisplaySettingsUniqueness(v26, v40, v24, v25);
  }
  WdLogSingleEntry1(5LL, (int)v17);
  result = v17;
  WdLogGlobalForLineNumber = 20053;
  return result;
}
