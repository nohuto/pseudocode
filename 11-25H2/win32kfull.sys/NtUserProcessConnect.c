/*
 * XREFs of NtUserProcessConnect
 * Callers:
 *     <none>
 * Callees:
 *     ?InitMapSharedSection@@YAJPEAU_EPROCESS@@PEAU_USERCONNECT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memmove
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 */

NTSTATUS __fastcall NtUserProcessConnect(void *a1, unsigned int a2, volatile void *a3)
{
  __int64 v4; // rdx
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  char v6; // bl
  char v7; // r14
  char v8; // di
  __int64 UserSessionState; // rax
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 (*v15)(void); // rax
  int v16; // eax
  int v17; // ebx
  __int64 (*v18)(void); // rax
  NTSTATUS result; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  PVOID v24; // rdi
  int inited; // ebx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  char v29; // di
  __int64 v30; // rax
  signed __int64 v31; // rsi
  signed __int32 v32[8]; // [rsp+0h] [rbp-3A8h] BYREF
  char v33; // [rsp+40h] [rbp-368h]
  unsigned int v34; // [rsp+48h] [rbp-360h]
  HANDLE Handle; // [rsp+50h] [rbp-358h]
  unsigned __int64 v36; // [rsp+58h] [rbp-350h]
  volatile void *v37; // [rsp+60h] [rbp-348h]
  __int64 ProcessPeb; // [rsp+68h] [rbp-340h]
  volatile void *Address; // [rsp+70h] [rbp-338h]
  PVOID Object; // [rsp+78h] [rbp-330h] BYREF
  SIZE_T Length; // [rsp+80h] [rbp-328h]
  __int128 v42; // [rsp+98h] [rbp-310h]
  int Src; // [rsp+E0h] [rbp-2C8h] BYREF
  _BYTE v44[584]; // [rsp+E8h] [rbp-2C0h] BYREF
  _KAPC_STATE ApcState; // [rsp+330h] [rbp-78h] BYREF

  Handle = a1;
  v34 = a2;
  Address = a3;
  memset(&ApcState, 0, sizeof(ApcState));
  memset_0(&Src, 0, 0x248uLL);
  v37 = 0LL;
  ProcessPeb = 0LL;
  Length = a2 + 8;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v6 = 0;
    v7 = 1;
  }
  else
  {
    v7 = 1;
    v6 = 1;
  }
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v8,
      *(void **)(UserSessionState + 56744),
      4u,
      3u,
      0x10u,
      &WPP_4bf0cad07f6235bd456f595bc53430a7_Traceguids);
  }
  if ( a2 > 0x248 )
  {
    return STATUS_UNSUCCESSFUL;
  }
  v10 = *(_QWORD *)(W32GetUserGdiSessionState(v5, v4) + 40);
  if ( v10 != PsGetCurrentProcess(v12, v11, v13, v14) )
  {
    return STATUS_UNSUCCESSFUL;
  }
  v15 = **(__int64 (***)(void))(W32GetWin32kFullApiSetTable()
                              + 24LL * ext_ms_win_moderncore_win32k_base_sysentry_l1_ApiSetTableIndex);
  if ( v15 )
  {
    v16 = v15();
  }
  else
  {
    v16 = -1073741637;
  }
  if ( v16 < 0 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  ProbeForWrite(Address, Length, 4u);
  v17 = *(_DWORD *)Address;
  Src = *(_DWORD *)Address;
  v18 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kFullApiSetTable()
                                        + 24LL * ext_ms_win_moderncore_win32k_base_sysentry_l1_ApiSetTableIndex)
                            + 8LL);
  if ( v18 )
  {
    LODWORD(v18) = v18();
  }
  if ( v17 != (_DWORD)v18 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Object = 0LL;
  result = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)PsProcessType, 1, &Object, 0LL);
  v24 = Object;
  Handle = Object;
  if ( result >= 0 )
  {
    if ( v24 == (PVOID)PsGetCurrentProcess(v21, v20, v22, v23)
      || !(unsigned int)PsIsProtectedProcess((__int64)v24)
      || (unsigned int)PsIsProtectedProcessLight(v24) )
    {
      v33 = 0;
    }
    else
    {
      v36 = 0LL;
      v42 = 0LL;
      inited = PsAcquireProcessExitSynchronization(v24);
      if ( inited < 0 )
      {
LABEL_22:
        ObfDereferenceObject(v24);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v7 = 0;
        }
        v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v28);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v7,
            v29,
            *(void **)(v30 + 56744),
            4u,
            3u,
            0x11u,
            &WPP_4bf0cad07f6235bd456f595bc53430a7_Traceguids);
        }
        return inited;
      }
      v33 = 1;
      ProcessPeb = PsGetProcessPeb((__int64)v24);
      KeStackAttachProcess((PRKPROCESS)v24, &ApcState);
      _m_prefetchw((const void *)(ProcessPeb + 88));
      v31 = _InterlockedAnd64((volatile signed __int64 *)(ProcessPeb + 88), 0xFFFFFFFFFFFFFFFEuLL);
      v36 = v31;
      if ( (v31 & 1) == 0 )
      {
        inited = -1073741823;
        goto LABEL_20;
      }
      v36 = v31 & 0xFFFFFFFFFFFFFFFEuLL;
      ProbeForRead((volatile void *)(v31 & 0xFFFFFFFFFFFFFFFEuLL), 0x10uLL, 4u);
      v42 = *(_OWORD *)(v31 & 0xFFFFFFFFFFFFFFFEuLL);
      if ( (_DWORD)v42 != a2 )
      {
        inited = -1073741823;
        goto LABEL_20;
      }
      v37 = (volatile void *)*((_QWORD *)&v42 + 1);
      ProbeForWrite(*((volatile void **)&v42 + 1), a2, 4u);
    }
    EnterCrit(1LL, 0LL);
    inited = InitMapSharedSection((struct _EPROCESS *)v24, (struct _USERCONNECT *)&Src);
    UserSessionSwitchLeaveCrit(v27, v26);
    if ( inited >= 0 )
    {
      if ( v33 )
      {
        memmove((void *)v37, v44, a2);
        _InterlockedOr(v32, 0);
        *(_QWORD *)(ProcessPeb + 88) = 0LL;
LABEL_21:
        KeUnstackDetachProcess(&ApcState);
        PsReleaseProcessExitSynchronization((__int64)v24);
        goto LABEL_22;
      }
      memmove((void *)Address, &Src, Length);
    }
LABEL_20:
    if ( !v33 )
    {
      goto LABEL_22;
    }
    goto LABEL_21;
  }
  return result;
}
