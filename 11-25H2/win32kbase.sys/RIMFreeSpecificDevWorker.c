/*
 * XREFs of RIMFreeSpecificDevWorker
 * Callers:
 *     ?dumpRimDevLeaksAndCleanup@@YAHPEAU_LIST_ENTRY@@PEAD@Z
 *     RawInputManagerObjectDelete
 *     RIMCreateDev
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     ?Release@RIMDeadzone@@QEAAXXZ
 *     Feature_2076605752__private_IsEnabledDeviceUsageNoInline
 *     Feature_3744359736__private_IsEnabledDeviceUsageNoInline
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMFreeHidDesc
 *     RIMFreeHidTLCInfo
 *     RIMHidTLCActive
 *     RIMIDEFreeInjectedInfo
 *     RIMReleasePointerDeviceInfo
 */

void __fastcall RIMFreeSpecificDevWorker(__int64 a1, __int64 a2, __int64 a3)
{
  char *v5; // rcx
  char *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  bool v9; // zf
  __int64 UserSessionState; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  char ***v14; // rdi
  __int64 v15; // rsi
  char *v16; // rcx
  char *v17; // rcx
  char *v18; // rcx
  unsigned __int64 *v19; // [rsp+58h] [rbp+10h] BYREF

  if ( *(_QWORD *)(a2 + 40) )
  {
    LODWORD(v19) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 728);
  }
  if ( *(_QWORD *)(a2 + 176) )
  {
    LODWORD(v19) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 729);
  }
  if ( *(_QWORD *)(a2 + 88) != a2 + 88 )
  {
    LODWORD(v19) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 733);
  }
  v5 = *(char **)(a2 + 200);
  if ( v5 )
  {
    GreDeleteFastMutex(v5);
    if ( (unsigned int)Feature_3744359736__private_IsEnabledDeviceUsageNoInline() )
    {
      *(_QWORD *)(a2 + 200) = 0LL;
      *(_DWORD *)(a2 + 192) = 0;
    }
  }
  v6 = *(char **)(a2 + 304);
  if ( v6 )
  {
    GreDeleteFastMutex(v6);
    if ( (unsigned int)Feature_3744359736__private_IsEnabledDeviceUsageNoInline() )
    {
      *(_QWORD *)(a2 + 304) = 0LL;
    }
  }
  if ( (unsigned int)(*(_DWORD *)(a2 + 48) - 2) <= 1 )
  {
    if ( *(_QWORD *)(a2 + 472) )
    {
      if ( (unsigned int)Feature_2076605752__private_IsEnabledDeviceUsageNoInline() )
      {
        UserSessionState = W32GetUserSessionState(v7, a2, a3);
        RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
          (RIMLOCKExclusiveIfNeeded *)&v19,
          (struct RIMLOCK *)(UserSessionState + 96));
        v11 = *(_QWORD *)(a2 + 472);
        v9 = (*(_DWORD *)(v11 + 20))-- == 1;
        if ( v9 && !(unsigned int)RIMHidTLCActive(*(_DWORD **)(a2 + 472)) )
        {
          RIMFreeHidTLCInfo(*(PVOID ***)(a2 + 472), v12, v13);
          *(_QWORD *)(a2 + 472) = 0LL;
        }
        RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&v19);
      }
      else
      {
        v8 = *(_QWORD *)(a2 + 472);
        v9 = (*(_DWORD *)(v8 + 20))-- == 1;
        if ( v9 && !(unsigned int)RIMHidTLCActive(*(_DWORD **)(a2 + 472)) )
        {
          RIMFreeHidTLCInfo(*(PVOID ***)(a2 + 472), a2, a3);
        }
      }
    }
    if ( *(_QWORD *)(a2 + 464) )
    {
      if ( (*(_DWORD *)(a2 + 184) & 0x80u) != 0 )
      {
        if ( *(_DWORD *)(a2 + 456) )
        {
          v14 = (char ***)(a2 + 416);
          v15 = 5LL;
          do
          {
            if ( *v14 )
            {
              RIMDeadzone::Release(*v14);
              if ( *((_DWORD *)*v14 + 1) )
              {
                LODWORD(v19) = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 803);
              }
              GreDeleteFastMutex((char *)*v14);
              *v14 = 0LL;
              --*(_DWORD *)(a2 + 456);
            }
            ++v14;
            --v15;
          }
          while ( v15 );
          if ( *(_DWORD *)(a2 + 456) )
          {
            LODWORD(v19) = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 810);
          }
        }
        RIMReleasePointerDeviceInfo(a1, a2);
      }
      RIMFreeHidDesc(*(char **)(a2 + 464), a2, a3);
      *(_QWORD *)(a2 + 464) = 0LL;
    }
  }
  if ( *(_DWORD *)(a2 + 48) == 3 && *(_QWORD *)(a2 + 472) )
  {
    RIMFreeHidDesc(*(char **)(a2 + 464), a2, a3);
    *(_QWORD *)(a2 + 464) = 0LL;
  }
  if ( !*(_DWORD *)(a2 + 48) )
  {
    v16 = *(char **)(a2 + 904);
    if ( v16 )
    {
      GreDeleteFastMutex(v16);
      *(_QWORD *)(a2 + 904) = 0LL;
      *(_WORD *)(a2 + 898) = 0;
    }
  }
  v17 = *(char **)(a2 + 336);
  if ( v17 )
  {
    GreDeleteFastMutex(v17);
  }
  v18 = *(char **)(a2 + 360);
  if ( v18 )
  {
    GreDeleteFastMutex(v18);
  }
  RIMIDEFreeInjectedInfo(a2);
}
