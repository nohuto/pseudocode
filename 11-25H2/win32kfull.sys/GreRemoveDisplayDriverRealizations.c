/*
 * XREFs of GreRemoveDisplayDriverRealizations
 * Callers:
 *     zzzComposeDesktop
 *     zzzDecomposeDesktop
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GrepAcquireLockValidate@$03@@YAXXZ
 *     ??$GrepAcquirePushLockCommon@$0A@$00P6AXPEAVW32_PUSH_LOCK@@K@Z@@YAXP6AXPEAVW32_PUSH_LOCK@@K@Z0@Z
 *     ??$GrepReleasePushLockCommon@$0A@$00P6AXPEAVW32_PUSH_LOCK@@K@Z@@YAXP6AXPEAVW32_PUSH_LOCK@@K@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$03P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$07@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0?$SEMOBJ@$0BC@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0?$SEMOBJ@$0BE@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?vUnlock@?$SEMOBJ@$05@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0N@@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

void __fastcall GreRemoveDisplayDriverRealizations(__int64 a1, __int64 a2)
{
  __int64 v3; // r15
  __int64 v4; // rcx
  Gre::Base *v5; // rcx
  struct Gre::Base::SESSION_GLOBALS *v6; // rdi
  __int64 v7; // r12
  __int64 v8; // r13
  __int64 v9; // rbx
  __int64 v10; // r14
  struct _GRETHREAD *v11; // rax
  struct _GRETHREAD *v12; // rdi
  __int64 v13; // rdx
  char v14; // cl
  struct Gre::Base::SESSION_GLOBALS *v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  int v20; // r8d
  int v21; // eax
  struct _GRETHREAD *v22; // rax
  __int64 v24; // [rsp+20h] [rbp-28h] BYREF
  __int64 v25; // [rsp+28h] [rbp-20h]
  __int64 v26; // [rsp+30h] [rbp-18h] BYREF
  __int64 v27; // [rsp+38h] [rbp-10h]
  __int64 v28; // [rsp+90h] [rbp+48h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v29; // [rsp+98h] [rbp+50h] BYREF
  __int64 v30; // [rsp+A0h] [rbp+58h] BYREF
  __int64 v31; // [rsp+A8h] [rbp+60h] BYREF

  if ( a1 )
  {
    v28 = a1;
    v3 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
    GrepAcquirePushLockCommon<0,1,void (*)(W32_PUSH_LOCK *,unsigned long)>(v4, (unsigned __int64 *)(v3 + 13496));
    v6 = Gre::Base::Globals(v5);
    v29 = v6;
    v7 = *(_QWORD *)v6 + 624LL;
    GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v7);
    v8 = *(_QWORD *)v6 + 1144LL;
    GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v8);
    v27 = *(_QWORD *)v6 + 728LL;
    GreAcquireSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(
      (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
      v27);
    v9 = *(_QWORD *)(a1 + 56);
    GreAcquireSemaphoreInternal(v9);
    GrepAcquireLockValidate<4>();
    v26 = *(_QWORD *)v6 + 1040LL;
    GreAcquireSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(
      (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
      v26);
    v25 = *(_QWORD *)v6 + 520LL;
    GreAcquireSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(
      (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
      v25);
    SEMOBJ<8>::SEMOBJ<8>(&v24, (__int64)&v28);
    v10 = *(_QWORD *)v6 + 1352LL;
    GreAcquireSemaphoreInternal(v10);
    v11 = GreGetCurrentThreadCrossSessionCheck();
    v12 = v11;
    if ( v11 )
    {
      v13 = *(_QWORD *)v11;
      if ( (*(_QWORD *)v11 & 0xFFFFFFFFFFFFFC00uLL) != 0 && (v13 & 0x400) == 0 )
      {
        v19 = 0LL;
        v20 = 37;
        do
        {
          v21 = v19;
          if ( !_bittest64(&v13, v19) )
          {
            v21 = v20;
          }
          ++v19;
          v20 = v21;
        }
        while ( v19 < 0x40 );
        if ( v21 > 10 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM(v19, v13, (unsigned int)v21);
        }
      }
      v14 = *((_BYTE *)v12 + 18);
      *((_BYTE *)v12 + 18) = v14 + 1;
      if ( !v14 )
      {
        *(_QWORD *)v12 |= 0x400uLL;
      }
    }
    v15 = v29;
    SEMOBJ<13>::SEMOBJ<13>(&v31, v29);
    SEMOBJ<17>::SEMOBJ<17>(&v30, v3 + 4872);
    SEMOBJ<18>::SEMOBJ<18>((__int64 *)&v29, v3 + 4872);
    SEMOBJ<20>::SEMOBJ<20>(&v28, v15);
    bDynamicProcessAllDriverRealizations(a1, 0LL, 1LL);
    v16 = v28;
    if ( v28 )
    {
      GreReleaseSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v28);
    }
    SEMOBJ<18>::vUnlock((__int64 *)&v29, v16);
    SEMOBJ<17>::vUnlock(&v30, v17);
    SEMOBJ<13>::vUnlock(&v31);
    if ( v10 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"HT", v10);
      v22 = GreGetCurrentThreadCrossSessionCheck();
      if ( v22 )
      {
        if ( (*((_BYTE *)v22 + 18))-- == 1 )
        {
          *(_QWORD *)v22 &= ~0x400uLL;
        }
        if ( !*(_QWORD *)v22 )
        {
          GrepOnAllLocksReleased();
        }
      }
      GreReleaseSemaphoreExclusiveInternal(v10);
    }
    if ( v24 )
    {
      GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v24);
    }
    if ( v25 )
    {
      GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v25);
    }
    SEMOBJ<6>::vUnlock(&v26);
    if ( v9 )
    {
      GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v9);
    }
    if ( v27 )
    {
      GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v27);
    }
    if ( v8 )
    {
      GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v8);
    }
    if ( v7 )
    {
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v7);
    }
    GrepReleasePushLockCommon<0,1,void (*)(W32_PUSH_LOCK *,unsigned long)>(v18, (struct W32_PUSH_LOCK *)(v3 + 13496));
  }
}
