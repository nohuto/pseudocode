/*
 * XREFs of ?TSJobCallback@@YAXPEAXE@Z @ 0x140082F70
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400542C0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140005A90 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x14003F814 (-AsyncLogoff@@YAKK@Z.c)
 *     WPP_SF_dd @ 0x140064B90 (WPP_SF_dd.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     ?CleanupSysProcs@@YAXXZ @ 0x14007E9D0 (-CleanupSysProcs@@YAXXZ.c)
 *     ?IsProcInSysProcs@@YAH_KPEAX@Z @ 0x140080C84 (-IsProcInSysProcs@@YAH_KPEAX@Z.c)
 *     ?ReadSysProcsFromRegistry@@YAXXZ @ 0x140081338 (-ReadSysProcsFromRegistry@@YAXXZ.c)
 */

void __fastcall TSJobCallback(HANDLE *a1, char a2)
{
  char v2; // si
  HANDLE *v3; // rdi
  unsigned int v4; // r13d
  HANDLE v5; // r12
  _DWORD *v6; // r14
  void *v7; // rsi
  DWORD v8; // eax
  CUser *v9; // rcx
  unsigned __int16 v10; // dx
  DWORD v11; // ebx
  _DWORD *v12; // rax
  HANDLE v13; // rax
  DWORD LastError; // eax
  DWORD v15; // eax
  __int64 v16; // rcx
  void *v17; // rcx
  HANDLE *v18; // rbx
  HANDLE v19; // rcx
  HANDLE v20; // rcx
  void *v22; // [rsp+40h] [rbp-68h] BYREF
  HANDLE *v23; // [rsp+48h] [rbp-60h] BYREF
  DWORD v24; // [rsp+50h] [rbp-58h]
  unsigned int v25; // [rsp+54h] [rbp-54h]
  void *v26; // [rsp+58h] [rbp-50h]
  __int128 JobObjectInformation; // [rsp+60h] [rbp-48h] BYREF

  v2 = a2;
  v3 = a1;
  v23 = a1;
  v4 = 0;
  v5 = 0LL;
  v26 = 0LL;
  if ( a2 )
  {
    if ( RtlInitializeCriticalSection(&stru_1400E4750) < 0 )
      return;
    g_pTSJobCallbackLock = &stru_1400E4750;
  }
  RtlEnterCriticalSection(g_pTSJobCallbackLock);
  if ( !dword_1400E4748 )
  {
    if ( v2 )
    {
      ReadSysProcsFromRegistry();
      v5 = v3[2];
      v26 = v5;
      v3[2] = 0LL;
      v3[1] = 0LL;
    }
    if ( v3[1] )
    {
      v3[1] = 0LL;
      CloseHandle(v3[2]);
      v3[2] = 0LL;
    }
    if ( v5 )
      goto LABEL_43;
    v6 = 0LL;
    v22 = 0LL;
    v7 = 0LL;
    JobObjectInformation = 0LL;
    if ( QueryInformationJobObject(*v3, JobObjectBasicProcessIdList, &JobObjectInformation, 0x10u, 0LL)
      || (v8 = GetLastError(), v24 = v8, v8 == 234) )
    {
      if ( !(_DWORD)JobObjectInformation )
        goto LABEL_38;
      v11 = 8 * JobObjectInformation + 8;
      v12 = WLAlloc(v11);
      v6 = v12;
      v22 = v12;
      if ( !v12 )
        goto LABEL_38;
      if ( QueryInformationJobObject(*v3, JobObjectBasicProcessIdList, v12, v11, 0LL)
        || (v8 = GetLastError(), v24 = v8, v8 == 234) )
      {
        while ( 1 )
        {
          v25 = v4;
          if ( v4 >= v6[1] )
            goto LABEL_38;
          if ( v7 )
            CloseHandle(v7);
          v13 = OpenProcess(0x101000u, 0, v6[2 * v4 + 2]);
          v7 = v13;
          if ( v13 )
          {
            if ( !(unsigned int)IsProcInSysProcs(*(_QWORD *)&v6[2 * v4 + 2], v13) )
            {
              v5 = v7;
              v26 = v7;
              v7 = 0LL;
              goto LABEL_38;
            }
          }
          else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LastError = GetLastError();
            WPP_SF_dd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xABu,
              (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
              LastError);
          }
          ++v4;
        }
      }
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_38:
        if ( v6 )
          UHHeapFree(&v22);
        if ( v7 )
          CloseHandle(v7);
        v2 = a2;
LABEL_43:
        if ( v5 )
        {
          v3[2] = v5;
          if ( !RegisterWaitForSingleObject(v3 + 1, v5, TSJobCallback, v3, 0xFFFFFFFF, 8u) )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v15 = GetLastError();
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xACu,
                (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
                v15);
            }
            v3[1] = 0LL;
            CloseHandle(v3[2]);
            v3[2] = 0LL;
          }
        }
        if ( !v3[1] && !v2 && *((_QWORD *)v3[4] + 4) )
        {
          AsyncLogoff((PVOID)0x14);
          UHHeapFree((void **)&v23);
          v3 = v23;
        }
        if ( v3 )
          v16 = (__int64)v3[1];
        else
          v16 = 0LL;
        v17 = (void *)_InterlockedExchange64((volatile __int64 *)&g_hTSJobCallbackWaitHandle, v16);
        if ( v17 == (void *)-1LL )
        {
          v18 = v23;
          if ( v23 )
          {
            v19 = v23[1];
            if ( v19 )
            {
              UnregisterWait(v19);
              v18[1] = 0LL;
            }
            v20 = v18[2];
            if ( v20 )
            {
              CloseHandle(v20);
              v18[2] = 0LL;
            }
            UHHeapFree((void **)&v23);
          }
          dword_1400E4748 = 1;
        }
        else if ( v17 )
        {
          UnregisterWait(v17);
        }
        goto LABEL_68;
      }
      v10 = 170;
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_38;
      }
      v10 = 169;
    }
    WPP_SF_d(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids, v8);
    goto LABEL_38;
  }
  CleanupSysProcs();
LABEL_68:
  RtlLeaveCriticalSection(g_pTSJobCallbackLock);
}
