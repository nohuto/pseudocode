/*
 * XREFs of NtUserMapPointsByVisualIdentifier
 * Callers:
 *     <none>
 * Callees:
 *     ?MapPointsByVisualIdentifierInternal@@YAJPEAU_LUID@@0KPEAUVisualPoint@@1@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserGetLastError
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall NtUserMapPointsByVisualIdentifier(
        volatile void *Source,
        volatile void *a2,
        unsigned int a3,
        const volatile void *a4,
        volatile void *Address)
{
  char v8; // r14
  char v9; // bl
  _UNKNOWN **v10; // rcx
  char v11; // di
  __int64 UserSessionState; // rax
  struct _LUID *v13; // r12
  struct VisualPoint *v14; // rsi
  struct VisualPoint *v15; // rbx
  unsigned __int64 v16; // rdi
  struct _LUID *v17; // r13
  ULONG64 v18; // rcx
  struct VisualPoint *v19; // rax
  __int64 v20; // rcx
  struct VisualPoint *v21; // rax
  NTSTATUS v22; // eax
  __int64 v23; // rcx
  int v24; // edi
  ULONG v25; // ecx
  __int64 CurrentProcessWow64Process; // rax
  char v27; // si
  int LastError; // ebx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v33; // [rsp+40h] [rbp-A8h]
  struct _LUID *v34; // [rsp+60h] [rbp-88h]
  struct _LUID Destination; // [rsp+78h] [rbp-70h] BYREF
  struct _LUID v36; // [rsp+80h] [rbp-68h] BYREF
  __int64 v37; // [rsp+88h] [rbp-60h] BYREF
  __int64 v38; // [rsp+90h] [rbp-58h] BYREF
  struct _LUID *v39; // [rsp+98h] [rbp-50h]

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v9 = 0;
    v8 = 1;
  }
  else
  {
    v8 = 1;
    v9 = 1;
  }
  v10 = &WPP_RECORDER_INITIALIZED;
  v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, a2);
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v9,
      v11,
      *(void **)(UserSessionState + 56728),
      4u,
      2u,
      0x5Cu,
      (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
      Source,
      a2);
  }
  v34 = 0LL;
  v13 = 0LL;
  v39 = 0LL;
  v36 = 0LL;
  v38 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 8LL * a3;
  if ( v16 > 0xFFFFFFFF )
  {
    goto LABEL_28;
  }
  if ( !(_DWORD)v16 )
  {
LABEL_27:
    v24 = 1;
    goto LABEL_30;
  }
  if ( Source )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v36 = Destination;
    v17 = &v36;
    v34 = &v36;
  }
  else
  {
    v17 = 0LL;
  }
  if ( a2 )
  {
    v37 = 0LL;
    RtlCopyFromUser(&v37, a2, 8uLL);
    v38 = v37;
    v13 = (struct _LUID *)&v38;
    v39 = (struct _LUID *)&v38;
  }
  if ( ((PsGetCurrentProcessWow64Process(v10) == 0 ? 3 : 0) & (unsigned __int8)a4) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v18 = (ULONG64)a4 + (unsigned int)v16;
  if ( v18 > MmUserProbeAddress || v18 < (unsigned __int64)a4 )
  {
    v13 = v39;
    v17 = v34;
  }
  v19 = (struct VisualPoint *)Win32AllocPoolWithQuotaZInitImpl(v18, (unsigned int)v16, 1986945877LL);
  v14 = v19;
  if ( !v19 )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  RtlCopyVolatileMemory(v19, a4, (unsigned int)v16);
  v21 = (struct VisualPoint *)Win32AllocPoolWithQuotaZInitImpl(v20, (unsigned int)v16, 1986945877LL);
  v15 = v21;
  if ( !v21 )
  {
LABEL_28:
    v24 = 0;
    v25 = 8;
    goto LABEL_29;
  }
  v22 = MapPointsByVisualIdentifierInternal(v17, v13, a3, v14, v21);
  if ( v22 >= 0 )
  {
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v23);
    ProbeForWrite(Address, (unsigned int)v16, CurrentProcessWow64Process != 0 ? 1 : 4);
    RtlCopyVolatileMemory(Address, v15, (unsigned int)v16);
    goto LABEL_27;
  }
  v24 = 0;
  v25 = RtlNtStatusToDosError(v22);
LABEL_29:
  UserSetLastError(v25);
LABEL_30:
  if ( v14 )
  {
    GreDeleteFastMutex((char *)v14);
  }
  if ( v15 )
  {
    GreDeleteFastMutex((char *)v15);
  }
  if ( !v24 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LastError = UserGetLastError();
      v31 = W32GetUserSessionState(v30, v29);
      LODWORD(v33) = LastError;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v8,
        v27,
        *(void **)(v31 + 56728),
        2u,
        2u,
        0x5Du,
        (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
        v33);
    }
  }
  return v24;
}
