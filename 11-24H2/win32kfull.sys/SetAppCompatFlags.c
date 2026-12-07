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
  unsigned int *v14; // rbx
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // edx
  int v19; // eax
  size_t v20; // r8
  int v21; // eax
  int v22; // ecx
  ULONG64 v24; // rdx
  int v25; // ecx
  ULONG64 v26; // r8
  ULONG64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  unsigned __int64 v31; // r15
  __int64 v32; // rax
  char v33; // si
  char v34; // bl
  __int64 UserSessionState; // rax
  __int64 v36; // [rsp+20h] [rbp-238h]
  __int64 v37; // [rsp+20h] [rbp-238h]
  __int64 v38; // [rsp+28h] [rbp-230h]
  __int64 v39; // [rsp+28h] [rbp-230h]
  __int64 v40; // [rsp+30h] [rbp-228h]
  __int64 v41; // [rsp+30h] [rbp-228h]
  __int64 v42; // [rsp+38h] [rbp-220h]
  int v43; // [rsp+50h] [rbp-208h] BYREF
  ULONG Value; // [rsp+54h] [rbp-204h] BYREF
  int v45; // [rsp+58h] [rbp-200h]
  unsigned int v46; // [rsp+5Ch] [rbp-1FCh]
  _WORD *v47; // [rsp+60h] [rbp-1F8h]
  UNICODE_STRING String; // [rsp+68h] [rbp-1F0h] BYREF
  _WORD *v49; // [rsp+78h] [rbp-1E0h]
  __int64 v50; // [rsp+80h] [rbp-1D8h]
  __int64 v51; // [rsp+88h] [rbp-1D0h]
  __int64 v52; // [rsp+90h] [rbp-1C8h]
  __int128 v53; // [rsp+98h] [rbp-1C0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-1B0h] BYREF
  WCHAR SourceString[96]; // [rsp+D0h] [rbp-188h] BYREF
  WCHAR v56[80]; // [rsp+190h] [rbp-C8h] BYREF

  Value = 0;
  DestinationString = 0LL;
  v53 = 0LL;
  ThreadProcess = PsGetThreadProcess(*(PETHREAD *)a1);
  *(_QWORD *)&String.Length = PsGetProcessPeb((__int64)ThreadProcess);
  v3 = *(_QWORD *)(a1 + 712);
  if ( v3 )
  {
    v22 = *(_DWORD *)(v3 + 688);
    *(_DWORD *)(a1 + 688) = v22;
    *(_QWORD *)(a1 + 696) = *(_QWORD *)(v3 + 696);
    *(_DWORD *)(*(_QWORD *)(a1 + 528) + 20LL) = v22;
    *(_DWORD *)(*(_QWORD *)(a1 + 528) + 24LL) = *(_DWORD *)(a1 + 696);
    return 0LL;
  }
  v4 = *(unsigned __int16 **)(a1 + 544);
  v5 = 1;
  if ( !v4 )
  {
    v24 = *(_QWORD *)(*(_QWORD *)&String.Length + 32LL) + 96LL;
    if ( v24 >= MmUserProbeAddress )
    {
      v24 = MmUserProbeAddress;
    }
    v25 = *(_DWORD *)v24;
    v45 = v25;
    LODWORD(v53) = v25;
    v26 = *(_QWORD *)(v24 + 8);
    *((_QWORD *)&v53 + 1) = v26;
    if ( (v26 & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v27 = v26 + (unsigned __int16)v25 + 2LL;
    if ( v27 <= v26 || v27 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( (unsigned __int16)v25 > HIWORD(v45) )
    {
      if ( (v25 & 1) == 0 )
      {
        goto LABEL_64;
      }
    }
    else if ( (v25 & 1) == 0 )
    {
      v4 = (unsigned __int16 *)&v53;
      goto LABEL_3;
    }
    v45 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 216);
LABEL_64:
    ExRaiseAccessViolation();
  }
LABEL_3:
  v6 = (_WORD *)*((_QWORD *)v4 + 1);
  v7 = &v6[(unsigned __int64)*v4 >> 1];
  v49 = v7;
  v8 = v7;
  v47 = v7;
  while ( v7 != v6 )
  {
    if ( *v7 == 46 )
    {
      goto LABEL_6;
    }
    v49 = --v7;
  }
  v7 = v8;
  v49 = v8;
LABEL_6:
  v9 = v7;
  v47 = v7;
  while ( v9 != v6 )
  {
    if ( *v9 == 92 || *v9 == 58 )
    {
      v47 = ++v9;
      break;
    }
    v47 = --v9;
  }
  v10 = 2 * (v7 - v9);
  v46 = v10;
  if ( v10 >= 0xA4 )
  {
    v10 = 162;
  }
  v46 = v10;
  v11 = v10;
  memmove(SourceString, v9, v10);
  v12 = (_WORD *)(*(_QWORD *)(a1 + 464) + 984LL);
  if ( !*v12 )
  {
    v20 = 30LL;
    if ( v10 < 0x1E )
    {
      v20 = v10;
    }
    memmove(v12, v9, v20);
    *(_WORD *)(*(_QWORD *)(a1 + 464) + 1014LL) = 0;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12);
  v50 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v50 = CurrentProcessWin32Process;
  }
  if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x80u) == 0 )
  {
    v16 = *(_QWORD *)(*(_QWORD *)&String.Length + 720LL);
  }
  else
  {
    v14 = (unsigned int *)(PsGetThreadTeb(*(_QWORD *)a1) + 8240);
    ProbeForRead(v14, 4uLL, 4u);
    v15 = *v14;
    ProbeForRead((volatile void *)(unsigned int)v15, 0x490uLL, 4u);
    v16 = *(_QWORD *)(v15 + 480);
  }
  *(_QWORD *)(a1 + 696) = v16;
  if ( (v16 & 0x800000000000000LL) != 0 )
  {
    v43 = 0;
    LODWORD(v36) = 4;
    FastGetProfileDwordEx(0LL, 4LL, (__int64)L"ForceDisableGDIScaling", 0LL, v36, (__int64)&v43, 0LL);
    if ( v43 )
    {
      *(_QWORD *)(a1 + 696) &= ~0x800000000000000uLL;
      v29 = PsGetCurrentProcessWin32Process(v28);
      v51 = v29;
      if ( v29 )
      {
        v29 &= -(__int64)(*(_QWORD *)v29 != 0LL);
        v51 = v29;
      }
      *(_DWORD *)(v29 + 12) &= ~0x20000000u;
    }
    else
    {
      v30 = PsGetCurrentProcessWin32Process(v28);
      v52 = v30;
      if ( v30 )
      {
        v30 &= -(__int64)(*(_QWORD *)v30 != 0LL);
        v52 = v30;
      }
      *(_DWORD *)(v30 + 12) |= 0x20000000u;
      TraceLoggingGDIScaledAppEvent();
    }
  }
  v17 = *(unsigned int *)(a1 + 696);
  *(_DWORD *)(*(_QWORD *)(a1 + 528) + 24LL) = v17;
  if ( (*(_DWORD *)(a1 + 696) & 0x2000000) != 0 || (v21 = IsCurrentDesktopComposed(v17), v18 = 0, !v21) )
  {
    v18 = 1;
  }
  v43 = v18;
  LOBYTE(v17) = *(_BYTE *)(*(_QWORD *)(a1 + 464) + 808LL) & 0x30;
  if ( (_BYTE)v17 == 16 )
  {
    **(_QWORD **)(a1 + 528) |= 0x10000000uLL;
    v18 = v43;
  }
  if ( !v18 )
  {
    v17 = 0x880000000000000LL;
    if ( (*(_QWORD *)(a1 + 696) & 0x880000000000000LL) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 528) + 224LL) |= 0x10uLL;
      goto LABEL_22;
    }
    v17 = *(_QWORD *)(a1 + 464);
    if ( (*(_BYTE *)(v17 + 808) & 0x30) != 0x10 )
    {
      if ( (unsigned int)IsImmersiveBroker(v17) )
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
  v19 = *(_DWORD *)(a1 + 696);
  if ( (v19 & 0x10000000) == 0 )
  {
    v17 = 1536LL;
    if ( *(_WORD *)(a1 + 680) < 0x600u )
    {
      *(_DWORD *)(a1 + 696) = v19 | 0x20000000;
      *(_DWORD *)(*(_QWORD *)(a1 + 528) + 24LL) |= 0x20000000u;
    }
  }
  v31 = v11 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v31 >= 0xB4 )
  {
    _report_rangecheckfailure();
  }
  *(WCHAR *)((char *)SourceString + v31) = 0;
  v32 = PsGetCurrentProcessWin32Process(v17);
  if ( v32 )
  {
    v32 &= -(__int64)(*(_QWORD *)v32 != 0LL);
  }
  LODWORD(v40) = 0;
  LODWORD(v38) = 80;
  if ( (unsigned int)FastGetProfileStringW(
                       0LL,
                       (*(_DWORD *)(v32 + 12) & 0x80u) != 0 ? 43 : 33,
                       (__int64)SourceString,
                       0LL,
                       (__int64)v56,
                       v38,
                       v40) )
  {
    String = 0LL;
    RtlInitUnicodeString(&String, v56);
    RtlUnicodeStringToInteger(&String, 0, &Value);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = 0;
  }
  v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v34 = Value;
    UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_DS(
      WPP_GLOBAL_Control->Logger,
      v5,
      v33,
      *(void **)(UserSessionState + 56744),
      v37,
      v39,
      v41,
      v42,
      v34,
      (const char *)SourceString);
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 528) + 20LL) = Value;
  *(_DWORD *)(a1 + 688) = Value;
  *(WCHAR *)((char *)SourceString + v31) = 0;
  RtlInitUnicodeString(&DestinationString, SourceString);
  return SetAppImeCompatFlags(a1, (__int64)&DestinationString);
}
