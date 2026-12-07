/*
 * XREFs of SetAppCompatFlags
 * Callers:
 *     <none>
 * Callees:
 *     ?TraceLoggingGDIScaledAppEvent@@YAXXZ
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     IsCurrentDesktopComposed
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetAppImeCompatFlags
 *     WPP_RECORDER_AND_TRACE_SF_DS
 */

__int64 __fastcall SetAppCompatFlags(__int64 a1)
{
  PEPROCESS ThreadProcess; // rax
  __int64 v3; // rax
  unsigned __int16 *v4; // rax
  char v5; // r14
  _WORD *v6; // rcx
  _WORD *v7; // rbx
  _WORD *v8; // rdx
  _WORD *v9; // rsi
  unsigned int v10; // ebx
  __int64 v11; // r15
  _WORD *v12; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v14; // rdx
  unsigned int *v15; // rbx
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // edx
  int v20; // eax
  size_t v21; // r8
  int v22; // eax
  int v23; // ecx
  ULONG64 v25; // rdx
  int v26; // ecx
  ULONG64 v27; // r8
  ULONG64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  unsigned __int64 v32; // r15
  __int64 v33; // rax
  __int64 v34; // rdx
  char v35; // si
  char v36; // bl
  __int64 UserSessionState; // rax
  __int64 v38; // [rsp+20h] [rbp-238h]
  __int64 v39; // [rsp+20h] [rbp-238h]
  __int64 v40; // [rsp+28h] [rbp-230h]
  __int64 v41; // [rsp+28h] [rbp-230h]
  __int64 v42; // [rsp+30h] [rbp-228h]
  __int64 v43; // [rsp+30h] [rbp-228h]
  __int64 v44; // [rsp+38h] [rbp-220h]
  int v45; // [rsp+50h] [rbp-208h] BYREF
  ULONG Value; // [rsp+54h] [rbp-204h] BYREF
  int v47; // [rsp+58h] [rbp-200h]
  unsigned int v48; // [rsp+5Ch] [rbp-1FCh]
  _WORD *v49; // [rsp+60h] [rbp-1F8h]
  UNICODE_STRING String; // [rsp+68h] [rbp-1F0h] BYREF
  _WORD *v51; // [rsp+78h] [rbp-1E0h]
  __int64 v52; // [rsp+80h] [rbp-1D8h]
  __int64 v53; // [rsp+88h] [rbp-1D0h]
  __int64 v54; // [rsp+90h] [rbp-1C8h]
  __int128 v55; // [rsp+98h] [rbp-1C0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-1B0h] BYREF
  WCHAR SourceString[96]; // [rsp+D0h] [rbp-188h] BYREF
  WCHAR v58[80]; // [rsp+190h] [rbp-C8h] BYREF

  Value = 0;
  DestinationString = 0LL;
  v55 = 0LL;
  ThreadProcess = PsGetThreadProcess(*(PETHREAD *)a1);
  *(_QWORD *)&String.Length = PsGetProcessPeb((__int64)ThreadProcess);
  v3 = *(_QWORD *)(a1 + 712);
  if ( v3 )
  {
    v23 = *(_DWORD *)(v3 + 688);
    *(_DWORD *)(a1 + 688) = v23;
    *(_QWORD *)(a1 + 696) = *(_QWORD *)(v3 + 696);
    *(_DWORD *)(*(_QWORD *)(a1 + 528) + 20LL) = v23;
    *(_DWORD *)(*(_QWORD *)(a1 + 528) + 24LL) = *(_DWORD *)(a1 + 696);
    return 0LL;
  }
  v4 = *(unsigned __int16 **)(a1 + 544);
  v5 = 1;
  if ( !v4 )
  {
    v25 = *(_QWORD *)(*(_QWORD *)&String.Length + 32LL) + 96LL;
    if ( v25 >= MmUserProbeAddress )
    {
      v25 = MmUserProbeAddress;
    }
    v26 = *(_DWORD *)v25;
    v47 = v26;
    LODWORD(v55) = v26;
    v27 = *(_QWORD *)(v25 + 8);
    *((_QWORD *)&v55 + 1) = v27;
    if ( (v27 & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v28 = v27 + (unsigned __int16)v26 + 2LL;
    if ( v28 <= v27 || v28 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( (unsigned __int16)v26 > HIWORD(v47) )
    {
      if ( (v26 & 1) == 0 )
      {
        goto LABEL_64;
      }
    }
    else if ( (v26 & 1) == 0 )
    {
      v4 = (unsigned __int16 *)&v55;
      goto LABEL_3;
    }
    v47 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 216);
LABEL_64:
    ExRaiseAccessViolation();
  }
LABEL_3:
  v6 = (_WORD *)*((_QWORD *)v4 + 1);
  v7 = &v6[(unsigned __int64)*v4 >> 1];
  v51 = v7;
  v8 = v7;
  v49 = v7;
  while ( v7 != v6 )
  {
    if ( *v7 == 46 )
    {
      goto LABEL_6;
    }
    v51 = --v7;
  }
  v7 = v8;
  v51 = v8;
LABEL_6:
  v9 = v7;
  v49 = v7;
  while ( v9 != v6 )
  {
    if ( *v9 == 92 || *v9 == 58 )
    {
      v49 = ++v9;
      break;
    }
    v49 = --v9;
  }
  v10 = 2 * (v7 - v9);
  v48 = v10;
  if ( v10 >= 0xA4 )
  {
    v10 = 162;
  }
  v48 = v10;
  v11 = v10;
  memmove(SourceString, v9, v10);
  v12 = (_WORD *)(*(_QWORD *)(a1 + 464) + 984LL);
  if ( !*v12 )
  {
    v21 = 30LL;
    if ( v10 < 0x1E )
    {
      v21 = v10;
    }
    memmove(v12, v9, v21);
    *(_WORD *)(*(_QWORD *)(a1 + 464) + 1014LL) = 0;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12);
  v52 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v14 = CurrentProcessWin32Process & -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    CurrentProcessWin32Process = v14;
    v52 = v14;
  }
  if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x80u) == 0 )
  {
    v17 = *(_QWORD *)(*(_QWORD *)&String.Length + 720LL);
  }
  else
  {
    v15 = (unsigned int *)(PsGetThreadTeb(*(_QWORD *)a1) + 8240);
    ProbeForRead(v15, 4uLL, 4u);
    v16 = *v15;
    ProbeForRead((volatile void *)(unsigned int)v16, 0x490uLL, 4u);
    v17 = *(_QWORD *)(v16 + 480);
  }
  *(_QWORD *)(a1 + 696) = v17;
  if ( (v17 & 0x800000000000000LL) != 0 )
  {
    v45 = 0;
    LODWORD(v38) = 4;
    FastGetProfileDwordEx(0LL, 4LL, (__int64)L"ForceDisableGDIScaling", 0LL, v38, (__int64)&v45, 0LL);
    if ( v45 )
    {
      *(_QWORD *)(a1 + 696) &= ~0x800000000000000uLL;
      v30 = PsGetCurrentProcessWin32Process(v29);
      v53 = v30;
      if ( v30 )
      {
        v14 = v30 & -(__int64)(*(_QWORD *)v30 != 0LL);
        v30 = v14;
        v53 = v14;
      }
      *(_DWORD *)(v30 + 12) &= ~0x20000000u;
    }
    else
    {
      v31 = PsGetCurrentProcessWin32Process(v29);
      v54 = v31;
      if ( v31 )
      {
        v31 &= -(__int64)(*(_QWORD *)v31 != 0LL);
        v54 = v31;
      }
      *(_DWORD *)(v31 + 12) |= 0x20000000u;
      TraceLoggingGDIScaledAppEvent();
    }
  }
  v18 = *(unsigned int *)(a1 + 696);
  *(_DWORD *)(*(_QWORD *)(a1 + 528) + 24LL) = v18;
  if ( (*(_DWORD *)(a1 + 696) & 0x2000000) != 0 || (v22 = IsCurrentDesktopComposed(v18, v14), v19 = 0, !v22) )
  {
    v19 = 1;
  }
  v45 = v19;
  LOBYTE(v18) = *(_BYTE *)(*(_QWORD *)(a1 + 464) + 808LL) & 0x30;
  if ( (_BYTE)v18 == 16 )
  {
    **(_QWORD **)(a1 + 528) |= 0x10000000uLL;
    v19 = v45;
  }
  if ( !v19 )
  {
    v18 = 0x880000000000000LL;
    if ( (*(_QWORD *)(a1 + 696) & 0x880000000000000LL) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 528) + 224LL) |= 0x10uLL;
      goto LABEL_22;
    }
    v18 = *(_QWORD *)(a1 + 464);
    if ( (*(_BYTE *)(v18 + 808) & 0x30) != 0x10 )
    {
      if ( (unsigned int)IsImmersiveBroker(v18) )
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 528) + 224LL) |= 0x80uLL;
      }
      goto LABEL_22;
    }
  }
  **(_QWORD **)(a1 + 528) |= 0x20000000uLL;
LABEL_22:
  if ( _bittest64((const signed __int64 *)(a1 + 696), 0x38u) )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 528) + 224LL) |= 0x20uLL;
  }
  v20 = *(_DWORD *)(a1 + 696);
  if ( (v20 & 0x10000000) == 0 )
  {
    v18 = 1536LL;
    if ( *(_WORD *)(a1 + 680) < 0x600u )
    {
      *(_DWORD *)(a1 + 696) = v20 | 0x20000000;
      *(_DWORD *)(*(_QWORD *)(a1 + 528) + 24LL) |= 0x20000000u;
    }
  }
  v32 = v11 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v32 >= 0xB4 )
  {
    _report_rangecheckfailure();
  }
  *(WCHAR *)((char *)SourceString + v32) = 0;
  v33 = PsGetCurrentProcessWin32Process(v18);
  if ( v33 )
  {
    v33 &= -(__int64)(*(_QWORD *)v33 != 0LL);
  }
  LODWORD(v42) = 0;
  LODWORD(v40) = 80;
  if ( (unsigned int)FastGetProfileStringW(
                       0LL,
                       (*(_DWORD *)(v33 + 12) & 0x80u) != 0 ? 43 : 33,
                       (__int64)SourceString,
                       0LL,
                       (__int64)v58,
                       v40,
                       v42) )
  {
    String = 0LL;
    RtlInitUnicodeString(&String, v58);
    RtlUnicodeStringToInteger(&String, 0, &Value);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = 0;
  }
  v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v36 = Value;
    UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v34);
    WPP_RECORDER_AND_TRACE_SF_DS(
      WPP_GLOBAL_Control->Logger,
      v5,
      v35,
      *(void **)(UserSessionState + 56744),
      v39,
      v41,
      v43,
      v44,
      v36,
      (const char *)SourceString);
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 528) + 20LL) = Value;
  *(_DWORD *)(a1 + 688) = Value;
  *(WCHAR *)((char *)SourceString + v32) = 0;
  RtlInitUnicodeString(&DestinationString, SourceString);
  return SetAppImeCompatFlags(a1, (__int64)&DestinationString);
}
