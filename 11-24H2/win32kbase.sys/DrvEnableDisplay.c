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

__int64 __fastcall DrvEnableDisplay(HDEV a1)
{
  unsigned int v2; // r15d
  __int64 v3; // r14
  __int64 v4; // rbp
  _ERESOURCE *v5; // rsi
  struct _GRETHREAD *v6; // rax
  struct _GRETHREAD *v7; // rdi
  __int64 v8; // rcx
  char v9; // dl
  __int64 v10; // rdi
  signed __int32 v11; // ett
  __int64 v12; // rax
  __int64 i; // rcx
  unsigned int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  _ERESOURCE *v19; // rbx
  struct _GRETHREAD *v20; // rax
  bool v21; // zf
  _ERESOURCE *v22; // rbx
  struct _GRETHREAD *v23; // rax
  struct _GRETHREAD *v24; // rax
  HDEV v26; // rax
  unsigned __int64 v27; // rdx
  int v28; // r8d
  int v29; // eax
  __int64 v30; // [rsp+60h] [rbp+8h] BYREF
  _ERESOURCE *v31; // [rsp+68h] [rbp+10h] BYREF
  HSEMAPHORE v32; // [rsp+70h] [rbp+18h] BYREF
  HSEMAPHORE v33; // [rsp+78h] [rbp+20h] BYREF

  v2 = 1;
  v3 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  WdLogSingleEntry1(4LL, (__int64)a1);
  v4 = *(_QWORD *)v3 + 624LL;
  WdLogGlobalForLineNumber = 19704;
  GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v4);
  v5 = (_ERESOURCE *)*((_QWORD *)a1 + 7);
  GreAcquireSemaphoreInternal(v5);
  v6 = GreGetCurrentThreadCrossSessionCheck();
  v7 = v6;
  if ( v6 )
  {
    v8 = *(_QWORD *)v6;
    if ( (*(_QWORD *)v6 & 0xFFFFFFFFFFFFFFF0uLL) != 0 && (v8 & 0x10) == 0 )
    {
      v27 = 0LL;
      v28 = 37;
      do
      {
        v29 = v27;
        if ( !_bittest64(&v8, v27) )
        {
          v29 = v28;
        }
        ++v27;
        v28 = v29;
      }
      while ( v27 < 0x40 );
      if ( v29 > 4 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v8, v27);
      }
    }
    v9 = *((_BYTE *)v7 + 12);
    *((_BYTE *)v7 + 12) = v9 + 1;
    if ( !v9 )
    {
      *(_QWORD *)v7 |= 0x10uLL;
    }
  }
  SEMOBJ<6>::SEMOBJ<6>((_ERESOURCE **)&v33, (_ERESOURCE **)v3);
  v10 = *((_QWORD *)a1 + 6);
  GreAcquireSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v10);
  SEMOBJ<10>::SEMOBJ<10>((_ERESOURCE **)&v32, (_ERESOURCE **)v3);
  *(_DWORD *)(v3 + 1268) = 0;
  if ( *((_QWORD *)a1 + 340) )
  {
    while ( !(*((unsigned int (__fastcall **)(_QWORD, __int64))a1 + 340))(*((_QWORD *)a1 + 223), 1LL) )
    {
      *(_DWORD *)(v3 + 1268) = 1;
    }
  }
  else
  {
    v2 = 0;
  }
  _m_prefetchw(a1 + 10);
  do
  {
    v11 = *((_DWORD *)a1 + 10);
  }
  while ( v11 != _InterlockedCompareExchange((volatile signed __int32 *)a1 + 10, v11 & 0xFFFFFBFF, v11) );
  if ( _bittest((const signed __int32 *)a1 + 10, 0x11u) )
  {
    *((_QWORD *)a1 + 4) = 0LL;
  }
  else
  {
    v12 = *((_QWORD *)a1 + 3);
    if ( v12 )
    {
      if ( _bittest((const signed __int32 *)(v12 + 40), 0x11u) )
      {
        if ( !*((_QWORD *)a1 + 4) )
        {
          v26 = *(HDEV *)(**(_QWORD **)(v12 + 1784) + 48LL);
          if ( a1 != v26 )
          {
            *((_QWORD *)a1 + 4) = v26;
          }
        }
      }
    }
  }
  SEMOBJ<20>::SEMOBJ<20>(&v31);
  v30 = 0LL;
  for ( i = 0LL; ; i = v14 )
  {
    v14 = HmgSafeNextObjt(i, 1, &v30);
    if ( !v14 )
    {
      break;
    }
    if ( !*(_DWORD *)(v30 + 32) && *(HDEV *)(v30 + 48) == a1 )
    {
      *(_DWORD *)(v30 + 36) &= ~0x1000u;
    }
  }
  SEMOBJ<20>::vUnlock(&v31, v15, v16);
  v19 = (_ERESOURCE *)v32;
  if ( v32 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"HT", (__int64)v32, v18);
    v20 = GreGetCurrentThreadCrossSessionCheck();
    if ( v20 )
    {
      v21 = (*((_BYTE *)v20 + 18))-- == 1;
      if ( v21 )
      {
        *(_QWORD *)v20 &= ~0x400uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v19);
  }
  if ( v10 )
  {
    GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v10,
      v18);
  }
  v22 = (_ERESOURCE *)v33;
  if ( v33 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", (__int64)v33, v18);
    v23 = GreGetCurrentThreadCrossSessionCheck();
    if ( v23 )
    {
      v21 = (*((_BYTE *)v23 + 14))-- == 1;
      if ( v21 )
      {
        *(_QWORD *)v23 &= ~0x40uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v22);
  }
  if ( v5 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", (__int64)v5, v18);
    v24 = GreGetCurrentThreadCrossSessionCheck();
    if ( v24 )
    {
      v21 = (*((_BYTE *)v24 + 12))-- == 1;
      if ( v21 )
      {
        *(_QWORD *)v24 &= ~0x10uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v5);
  }
  if ( v4 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v4,
      v18);
  }
  GreIncrementDisplaySettingsUniqueness(v17);
  return v2;
}
