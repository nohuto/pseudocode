/*
 * XREFs of ?TSJobCallback@@YAXPEAXE@Z
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?AsyncLogoff@@YAKK@Z
 *     ?CleanupSysProcs@@YAXXZ
 *     ?IsProcInSysProcs@@YAH_KPEAX@Z
 *     ?ReadSysProcsFromRegistry@@YAXXZ
 *     ?WLAlloc@@YAPEAX_K@Z
 *     __security_check_cookie
 *     UHHeapFree
 *     WPP_SF_d
 *     WPP_SF_dd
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
  int v14; // ebx
  DWORD LastError; // eax
  DWORD v16; // eax
  __int64 v17; // rcx
  void *v18; // rcx
  HANDLE *v19; // rbx
  HANDLE v20; // rcx
  HANDLE v21; // rcx
  LPDWORD lpReturnLength; // [rsp+20h] [rbp-88h]
  void *v24; // [rsp+40h] [rbp-68h] BYREF
  HANDLE *v25; // [rsp+48h] [rbp-60h] BYREF
  DWORD v26; // [rsp+50h] [rbp-58h]
  unsigned int v27; // [rsp+54h] [rbp-54h]
  void *v28; // [rsp+58h] [rbp-50h]
  __int128 JobObjectInformation; // [rsp+60h] [rbp-48h] BYREF

  v2 = a2;
  v3 = a1;
  v25 = a1;
  v4 = 0;
  v5 = 0LL;
  v28 = 0LL;
  if ( a2 )
  {
    if ( RtlInitializeCriticalSection(&stru_1400E46F0) < 0 )
    {
      return;
    }
    g_pTSJobCallbackLock = &stru_1400E46F0;
  }
  RtlEnterCriticalSection(g_pTSJobCallbackLock);
  if ( !dword_1400E46E8 )
  {
    if ( v2 )
    {
      ReadSysProcsFromRegistry();
      v5 = v3[2];
      v28 = v5;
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
    {
      goto LABEL_43;
    }
    v6 = 0LL;
    v24 = 0LL;
    v7 = 0LL;
    JobObjectInformation = 0LL;
    if ( QueryInformationJobObject(*v3, JobObjectBasicProcessIdList, &JobObjectInformation, 0x10u, 0LL)
      || (v8 = GetLastError(), v26 = v8, v8 == 234) )
    {
      if ( !(_DWORD)JobObjectInformation )
      {
        goto LABEL_38;
      }
      v11 = 8 * JobObjectInformation + 8;
      v12 = WLAlloc(v11);
      v6 = v12;
      v24 = v12;
      if ( !v12 )
      {
        goto LABEL_38;
      }
      if ( QueryInformationJobObject(*v3, JobObjectBasicProcessIdList, v12, v11, 0LL)
        || (v8 = GetLastError(), v26 = v8, v8 == 234) )
      {
        while ( 1 )
        {
          v27 = v4;
          if ( v4 >= v6[1] )
          {
            goto LABEL_38;
          }
          if ( v7 )
          {
            CloseHandle(v7);
          }
          v13 = OpenProcess(0x101000u, 0, v6[2 * v4 + 2]);
          v7 = v13;
          if ( v13 )
          {
            if ( !(unsigned int)IsProcInSysProcs(*(_QWORD *)&v6[2 * v4 + 2], v13) )
            {
              v5 = v7;
              v28 = v7;
              v7 = 0LL;
              goto LABEL_38;
            }
          }
          else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = v6[2 * v4 + 2];
            LastError = GetLastError();
            LODWORD(lpReturnLength) = v14;
            WPP_SF_dd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xAAu,
              (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
              LastError,
              lpReturnLength);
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
        {
          UHHeapFree(&v24);
        }
        if ( v7 )
        {
          CloseHandle(v7);
        }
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
              v16 = GetLastError();
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xABu,
                (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids,
                v16);
            }
            v3[1] = 0LL;
            CloseHandle(v3[2]);
            v3[2] = 0LL;
          }
        }
        if ( !v3[1] && !v2 && *((_QWORD *)v3[4] + 4) )
        {
          AsyncLogoff((PVOID)0x14);
          UHHeapFree((void **)&v25);
          v3 = v25;
        }
        if ( v3 )
        {
          v17 = (__int64)v3[1];
        }
        else
        {
          v17 = 0LL;
        }
        v18 = (void *)_InterlockedExchange64((volatile __int64 *)&g_hTSJobCallbackWaitHandle, v17);
        if ( v18 == (void *)-1LL )
        {
          v19 = v25;
          if ( v25 )
          {
            v20 = v25[1];
            if ( v20 )
            {
              UnregisterWait(v20);
              v19[1] = 0LL;
            }
            v21 = v19[2];
            if ( v21 )
            {
              CloseHandle(v21);
              v19[2] = 0LL;
            }
            UHHeapFree((void **)&v25);
          }
          dword_1400E46E8 = 1;
        }
        else if ( v18 )
        {
          UnregisterWait(v18);
        }
        goto LABEL_68;
      }
      v10 = 169;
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
      v10 = 168;
    }
    WPP_SF_d(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids, v8);
    goto LABEL_38;
  }
  CleanupSysProcs();
LABEL_68:
  RtlLeaveCriticalSection(g_pTSJobCallbackLock);
}
