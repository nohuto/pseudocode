/*
 * XREFs of NtUserSetCursorIconDataEx
 * Callers:
 *     NtUserSetCursorIconData
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?_SetCursorIconDataEx@@YA_NPEAUtagCURSOR@@PEAU_UNICODE_STRING@@1PEAUtagCURSORDATA@@KI@Z
 *     __security_check_cookie
 *     HMValidateHandleWithDescriptor
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetCursorIconDataEx(__int64 a1, ULONG64 a2, ULONG64 a3, ULONG64 a4, unsigned int a5)
{
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  struct tagCURSOR *v13; // r14
  int v14; // ebx
  int v16; // edx
  WCHAR *v17; // r8
  unsigned int v18; // ebx
  WCHAR *v19; // r9
  ULONG64 v20; // r9
  size_t Length; // [rsp+20h] [rbp-138h]
  int v22; // [rsp+30h] [rbp-128h]
  struct _UNICODE_STRING v23; // [rsp+40h] [rbp-118h] BYREF
  unsigned int v24; // [rsp+50h] [rbp-108h]
  struct _UNICODE_STRING v25; // [rsp+58h] [rbp-100h] BYREF
  _BYTE v26[8]; // [rsp+68h] [rbp-F0h] BYREF
  unsigned __int64 v27; // [rsp+70h] [rbp-E8h]
  __int128 v28; // [rsp+80h] [rbp-D8h] BYREF
  __int128 v29; // [rsp+90h] [rbp-C8h]
  __int128 v30; // [rsp+A0h] [rbp-B8h]
  __int128 v31; // [rsp+B0h] [rbp-A8h]
  __int128 v32; // [rsp+C0h] [rbp-98h]
  __int128 v33; // [rsp+D0h] [rbp-88h]
  __int128 v34; // [rsp+E0h] [rbp-78h]
  __int128 v35; // [rsp+F0h] [rbp-68h]
  __int64 v36; // [rsp+100h] [rbp-58h]

  v23 = 0LL;
  v25 = 0LL;
  memset_0(&v28, 0, 0x88uLL);
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v26);
  LOBYTE(v9) = 3;
  v10 = HMValidateHandleWithDescriptor(a1, v9, 0);
  v13 = (struct tagCURSOR *)v10;
  if ( !v10 )
  {
    v14 = 0;
    goto LABEL_4;
  }
  if ( (*(_DWORD *)(v10 + 80) & 0x800) == 0 )
  {
    v14 = 0;
    UserSetLastError(0);
    goto LABEL_4;
  }
  if ( a2 >= MmUserProbeAddress )
  {
    a2 = MmUserProbeAddress;
  }
  *(_DWORD *)&v23.Length = *(_DWORD *)a2;
  v23.Buffer = *(PWCH *)(a2 + 8);
  if ( a3 >= MmUserProbeAddress )
  {
    a3 = MmUserProbeAddress;
  }
  v16 = *(_DWORD *)a3;
  v22 = *(_DWORD *)a3;
  *(_DWORD *)&v25.Length = *(_DWORD *)a3;
  v17 = *(WCHAR **)(a3 + 8);
  v25.Buffer = v17;
  if ( ((__int64)v23.Buffer & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v19 = (PWCH)((char *)v23.Buffer + v23.Length + 2);
  if ( v19 <= v23.Buffer || (unsigned __int64)v19 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( v23.Length > v23.MaximumLength )
  {
    if ( (v23.Length & 1) == 0 )
    {
      goto LABEL_43;
    }
    goto LABEL_42;
  }
  if ( (v23.Length & 1) != 0 )
  {
LABEL_42:
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 8106);
LABEL_43:
    ExRaiseAccessViolation();
  }
  if ( ((unsigned __int64)v17 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( ((unsigned __int8)v17 & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v20 = (ULONG64)v17 + (unsigned __int16)v16 + 2;
    if ( v20 <= (unsigned __int64)v17 || v20 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( (unsigned __int16)v16 > HIWORD(v22) || (v16 & 1) != 0 )
    {
      if ( (v16 & 1) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 8107);
      }
      ExRaiseAccessViolation();
    }
  }
  if ( a4 >= MmUserProbeAddress )
  {
    a4 = MmUserProbeAddress;
  }
  v28 = *(_OWORD *)a4;
  v29 = *(_OWORD *)(a4 + 16);
  v30 = *(_OWORD *)(a4 + 32);
  v31 = *(_OWORD *)(a4 + 48);
  v32 = *(_OWORD *)(a4 + 64);
  v33 = *(_OWORD *)(a4 + 80);
  v34 = *(_OWORD *)(a4 + 96);
  v35 = *(_OWORD *)(a4 + 112);
  v36 = *(_QWORD *)(a4 + 128);
  if ( (DWORD2(v29) & 0xFFFFEFB0) != 0 )
  {
    UserSetLastError(1004);
    v14 = 0;
  }
  else
  {
    if ( (BYTE8(v29) & 8) == 0 )
    {
      v18 = 0;
LABEL_19:
      v24 = v18;
      ProbeForRead(*((volatile void **)&v34 + 1), v18, 4u);
      LODWORD(Length) = v18;
      v14 = (unsigned __int8)_SetCursorIconDataEx(v13, &v23, &v25, (struct tagCURSORDATA *)&v28, Length, a5);
      goto LABEL_4;
    }
    v11 = SDWORD1(v34);
    v12 = (unsigned __int64)SDWORD1(v34) >> 16;
    LOWORD(v12) = WORD1(v34) | WORD3(v34);
    if ( WORD1(v34) | WORD3(v34) )
    {
      v14 = 0;
    }
    else
    {
      v12 = *((_QWORD *)&v35 + 1);
      if ( v35 == __PAIR128__(8LL * (int)v34, *((_QWORD *)&v35 + 1) + 4LL * SDWORD1(v34)) )
      {
        v18 = 8 * (DWORD1(v34) + v34);
        goto LABEL_19;
      }
      v14 = 0;
    }
  }
LABEL_4:
  if ( v26[0] )
  {
    v12 = v27;
    --*(_DWORD *)(v27 + 28);
  }
  UserSessionSwitchLeaveCrit(v12, v11);
  return v14;
}
