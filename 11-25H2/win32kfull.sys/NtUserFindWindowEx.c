/*
 * XREFs of NtUserFindWindowEx
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?_FindWindowEx@@YAPEAUtagWND@@PEAU1@0GPEBG@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetLastNtError
 */

HWND NtUserFindWindowEx(
        HWND hwndParent,
        HWND hwndChild,
        PCUNICODE_STRING ClassName,
        PCUNICODE_STRING WindowName,
        ULONG Type)
{
  struct tagWND *v9; // r12
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  PWCH Buffer; // rcx
  __int64 v14; // r13
  int v15; // edx
  PCUNICODE_STRING *v16; // r10
  int v17; // edi
  PWCH v18; // r14
  __int64 v19; // r9
  __int64 v20; // r8
  WCHAR *v21; // rax
  int v22; // r11d
  WCHAR v23; // di
  ULONG64 v24; // rcx
  HWND v25; // rdi
  ULONG64 v26; // r8
  __int64 v27; // r15
  struct tagWND *Window; // rax
  char v30; // [rsp+20h] [rbp-2F8h]
  __int16 Atom; // [rsp+24h] [rbp-2F4h]
  unsigned __int16 *v32; // [rsp+38h] [rbp-2E0h]
  _BYTE v33[8]; // [rsp+A8h] [rbp-270h] BYREF
  __int64 v34; // [rsp+B0h] [rbp-268h]
  __int64 v35[3]; // [rsp+B8h] [rbp-260h] BYREF
  _BYTE v36[512]; // [rsp+D0h] [rbp-248h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(v35, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v33);
  if ( hwndParent == (HWND)-3LL )
  {
    v9 = 0LL;
    v10 = PtiCurrent();
    if ( v10 )
    {
      v11 = *((_QWORD *)v10 + 62);
      if ( v11 )
      {
        v9 = *(struct tagWND **)(v11 + 112);
      }
    }
  }
  else if ( hwndParent )
  {
    v9 = (struct tagWND *)ValidateHwnd((__int64)hwndParent);
    if ( !v9 )
    {
      goto LABEL_65;
    }
  }
  else
  {
    v9 = 0LL;
  }
  if ( hwndChild )
  {
    v14 = ValidateHwnd((__int64)hwndChild);
    if ( v14 )
    {
      goto LABEL_7;
    }
LABEL_65:
    v25 = 0LL;
    goto LABEL_59;
  }
  v14 = 0LL;
LABEL_7:
  Atom = 0;
  v32 = 0LL;
  v30 = 0;
  if ( (unsigned __int64)ClassName >= MmUserProbeAddress )
  {
    ClassName = (PCUNICODE_STRING)MmUserProbeAddress;
  }
  v15 = *(_DWORD *)&ClassName->Length;
  Buffer = ClassName->Buffer;
  if ( ((unsigned __int64)Buffer & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( ((unsigned __int8)Buffer & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v26 = (ULONG64)Buffer + (unsigned __int16)v15 + 2;
    if ( v26 <= (unsigned __int64)Buffer || (v16 = (PCUNICODE_STRING *)MmUserProbeAddress, v26 >= MmUserProbeAddress) )
    {
      ExRaiseAccessViolation();
    }
    if ( (unsigned __int16)v15 > (unsigned __int16)HIWORD(*(_DWORD *)&ClassName->Length) || (v15 & 1) != 0 )
    {
      if ( (v15 & 1) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 9814);
      }
      ExRaiseAccessViolation();
    }
  }
  else
  {
    v16 = (PCUNICODE_STRING *)MmUserProbeAddress;
  }
  if ( Buffer && ((unsigned __int64)Buffer & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v19 = 2147483646LL;
    v20 = 256LL;
    v21 = (WCHAR *)v36;
    v22 = 0;
    v12 = 0LL;
    while ( v20 )
    {
      if ( !v19 )
      {
        goto LABEL_23;
      }
      v23 = *Buffer;
      if ( !*Buffer )
      {
        goto LABEL_23;
      }
      ++Buffer;
      *v21++ = v23;
      --v20;
      --v19;
      ++v12;
    }
    --v21;
    --v12;
    v22 = -2147483643;
LABEL_23:
    *v21 = 0;
    if ( v22 >= 0 )
    {
      Atom = UserFindAtom((__int64)v36);
      v16 = (PCUNICODE_STRING *)MmUserProbeAddress;
    }
    if ( !Atom )
    {
      v25 = 0LL;
      goto LABEL_59;
    }
  }
  else
  {
    Atom = (__int16)ClassName->Buffer;
  }
  if ( WindowName >= *v16 )
  {
    WindowName = *v16;
  }
  v17 = *(_DWORD *)&WindowName->Length;
  v18 = WindowName->Buffer;
  if ( ((unsigned __int8)v18 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v24 = (ULONG64)v18 + (unsigned __int16)v17 + 2;
  if ( v24 <= (unsigned __int64)v18 || v24 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v17 > (unsigned __int16)HIWORD(*(_DWORD *)&WindowName->Length) )
  {
    if ( (v17 & 1) == 0 )
    {
      goto LABEL_53;
    }
    goto LABEL_52;
  }
  if ( (v17 & 1) != 0 )
  {
LABEL_52:
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 9839);
LABEL_53:
    ExRaiseAccessViolation();
  }
  if ( v18 )
  {
    v27 = (unsigned __int16)v17 >> 1;
    if ( (unsigned int)(v27 + 1) > 0x100 )
    {
      v32 = (unsigned __int16 *)Win32AllocPoolWithQuotaZInit((unsigned __int16)v17 + 2LL, 2020897621LL);
      if ( !v32 )
      {
        ExRaiseStatus(STATUS_NO_MEMORY);
      }
      v30 = 1;
    }
    else
    {
      v32 = (unsigned __int16 *)v36;
    }
    memmove(v32, v18, (unsigned __int16)v17);
    v32[v27] = 0;
  }
  Window = _FindWindowEx(v9, v14, Atom, v32);
  if ( Window )
  {
    v25 = *(HWND *)Window;
  }
  else
  {
    v25 = 0LL;
  }
  if ( v30 )
  {
    Win32FreePool(v32);
  }
LABEL_59:
  if ( v33[0] )
  {
    Buffer = (PWCH)v34;
    --*(_DWORD *)(v34 + 28);
  }
  UserSessionSwitchLeaveCrit(Buffer, v12);
  return v25;
}
