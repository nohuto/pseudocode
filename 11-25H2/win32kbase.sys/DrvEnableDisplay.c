/*
 * XREFs of ?DrvEnableDisplay@@YAHPEAUHDEV__@@@Z
 * Callers:
 *     ?DrvBackoutMDEV@@YAXPEAU_MDEV@@K@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvDisableMDEVChildren@@YAHPEAU_MDEV@@HK@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     DrvEnableMDEV
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$09@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     _guard_dispatch_icall
 *     EtwTraceGreLockReleaseSemaphore
 *     GreIncrementDisplaySettingsUniqueness
 *     HmgSafeNextObjt
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall DrvEnableDisplay(HDEV a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // r15d
  __int64 v6; // r14
  __int64 v7; // rbp
  _ERESOURCE *v8; // rsi
  struct _GRETHREAD *v9; // rax
  struct _GRETHREAD *v10; // rdi
  __int64 v11; // rcx
  char v12; // dl
  __int64 v13; // rdi
  signed __int32 v14; // ett
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r9
  __int64 i; // rcx
  unsigned int v19; // eax
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  _ERESOURCE *v25; // rbx
  struct _GRETHREAD *v26; // rax
  bool v27; // zf
  _ERESOURCE *v28; // rbx
  struct _GRETHREAD *v29; // rax
  struct _GRETHREAD *v30; // rax
  HDEV v32; // rax
  unsigned __int64 v33; // rdx
  int v34; // r8d
  int v35; // eax
  __int64 v36; // [rsp+60h] [rbp+8h] BYREF
  _ERESOURCE *v37; // [rsp+68h] [rbp+10h] BYREF
  HSEMAPHORE v38; // [rsp+70h] [rbp+18h] BYREF
  HSEMAPHORE v39; // [rsp+78h] [rbp+20h] BYREF

  v5 = 1;
  v6 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  WdLogSingleEntry1(4LL, (__int64)a1);
  v7 = *(_QWORD *)v6 + 624LL;
  WdLogGlobalForLineNumber = 19704;
  GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v7);
  v8 = (_ERESOURCE *)*((_QWORD *)a1 + 7);
  GreAcquireSemaphoreInternal(v8);
  v9 = GreGetCurrentThreadCrossSessionCheck();
  v10 = v9;
  if ( v9 )
  {
    v11 = *(_QWORD *)v9;
    if ( (*(_QWORD *)v9 & 0xFFFFFFFFFFFFFFF0uLL) != 0 && (v11 & 0x10) == 0 )
    {
      v33 = 0LL;
      v34 = 37;
      do
      {
        v35 = v33;
        if ( !_bittest64(&v11, v33) )
        {
          v35 = v34;
        }
        ++v33;
        v34 = v35;
      }
      while ( v33 < 0x40 );
      if ( v35 > 4 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v11, v33, (unsigned int)v35);
      }
    }
    v12 = *((_BYTE *)v10 + 12);
    *((_BYTE *)v10 + 12) = v12 + 1;
    if ( !v12 )
    {
      *(_QWORD *)v10 |= 0x10uLL;
    }
  }
  SEMOBJ<6>::SEMOBJ<6>((_ERESOURCE **)&v39, (_ERESOURCE **)v6);
  v13 = *((_QWORD *)a1 + 6);
  GreAcquireSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v13);
  SEMOBJ<10>::SEMOBJ<10>((_ERESOURCE **)&v38, (_ERESOURCE **)v6);
  *(_DWORD *)(v6 + 1268) = 0;
  if ( *((_QWORD *)a1 + 340) )
  {
    while ( !(*((unsigned int (__fastcall **)(_QWORD, __int64))a1 + 340))(*((_QWORD *)a1 + 223), 1LL) )
    {
      *(_DWORD *)(v6 + 1268) = 1;
    }
  }
  else
  {
    v5 = 0;
  }
  _m_prefetchw(a1 + 10);
  do
  {
    v14 = *((_DWORD *)a1 + 10);
  }
  while ( v14 != _InterlockedCompareExchange((volatile signed __int32 *)a1 + 10, v14 & 0xFFFFFBFF, v14) );
  if ( _bittest((const signed __int32 *)a1 + 10, 0x11u) )
  {
    *((_QWORD *)a1 + 4) = 0LL;
  }
  else
  {
    v15 = *((_QWORD *)a1 + 3);
    if ( v15 )
    {
      if ( _bittest((const signed __int32 *)(v15 + 40), 0x11u) )
      {
        if ( !*((_QWORD *)a1 + 4) )
        {
          v32 = *(HDEV *)(**(_QWORD **)(v15 + 1784) + 48LL);
          if ( a1 != v32 )
          {
            *((_QWORD *)a1 + 4) = v32;
          }
        }
      }
    }
  }
  SEMOBJ<20>::SEMOBJ<20>(&v37);
  v36 = 0LL;
  for ( i = 0LL; ; i = v19 )
  {
    LOBYTE(v16) = 1;
    v19 = HmgSafeNextObjt(i, v16, &v36, v17);
    if ( !v19 )
    {
      break;
    }
    if ( !*(_DWORD *)(v36 + 32) && *(HDEV *)(v36 + 48) == a1 )
    {
      *(_DWORD *)(v36 + 36) &= ~0x1000u;
    }
  }
  SEMOBJ<20>::vUnlock(&v37, v16, v20);
  v25 = (_ERESOURCE *)v38;
  if ( v38 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"HT", (__int64)v38, v23);
    v26 = GreGetCurrentThreadCrossSessionCheck();
    if ( v26 )
    {
      v27 = (*((_BYTE *)v26 + 18))-- == 1;
      if ( v27 )
      {
        *(_QWORD *)v26 &= ~0x400uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v25);
  }
  if ( v13 )
  {
    GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v13,
      v23);
  }
  v28 = (_ERESOURCE *)v39;
  if ( v39 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", (__int64)v39, v23);
    v29 = GreGetCurrentThreadCrossSessionCheck();
    if ( v29 )
    {
      v27 = (*((_BYTE *)v29 + 14))-- == 1;
      if ( v27 )
      {
        *(_QWORD *)v29 &= ~0x40uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v28);
  }
  if ( v8 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", (__int64)v8, v23);
    v30 = GreGetCurrentThreadCrossSessionCheck();
    if ( v30 )
    {
      v27 = (*((_BYTE *)v30 + 12))-- == 1;
      if ( v27 )
      {
        *(_QWORD *)v30 &= ~0x10uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v8);
  }
  if ( v7 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v7,
      v23);
  }
  GreIncrementDisplaySettingsUniqueness(v22, v21, v23, v24);
  return v5;
}
