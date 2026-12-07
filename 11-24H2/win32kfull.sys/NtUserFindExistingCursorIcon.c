/*
 * XREFs of NtUserFindExistingCursorIcon
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?_FindExistingCursorIcon@@YAPEAUtagCURSOR@@GPEAU_UNICODE_STRING@@PEAU1@PEAUtagCURSORFIND@@@Z
 *     __security_check_cookie
 *     HMValidateHandleWithDescriptor
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetLastNtError
 *     UserSetLastStatus
 */

__int64 __fastcall NtUserFindExistingCursorIcon(int *a1, ULONG64 a2, ULONG64 a3)
{
  __int64 v6; // rbx
  int **v7; // rdx
  int v8; // ecx
  __int16 *v9; // r8
  ULONG64 v10; // rdx
  int v11; // ecx
  WCHAR *v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  ULONG64 v15; // r9
  __int64 v16; // r11
  __int64 v17; // r9
  _WORD *v18; // rax
  NTSTATUS v19; // r10d
  __int64 v20; // rdx
  __int16 v21; // di
  unsigned __int16 Atom; // ax
  struct tagCURSOR *ExistingCursorIcon; // rax
  int v25; // [rsp+20h] [rbp-2E8h]
  int v26; // [rsp+20h] [rbp-2E8h]
  struct tagCURSOR *v27; // [rsp+60h] [rbp-2A8h]
  struct _UNICODE_STRING v28; // [rsp+88h] [rbp-280h] BYREF
  __int128 v29; // [rsp+98h] [rbp-270h] BYREF
  __int64 v30; // [rsp+A8h] [rbp-260h]
  __int128 v31; // [rsp+B0h] [rbp-258h]
  __int64 v32[4]; // [rsp+C0h] [rbp-248h] BYREF
  _BYTE v33[512]; // [rsp+E0h] [rbp-228h] BYREF

  v31 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v6 = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(v32, 1LL);
  v7 = (int **)MmUserProbeAddress;
  if ( a3 >= MmUserProbeAddress )
  {
    a3 = MmUserProbeAddress;
  }
  v29 = *(_OWORD *)a3;
  v30 = *(_QWORD *)(a3 + 16);
  if ( (_QWORD)v29 )
  {
    LOBYTE(v7) = 3;
    v27 = (struct tagCURSOR *)HMValidateHandleWithDescriptor(v29, (__int64)v7, 0);
    if ( !v27 )
    {
      goto LABEL_44;
    }
    v7 = (int **)MmUserProbeAddress;
  }
  else
  {
    v27 = 0LL;
  }
  if ( a1 >= *v7 )
  {
    a1 = *v7;
  }
  v8 = *a1;
  v25 = *a1;
  LODWORD(v31) = *a1;
  v9 = (__int16 *)*((_QWORD *)a1 + 1);
  *((_QWORD *)&v31 + 1) = v9;
  if ( ((unsigned __int8)v9 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v10 = (ULONG64)v9 + (unsigned __int16)v8 + 2;
  if ( v10 <= (unsigned __int64)v9 || v10 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v8 > HIWORD(v25) )
  {
    if ( (v8 & 1) == 0 )
    {
      goto LABEL_31;
    }
    goto LABEL_30;
  }
  if ( (v8 & 1) != 0 )
  {
LABEL_30:
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 7992);
LABEL_31:
    ExRaiseAccessViolation();
  }
  if ( a2 >= MmUserProbeAddress )
  {
    a2 = MmUserProbeAddress;
  }
  v11 = *(_DWORD *)a2;
  v26 = *(_DWORD *)a2;
  *(_DWORD *)&v28.Length = *(_DWORD *)a2;
  v12 = *(WCHAR **)(a2 + 8);
  v28.Buffer = v12;
  if ( ((unsigned __int64)v12 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( ((unsigned __int8)v12 & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v15 = (ULONG64)v12 + (unsigned __int16)v11 + 2;
    if ( v15 <= (unsigned __int64)v12 || v15 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( (unsigned __int16)v11 > HIWORD(v26) || (v11 & 1) != 0 )
    {
      if ( (v11 & 1) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 7995);
      }
      ExRaiseAccessViolation();
    }
  }
  v16 = 2147483646LL;
  v17 = 256LL;
  v18 = v33;
  v19 = 0;
  v20 = 0LL;
  while ( v17 )
  {
    if ( !v16 )
    {
      goto LABEL_37;
    }
    v21 = *v9;
    if ( !*v9 )
    {
      goto LABEL_37;
    }
    ++v9;
    *v18++ = v21;
    --v17;
    --v16;
    ++v20;
  }
  --v18;
  v19 = STATUS_BUFFER_OVERFLOW;
LABEL_37:
  *v18 = 0;
  if ( v19 < 0 )
  {
    UserSetLastStatus(v19, 1);
  }
  else
  {
    Atom = UserFindAtom((__int64)v33);
    if ( Atom )
    {
      ExistingCursorIcon = _FindExistingCursorIcon(Atom, &v28, v27, (struct tagCURSORFIND *)&v29);
      if ( ExistingCursorIcon )
      {
        v6 = *(_QWORD *)ExistingCursorIcon;
      }
    }
  }
LABEL_44:
  UserSessionSwitchLeaveCrit(v14, v13);
  return v6;
}
