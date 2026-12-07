/*
 * XREFs of ?QueuePTPMouseEvent@CPTPProcessor@@AEAA_NUtagPOINT@@K_K11HPEBUtagUIPI_INFO_INT@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callers:
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 * Callees:
 *     ?DropInput@Mouse@InputTraceLogging@@SAX_KW4DropReason@12@@Z
 *     ?Serialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@SA?AU12@AEBVSourceSecurityIdentity@2@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall CPTPProcessor::QueuePTPMouseEvent(
        CPTPProcessor *this,
        struct tagPOINT a2,
        int a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        int a7,
        const struct tagUIPI_INFO_INT *a8,
        const struct UIPrivilegeIsolation::SourceSecurityIdentity *a9)
{
  LONG x; // edi
  __int64 UserSessionState; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  char v16; // r14
  LARGE_INTEGER PerformanceCounter; // rax
  int *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rsi
  __int64 v21; // rbp
  __int64 v22; // rax
  _BYTE v24[20]; // [rsp+20h] [rbp-58h] BYREF
  int v25; // [rsp+34h] [rbp-44h]
  LONG y; // [rsp+8Ch] [rbp+14h]

  y = a2.y;
  x = a2.x;
  UserSessionState = W32GetUserSessionState(this, a2);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)(UserSessionState + 3336), 0);
  if ( **((_DWORD **)this + 335) < 0x40u )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v18 = (int *)*((_QWORD *)this + 334);
    *((LARGE_INTEGER *)this + 331) = PerformanceCounter;
    *v18 = ((unsigned __int8)*v18 + 1) & 0x3F;
    v20 = W32GetUserSessionState(v18, v19);
    v21 = 152LL * **((unsigned int **)this + 334);
    *(_QWORD *)(v20 + v21 + 3352) = *((_QWORD *)this + 66);
    *(_QWORD *)(v20 + v21 + 3400) = a6;
    *(_QWORD *)(v20 + v21 + 3384) = 0LL;
    *(_QWORD *)(v20 + v21 + 3392) = 0LL;
    *(_OWORD *)(v20 + v21 + 3408) = *(_OWORD *)((char *)this + 2616);
    *(_OWORD *)(v20 + v21 + 3424) = *(_OWORD *)((char *)this + 2632);
    *(_OWORD *)(v20 + v21 + 3440) = *(_OWORD *)((char *)this + 2648);
    *(_QWORD *)(v20 + v21 + 3456) = *((_QWORD *)this + 333);
    *(_DWORD *)(v20 + v21 + 3484) = a7;
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      v22 = UIPrivilegeIsolation::SourceSecurityIdentityStorage::Serialize((__int64)v24, (int *)a9);
      *(_OWORD *)(v20 + v21 + 3464) = *(_OWORD *)v22;
      *(_DWORD *)(v20 + v21 + 3480) = *(_DWORD *)(v22 + 16);
    }
    else
    {
      *(_OWORD *)(v20 + v21 + 3488) = *(_OWORD *)a8;
    }
    *(_DWORD *)v24 = 0x800000;
    v25 = 0;
    *(_OWORD *)&v24[4] = 0LL;
    *(_OWORD *)(v20 + v21 + 3360) = *(_OWORD *)v24;
    *(_QWORD *)(v20 + v21 + 3376) = 0LL;
    if ( (a3 & 2) != 0 )
    {
      *(_WORD *)(v20 + v21 + 3364) |= 1u;
    }
    else
    {
      switch ( a3 )
      {
        case 4:
          *(_WORD *)(v20 + v21 + 3364) |= 2u;
          goto LABEL_9;
        case 8:
          *(_WORD *)(v20 + v21 + 3364) |= 4u;
          goto LABEL_9;
        case 16:
          *(_WORD *)(v20 + v21 + 3364) |= 8u;
          goto LABEL_9;
      }
    }
    if ( (a3 & 1) != 0 )
    {
      *(_DWORD *)(v20 + v21 + 3376) = y;
      *(_DWORD *)(v20 + v21 + 3372) = x;
LABEL_19:
      v16 = 1;
      ++**((_DWORD **)this + 335);
      goto LABEL_20;
    }
LABEL_9:
    if ( *(_DWORD *)(v20 + v21 + 3372) || *(_DWORD *)(v20 + v21 + 3376) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1529);
    }
    goto LABEL_19;
  }
  v15 = W32GetUserSessionState(v14, v13);
  ++*(_DWORD *)(v15 + 13192);
  InputTraceLogging::Mouse::DropInput(0LL, 6LL);
  v16 = 0;
LABEL_20:
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(UserSessionState + 3336), 0);
  return v16;
}
