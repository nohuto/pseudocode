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
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagWND *v11; // r12
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  PWCH Buffer; // rcx
  __int64 v16; // r13
  int v17; // edx
  PCUNICODE_STRING *v18; // r10
  int v19; // edi
  PWCH v20; // r14
  __int64 v21; // r9
  __int64 v22; // r8
  WCHAR *v23; // rax
  int v24; // r11d
  WCHAR v25; // di
  ULONG64 v26; // rcx
  HWND v27; // rdi
  ULONG64 v28; // r8
  __int64 v29; // r15
  struct tagWND *Window; // rax
  char v32; // [rsp+20h] [rbp-2F8h]
  __int16 Atom; // [rsp+24h] [rbp-2F4h]
  unsigned __int16 *v34; // [rsp+38h] [rbp-2E0h]
  _BYTE v35[8]; // [rsp+A8h] [rbp-270h] BYREF
  __int64 v36; // [rsp+B0h] [rbp-268h]
  __int64 v37[3]; // [rsp+B8h] [rbp-260h] BYREF
  _BYTE v38[512]; // [rsp+D0h] [rbp-248h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(v37, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v35);
  if ( hwndParent == (HWND)-3LL )
  {
    v11 = 0LL;
    v12 = PtiCurrent(v10, v9);
    if ( v12 )
    {
      v13 = *((_QWORD *)v12 + 62);
      if ( v13 )
      {
        v11 = *(struct tagWND **)(v13 + 112);
      }
    }
  }
  else if ( hwndParent )
  {
    v11 = (struct tagWND *)ValidateHwnd((__int64)hwndParent);
    if ( !v11 )
    {
      goto LABEL_65;
    }
  }
  else
  {
    v11 = 0LL;
  }
  if ( hwndChild )
  {
    v16 = ValidateHwnd((__int64)hwndChild);
    if ( v16 )
    {
      goto LABEL_7;
    }
LABEL_65:
    v27 = 0LL;
    goto LABEL_59;
  }
  v16 = 0LL;
LABEL_7:
  Atom = 0;
  v34 = 0LL;
  v32 = 0;
  if ( (unsigned __int64)ClassName >= MmUserProbeAddress )
  {
    ClassName = (PCUNICODE_STRING)MmUserProbeAddress;
  }
  v17 = *(_DWORD *)&ClassName->Length;
  Buffer = ClassName->Buffer;
  if ( ((unsigned __int64)Buffer & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( ((unsigned __int8)Buffer & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v28 = (ULONG64)Buffer + (unsigned __int16)v17 + 2;
    if ( v28 <= (unsigned __int64)Buffer || (v18 = (PCUNICODE_STRING *)MmUserProbeAddress, v28 >= MmUserProbeAddress) )
    {
      ExRaiseAccessViolation();
    }
    if ( (unsigned __int16)v17 > (unsigned __int16)HIWORD(*(_DWORD *)&ClassName->Length) || (v17 & 1) != 0 )
    {
      if ( (v17 & 1) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 9797);
      }
      ExRaiseAccessViolation();
    }
  }
  else
  {
    v18 = (PCUNICODE_STRING *)MmUserProbeAddress;
  }
  if ( Buffer && ((unsigned __int64)Buffer & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v21 = 2147483646LL;
    v22 = 256LL;
    v23 = (WCHAR *)v38;
    v24 = 0;
    v14 = 0LL;
    while ( v22 )
    {
      if ( !v21 )
      {
        goto LABEL_23;
      }
      v25 = *Buffer;
      if ( !*Buffer )
      {
        goto LABEL_23;
      }
      ++Buffer;
      *v23++ = v25;
      --v22;
      --v21;
      ++v14;
    }
    --v23;
    --v14;
    v24 = -2147483643;
LABEL_23:
    *v23 = 0;
    if ( v24 >= 0 )
    {
      Atom = UserFindAtom((__int64)v38);
      v18 = (PCUNICODE_STRING *)MmUserProbeAddress;
    }
    if ( !Atom )
    {
      v27 = 0LL;
      goto LABEL_59;
    }
  }
  else
  {
    Atom = (__int16)ClassName->Buffer;
  }
  if ( WindowName >= *v18 )
  {
    WindowName = *v18;
  }
  v19 = *(_DWORD *)&WindowName->Length;
  v20 = WindowName->Buffer;
  if ( ((unsigned __int8)v20 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v26 = (ULONG64)v20 + (unsigned __int16)v19 + 2;
  if ( v26 <= (unsigned __int64)v20 || v26 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v19 > (unsigned __int16)HIWORD(*(_DWORD *)&WindowName->Length) )
  {
    if ( (v19 & 1) == 0 )
    {
      goto LABEL_53;
    }
    goto LABEL_52;
  }
  if ( (v19 & 1) != 0 )
  {
LABEL_52:
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 9822);
LABEL_53:
    ExRaiseAccessViolation();
  }
  if ( v20 )
  {
    v29 = (unsigned __int16)v19 >> 1;
    if ( (unsigned int)(v29 + 1) > 0x100 )
    {
      v34 = (unsigned __int16 *)Win32AllocPoolWithQuotaZInit((unsigned __int16)v19 + 2LL, 2020897621LL);
      if ( !v34 )
      {
        ExRaiseStatus(STATUS_NO_MEMORY);
      }
      v32 = 1;
    }
    else
    {
      v34 = (unsigned __int16 *)v38;
    }
    memmove(v34, v20, (unsigned __int16)v19);
    v34[v29] = 0;
  }
  Window = _FindWindowEx(v11, v16, Atom, v34);
  if ( Window )
  {
    v27 = *(HWND *)Window;
  }
  else
  {
    v27 = 0LL;
  }
  if ( v32 )
  {
    Win32FreePool(v34);
  }
LABEL_59:
  if ( v35[0] )
  {
    Buffer = (PWCH)v36;
    --*(_DWORD *)(v36 + 28);
  }
  UserSessionSwitchLeaveCrit(Buffer, v14);
  return v27;
}
