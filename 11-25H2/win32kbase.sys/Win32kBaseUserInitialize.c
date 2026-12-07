/*
 * XREFs of Win32kBaseUserInitialize
 * Callers:
 *     <none>
 * Callees:
 *     ?UserInitialize@@YAJXZ
 *     _guard_dispatch_icall
 *     InitializeGreCSRSS
 *     InitializePowerRequestList
 *     WPP_RECORDER_AND_TRACE_SF_
 */

NTSTATUS __fastcall Win32kBaseUserInitialize(HANDLE Handle, __int64 a2)
{
  char v4; // bl
  char v5; // di
  char v6; // si
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // esi
  __int64 v11; // r8
  __int64 v12; // r9
  char v13; // di
  __int64 v14; // rax
  int (*v15)(void); // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned __int8 (*v24)(void); // rax
  ULONG_PTR BugCheckParameter4; // rax
  NTSTATUS result; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // rcx
  int (*v33)(void); // rax
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 (__fastcall *v36)(__int64); // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 UserGdiSessionState; // rax
  __int64 ProcessWin32Process; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rcx
  char v49; // di
  __int64 v50; // rax

  v4 = 1;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(Handle, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56728),
      4u,
      0xEu,
      0x1Du,
      (GUID *)&WPP_6d190bb1d9a23028ed418d37738bcc99_Traceguids);
  }
  v10 = W32RegisterSessionProcess();
  if ( v10 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v4 = 0;
    }
    v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = W32GetUserSessionState(v9, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v13,
        *(void **)(v14 + 56728),
        2u,
        0xEu,
        0x1Eu,
        (GUID *)&WPP_6d190bb1d9a23028ed418d37738bcc99_Traceguids);
    }
    return v10;
  }
  v15 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v11, v12) + 48) + 3496LL);
  if ( v15 )
  {
    if ( v15() >= 0 )
    {
      v21 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v17, v16, v18, v19) + 48);
      v24 = *(unsigned __int8 (**)(void))(v21 + 3504);
      if ( !v24 || !v24() )
      {
        BugCheckParameter4 = PsGetCurrentProcess(v21, v20, v22, v23);
        KeBugCheckEx(0x91u, 0LL, 0LL, 0LL, BugCheckParameter4);
      }
    }
  }
  result = InitializePowerRequestList(Handle);
  if ( result >= 0 )
  {
    v32 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v28, v27, v29, v30) + 48);
    v33 = *(int (**)(void))(v32 + 3512);
    if ( v33 && v33() >= 0 )
    {
      v36 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v32, v31, v34, v35) + 48)
                                              + 3520LL);
      if ( !v36 )
      {
        return STATUS_NOT_SUPPORTED;
      }
      result = v36(a2);
      if ( result < 0 )
      {
        return result;
      }
    }
    *(_BYTE *)(W32GetUserSessionState(v32, v31) + 596) = 0;
    if ( !(unsigned int)InitializeGreCSRSS(v38, v37) )
    {
      return STATUS_UNSUCCESSFUL;
    }
    UserGdiSessionState = W32GetUserGdiSessionState(v39);
    ProcessWin32Process = PsGetProcessWin32Process(*(_QWORD *)(UserGdiSessionState + 40));
    if ( ProcessWin32Process )
    {
      v42 = -*(_QWORD *)ProcessWin32Process;
      ProcessWin32Process &= -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
    }
    *(_DWORD *)(ProcessWin32Process + 12) |= 0x40010u;
    v43 = W32GetUserGdiSessionState(v42);
    v44 = PsGetProcessWin32Process(*(_QWORD *)(v43 + 40));
    if ( v44 )
    {
      v45 = -*(_QWORD *)v44;
      v44 &= -(__int64)(*(_QWORD *)v44 != 0LL);
    }
    *(_QWORD *)(v44 + 808) |= 0x400000uLL;
    v46 = W32GetUserGdiSessionState(v45);
    v47 = PsGetProcessWin32Process(*(_QWORD *)(v46 + 40));
    if ( v47 )
    {
      v47 &= -(__int64)(*(_QWORD *)v47 != 0LL);
    }
    *(_DWORD *)(v47 + 268) = 18;
    v10 = UserInitialize();
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v4 = 0;
    }
    v49 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v50 = W32GetUserSessionState(v48, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v49,
        *(void **)(v50 + 56728),
        4u,
        0xEu,
        0x1Fu,
        (GUID *)&WPP_6d190bb1d9a23028ed418d37738bcc99_Traceguids);
    }
    return v10;
  }
  return result;
}
