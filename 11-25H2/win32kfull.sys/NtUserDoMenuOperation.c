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
  __int64 v2; // rdx
  char v3; // di
  char v4; // si
  __int64 UserSessionState; // rax
  int v6; // ecx
  _BYTE *v8; // rdx
  char *v9; // rdi
  int v10; // r14d
  char v11; // di
  char v12; // si
  void *v13; // r9
  int v14; // eax
  int v15; // ecx
  int v16; // r15d
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // rdi
  char *v19; // rax
  unsigned __int8 v20; // r14
  __int64 v21; // rdx
  __int64 v22; // rcx
  char v23; // di
  char v24; // si
  void *v25; // r9
  _BYTE *v26; // rdx
  _BYTE *v27; // rdx
  _BYTE *v28; // rdx
  _BYTE v29[16]; // [rsp+D8h] [rbp-C0h] BYREF
  void *v30[2]; // [rsp+100h] [rbp-98h] BYREF
  __int128 v31; // [rsp+110h] [rbp-88h]
  __int128 v32; // [rsp+120h] [rbp-78h]
  __int128 v33; // [rsp+130h] [rbp-68h]
  __int128 v34; // [rsp+140h] [rbp-58h]
  volatile void *Address[2]; // [rsp+150h] [rbp-48h]
  __int64 v36; // [rsp+160h] [rbp-38h]

  if ( !AreUserModeMenusEnabled() )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || (v3 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v3 = 0;
    }
    v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v2);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v3,
        v4,
        *(void **)(UserSessionState + 56744),
        3u,
        0xEu,
        0x78u,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
    }
    v6 = 50;
    goto LABEL_10;
  }
  memset_0(v30, 0, 0x68uLL);
  v9 = 0LL;
  *(_OWORD *)v30 = *(_OWORD *)a1;
  v31 = *(_OWORD *)(a1 + 16);
  v32 = *(_OWORD *)(a1 + 32);
  v33 = *(_OWORD *)(a1 + 48);
  v34 = *(_OWORD *)(a1 + 64);
  *(_OWORD *)Address = *(_OWORD *)(a1 + 80);
  v36 = *(_QWORD *)(a1 + 96);
  v10 = (int)v30[0];
  if ( LODWORD(v30[0]) != 104 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v11 = 0;
    }
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v13 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v8) + 56744);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        v13,
        3u,
        0xEu,
        0x7Au,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
        v10);
    }
LABEL_49:
    v6 = 87;
LABEL_10:
    UserSetLastError(v6);
    return 0LL;
  }
  v14 = HIDWORD(v30[0]);
  if ( HIDWORD(v30[0]) <= 9 )
  {
    v15 = 706;
    if ( _bittest(&v15, HIDWORD(v30[0])) )
    {
      v8 = (_BYTE *)a1;
      if ( a1 >= MmUserProbeAddress )
      {
        v8 = (_BYTE *)MmUserProbeAddress;
      }
      *v8 = *v8;
      v8[103] = v8[103];
      v14 = HIDWORD(v30[0]);
    }
  }
  if ( (v14 == 6 || v14 == 9)
    && (BYTE12(v31) & 0x40) != 0
    && ((unsigned __int64)Address[0] & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v16 = (int)Address[1];
    v17 = 2LL * LODWORD(Address[1]);
    if ( v17 > 0xFFFFFFFF
      || (unsigned int)(LODWORD(Address[1]) + 1) < LODWORD(Address[1])
      || (v18 = 2LL * (unsigned int)(LODWORD(Address[1]) + 1), v18 > 0xFFFFFFFF) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
        || (v23 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v23 = 0;
      }
      v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v25 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v8) + 56744);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v23,
          v24,
          v25,
          3u,
          0xEu,
          0x7Cu,
          (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
          v16);
      }
      goto LABEL_49;
    }
    ProbeForRead(Address[0], (unsigned int)v17, 2u);
    v19 = (char *)Win32AllocPoolWithQuotaZInit((unsigned int)v18, 1852140885LL);
    v9 = v19;
    if ( !v19 )
    {
      ExRaiseStatus(STATUS_NO_MEMORY);
    }
    memmove(v19, (const void *)Address[0], (unsigned int)v17);
    *(_WORD *)&v9[v17] = 0;
    Address[0] = v9;
  }
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v29);
  v20 = Menus::DoMenuOperation((struct tagDOMENUOP *)v30);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v29);
  UserSessionSwitchLeaveCrit(v22, v21);
  if ( v9 )
  {
    Win32FreePool(v9);
  }
  if ( v20 )
  {
    switch ( HIDWORD(v30[0]) )
    {
      case 1:
        v28 = (_BYTE *)a1;
        if ( a1 >= MmUserProbeAddress )
        {
          v28 = (_BYTE *)MmUserProbeAddress;
        }
        *v28 = *v28;
        v28[103] = v28[103];
        *(void **)(a1 + 8) = v30[1];
        return v20;
      case 6:
        goto LABEL_53;
      case 7:
        v26 = (_BYTE *)a1;
        if ( a1 >= MmUserProbeAddress )
        {
          v26 = (_BYTE *)MmUserProbeAddress;
        }
        *v26 = *v26;
        v26[103] = v26[103];
        *(_DWORD *)(a1 + 20) = DWORD1(v31);
        return v20;
      case 9:
LABEL_53:
        v27 = (_BYTE *)a1;
        if ( a1 >= MmUserProbeAddress )
        {
          v27 = (_BYTE *)MmUserProbeAddress;
        }
        *v27 = *v27;
        v27[103] = v27[103];
        *(_DWORD *)(a1 + 20) = DWORD1(v31);
        break;
    }
  }
  return v20;
}
