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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  HDEV v9; // rbx
  _ERESOURCE **v10; // r15
  __int64 v11; // r12
  __int64 v12; // r13
  _ERESOURCE *v13; // rsi
  struct _GRETHREAD *v14; // rax
  struct _GRETHREAD *v15; // rdi
  __int64 v16; // rcx
  char v17; // cl
  __int64 v18; // r15
  __int64 v19; // rdi
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rbp
  _ERESOURCE *v25; // rbx
  struct _GRETHREAD *v26; // rax
  bool v27; // zf
  _ERESOURCE *v28; // rbx
  struct _GRETHREAD *v29; // rax
  struct _GRETHREAD *v30; // rax
  __int64 v31; // rdx
  __int64 result; // rax
  unsigned __int64 v33; // rdx
  int v34; // r8d
  int v35; // eax
  _ERESOURCE **v36; // [rsp+20h] [rbp-58h]
  HDEV v37; // [rsp+28h] [rbp-50h] BYREF
  _ERESOURCE *v38; // [rsp+30h] [rbp-48h]
  HSEMAPHORE v39; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v40; // [rsp+90h] [rbp+18h]
  HSEMAPHORE v41; // [rsp+98h] [rbp+20h] BYREF

  v40 = a3;
  WdLogSingleEntry2(4LL, (__int64)a1, a2);
  v9 = *a1;
  v37 = *a1;
  WdLogGlobalForLineNumber = 20131;
  if ( a2 )
  {
    GreSuspendDirectDraw(v9, 0LL, v7, v8);
  }
  v10 = *(_ERESOURCE ***)(W32GetSessionState(v6, v5, v7, v8) + 88);
  v36 = v10;
  v11 = (__int64)&(*v10)[6];
  GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v11);
  v12 = (__int64)&(*v10)[11];
  GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v12);
  v38 = *v10 + 7;
  GreAcquireSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(
    (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
    (__int64)v38);
  v13 = (_ERESOURCE *)*((_QWORD *)v9 + 7);
  GreAcquireSemaphoreInternal(v13);
  v14 = GreGetCurrentThreadCrossSessionCheck();
  v15 = v14;
  if ( v14 )
  {
    v16 = *(_QWORD *)v14;
    if ( (*(_QWORD *)v14 & 0xFFFFFFFFFFFFFFF0uLL) != 0 && (v16 & 0x10) == 0 )
    {
      v33 = 0LL;
      v34 = 37;
      do
      {
        v35 = v33;
        if ( !_bittest64(&v16, v33) )
        {
          v35 = v34;
        }
        ++v33;
        v34 = v35;
      }
      while ( v33 < 0x40 );
      if ( v35 > 4 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v16, v33, (unsigned int)v35);
      }
    }
    v17 = *((_BYTE *)v15 + 12);
    *((_BYTE *)v15 + 12) = v17 + 1;
    if ( !v17 )
    {
      *(_QWORD *)v15 |= 0x10uLL;
    }
  }
  SEMOBJ<6>::SEMOBJ<6>((_ERESOURCE **)&v41, v10);
  v18 = (__int64)&(*v10)[5];
  GreAcquireSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v18);
  v19 = *((_QWORD *)v9 + 6);
  GreAcquireSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v19);
  SEMOBJ<10>::SEMOBJ<10>((_ERESOURCE **)&v39, v36);
  v20 = DrvDisableMDEVChildren((struct _MDEV *)a1, a2, v40);
  v24 = v20;
  if ( v20 && a2 )
  {
    PDEVOBJ::bDisabled((PDEVOBJ *)&v37, 1);
  }
  v25 = (_ERESOURCE *)v39;
  if ( v39 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"HT", (__int64)v39, v22);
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
    v39 = 0LL;
  }
  if ( v19 )
  {
    GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v19,
      v22);
  }
  if ( v18 )
  {
    GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v18,
      v22);
  }
  v28 = (_ERESOURCE *)v41;
  if ( v41 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", (__int64)v41, v22);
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
    v41 = 0LL;
  }
  if ( v13 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", (__int64)v13, v22);
    v30 = GreGetCurrentThreadCrossSessionCheck();
    if ( v30 )
    {
      v27 = (*((_BYTE *)v30 + 12))-- == 1;
      if ( v27 )
      {
        *(_QWORD *)v30 &= ~0x10uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v13);
  }
  v31 = (__int64)v38;
  if ( v38 )
  {
    GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      (__int64)v38,
      v22);
  }
  if ( v12 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v12,
      v22);
  }
  if ( v11 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v11,
      v22);
  }
  if ( !(_DWORD)v24 && a2 )
  {
    GreIncrementDisplaySettingsUniqueness(v21, v31, v22, v23);
  }
  WdLogSingleEntry1(5LL, v24);
  result = (unsigned int)v24;
  WdLogGlobalForLineNumber = 20193;
  return result;
}
