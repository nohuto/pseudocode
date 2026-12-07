/*
 * XREFs of NtUserDoMenuOperation
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?DestroyMenu@Menus@@YA_NPEAX_N@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 *     __security_check_cookie
 *     AreUserModeMenusEnabled
 *     memmove
 *     memset_0
 *     SetLastNtError
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall NtUserDoMenuOperation(ULONG64 a1)
{
  char v2; // di
  char v3; // si
  __int64 UserSessionState; // rax
  int v5; // ecx
  char *v7; // rdi
  int v8; // r14d
  char v9; // di
  char v10; // si
  void *v11; // r9
  int v12; // eax
  int v13; // ecx
  _BYTE *v14; // rdx
  int v15; // r15d
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // rdi
  char *v18; // rax
  unsigned __int8 v19; // r14
  __int64 v20; // rdx
  __int64 v21; // rcx
  char v22; // di
  char v23; // si
  void *v24; // r9
  _BYTE *v25; // rdx
  _BYTE *v26; // rdx
  _BYTE *v27; // rdx
  _BYTE v28[16]; // [rsp+D8h] [rbp-C0h] BYREF
  void *v29[2]; // [rsp+100h] [rbp-98h] BYREF
  __int128 v30; // [rsp+110h] [rbp-88h]
  __int128 v31; // [rsp+120h] [rbp-78h]
  __int128 v32; // [rsp+130h] [rbp-68h]
  __int128 v33; // [rsp+140h] [rbp-58h]
  volatile void *Address[2]; // [rsp+150h] [rbp-48h]
  __int64 v35; // [rsp+160h] [rbp-38h]

  if ( !AreUserModeMenusEnabled() )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || (v2 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v2 = 0;
    }
    v3 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v2,
        v3,
        *(void **)(UserSessionState + 56744),
        3u,
        0xEu,
        0x78u,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
    }
    v5 = 50;
    goto LABEL_10;
  }
  memset_0(v29, 0, 0x68uLL);
  v7 = 0LL;
  *(_OWORD *)v29 = *(_OWORD *)a1;
  v30 = *(_OWORD *)(a1 + 16);
  v31 = *(_OWORD *)(a1 + 32);
  v32 = *(_OWORD *)(a1 + 48);
  v33 = *(_OWORD *)(a1 + 64);
  *(_OWORD *)Address = *(_OWORD *)(a1 + 80);
  v35 = *(_QWORD *)(a1 + 96);
  v8 = (int)v29[0];
  if ( LODWORD(v29[0]) != 104 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v9 = 0;
    }
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED) + 56744);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        v11,
        3u,
        0xEu,
        0x7Au,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
        v8);
    }
LABEL_49:
    v5 = 87;
LABEL_10:
    UserSetLastError(v5);
    return 0LL;
  }
  v12 = HIDWORD(v29[0]);
  if ( HIDWORD(v29[0]) <= 9 )
  {
    v13 = 706;
    if ( _bittest(&v13, HIDWORD(v29[0])) )
    {
      v14 = (_BYTE *)a1;
      if ( a1 >= MmUserProbeAddress )
      {
        v14 = (_BYTE *)MmUserProbeAddress;
      }
      *v14 = *v14;
      v14[103] = v14[103];
      v12 = HIDWORD(v29[0]);
    }
  }
  if ( (v12 == 6 || v12 == 9)
    && (BYTE12(v30) & 0x40) != 0
    && ((unsigned __int64)Address[0] & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v15 = (int)Address[1];
    v16 = 2LL * LODWORD(Address[1]);
    if ( v16 > 0xFFFFFFFF
      || (unsigned int)(LODWORD(Address[1]) + 1) < LODWORD(Address[1])
      || (v17 = 2LL * (unsigned int)(LODWORD(Address[1]) + 1), v17 > 0xFFFFFFFF) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
        || (v22 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v22 = 0;
      }
      v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v24 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED) + 56744);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v22,
          v23,
          v24,
          3u,
          0xEu,
          0x7Cu,
          (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
          v15);
      }
      goto LABEL_49;
    }
    ProbeForRead(Address[0], (unsigned int)v16, 2u);
    v18 = (char *)Win32AllocPoolWithQuotaZInit((unsigned int)v17, 1852140885LL);
    v7 = v18;
    if ( !v18 )
    {
      ExRaiseStatus(STATUS_NO_MEMORY);
    }
    memmove(v18, (const void *)Address[0], (unsigned int)v16);
    *(_WORD *)&v7[v16] = 0;
    Address[0] = v7;
  }
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v28);
  v19 = Menus::DoMenuOperation((struct tagDOMENUOP *)v29);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v28);
  UserSessionSwitchLeaveCrit(v21, v20);
  if ( v7 )
  {
    Win32FreePool(v7);
  }
  if ( v19 )
  {
    switch ( HIDWORD(v29[0]) )
    {
      case 1:
        v27 = (_BYTE *)a1;
        if ( a1 >= MmUserProbeAddress )
        {
          v27 = (_BYTE *)MmUserProbeAddress;
        }
        *v27 = *v27;
        v27[103] = v27[103];
        *(void **)(a1 + 8) = v29[1];
        return v19;
      case 6:
        goto LABEL_53;
      case 7:
        v25 = (_BYTE *)a1;
        if ( a1 >= MmUserProbeAddress )
        {
          v25 = (_BYTE *)MmUserProbeAddress;
        }
        *v25 = *v25;
        v25[103] = v25[103];
        *(_DWORD *)(a1 + 20) = DWORD1(v30);
        return v19;
      case 9:
LABEL_53:
        v26 = (_BYTE *)a1;
        if ( a1 >= MmUserProbeAddress )
        {
          v26 = (_BYTE *)MmUserProbeAddress;
        }
        *v26 = *v26;
        v26[103] = v26[103];
        *(_DWORD *)(a1 + 20) = DWORD1(v30);
        break;
    }
  }
  return v19;
}
