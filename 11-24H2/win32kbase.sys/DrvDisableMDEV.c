/*
 * XREFs of DrvDisableMDEV
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     SafeDisableMDEV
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
 *     ?bDisabled@PDEVOBJ@@QEAAHH@Z
 *     ?DrvDisableMDEVChildren@@YAHPEAU_MDEV@@HK@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     EtwTraceGreLockReleaseSemaphore
 *     GreIncrementDisplaySettingsUniqueness
 *     GreSuspendDirectDraw
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall DrvDisableMDEV(HDEV *a1, int a2, unsigned int a3)
{
  __int64 v5; // rcx
  HDEV v6; // rbx
  _ERESOURCE **v7; // r15
  __int64 v8; // r12
  __int64 v9; // r13
  _ERESOURCE *v10; // rsi
  struct _GRETHREAD *v11; // rax
  struct _GRETHREAD *v12; // rdi
  __int64 v13; // rcx
  char v14; // cl
  __int64 v15; // r15
  __int64 v16; // rdi
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rbp
  _ERESOURCE *v21; // rbx
  struct _GRETHREAD *v22; // rax
  bool v23; // zf
  _ERESOURCE *v24; // rbx
  struct _GRETHREAD *v25; // rax
  struct _GRETHREAD *v26; // rax
  __int64 result; // rax
  unsigned __int64 v28; // rdx
  int v29; // r8d
  int v30; // eax
  _ERESOURCE **v31; // [rsp+20h] [rbp-58h]
  HDEV v32; // [rsp+28h] [rbp-50h] BYREF
  _ERESOURCE *v33; // [rsp+30h] [rbp-48h]
  HSEMAPHORE v34; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v35; // [rsp+90h] [rbp+18h]
  HSEMAPHORE v36; // [rsp+98h] [rbp+20h] BYREF

  v35 = a3;
  WdLogSingleEntry2(4LL, (__int64)a1, a2);
  v6 = *a1;
  v32 = *a1;
  WdLogGlobalForLineNumber = 20131;
  if ( a2 )
  {
    GreSuspendDirectDraw(v6, 0);
  }
  v7 = *(_ERESOURCE ***)(W32GetSessionState(v5) + 88);
  v31 = v7;
  v8 = (__int64)&(*v7)[6];
  GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v8);
  v9 = (__int64)&(*v7)[11];
  GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v9);
  v33 = *v7 + 7;
  GreAcquireSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(
    (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
    (__int64)v33);
  v10 = (_ERESOURCE *)*((_QWORD *)v6 + 7);
  GreAcquireSemaphoreInternal(v10);
  v11 = GreGetCurrentThreadCrossSessionCheck();
  v12 = v11;
  if ( v11 )
  {
    v13 = *(_QWORD *)v11;
    if ( (*(_QWORD *)v11 & 0xFFFFFFFFFFFFFFF0uLL) != 0 && (v13 & 0x10) == 0 )
    {
      v28 = 0LL;
      v29 = 37;
      do
      {
        v30 = v28;
        if ( !_bittest64(&v13, v28) )
        {
          v30 = v29;
        }
        ++v28;
        v29 = v30;
      }
      while ( v28 < 0x40 );
      if ( v30 > 4 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v13, v28);
      }
    }
    v14 = *((_BYTE *)v12 + 12);
    *((_BYTE *)v12 + 12) = v14 + 1;
    if ( !v14 )
    {
      *(_QWORD *)v12 |= 0x10uLL;
    }
  }
  SEMOBJ<6>::SEMOBJ<6>((_ERESOURCE **)&v36, v7);
  v15 = (__int64)&(*v7)[5];
  GreAcquireSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v15);
  v16 = *((_QWORD *)v6 + 6);
  GreAcquireSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v16);
  SEMOBJ<10>::SEMOBJ<10>((_ERESOURCE **)&v34, v31);
  v17 = DrvDisableMDEVChildren((struct _MDEV *)a1, a2, v35);
  v20 = v17;
  if ( v17 && a2 )
  {
    PDEVOBJ::bDisabled((PDEVOBJ *)&v32, 1);
  }
  v21 = (_ERESOURCE *)v34;
  if ( v34 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"HT", (__int64)v34, v19);
    v22 = GreGetCurrentThreadCrossSessionCheck();
    if ( v22 )
    {
      v23 = (*((_BYTE *)v22 + 18))-- == 1;
      if ( v23 )
      {
        *(_QWORD *)v22 &= ~0x400uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v21);
    v34 = 0LL;
  }
  if ( v16 )
  {
    GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v16,
      v19);
  }
  if ( v15 )
  {
    GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v15,
      v19);
  }
  v24 = (_ERESOURCE *)v36;
  if ( v36 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", (__int64)v36, v19);
    v25 = GreGetCurrentThreadCrossSessionCheck();
    if ( v25 )
    {
      v23 = (*((_BYTE *)v25 + 14))-- == 1;
      if ( v23 )
      {
        *(_QWORD *)v25 &= ~0x40uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v24);
    v36 = 0LL;
  }
  if ( v10 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", (__int64)v10, v19);
    v26 = GreGetCurrentThreadCrossSessionCheck();
    if ( v26 )
    {
      v23 = (*((_BYTE *)v26 + 12))-- == 1;
      if ( v23 )
      {
        *(_QWORD *)v26 &= ~0x10uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v10);
  }
  if ( v33 )
  {
    GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      (__int64)v33,
      v19);
  }
  if ( v9 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v9,
      v19);
  }
  if ( v8 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v8,
      v19);
  }
  if ( !(_DWORD)v20 && a2 )
  {
    GreIncrementDisplaySettingsUniqueness(v18);
  }
  WdLogSingleEntry1(5LL, v20);
  result = (unsigned int)v20;
  WdLogGlobalForLineNumber = 20193;
  return result;
}
