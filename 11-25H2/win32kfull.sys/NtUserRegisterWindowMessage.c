/*
 * XREFs of NtUserRegisterWindowMessage
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetLastNtError
 *     UserSetLastStatus
 */

__int64 __fastcall NtUserRegisterWindowMessage(ULONG64 a1)
{
  ULONG64 v1; // rdx
  int v2; // ecx
  __int16 *v3; // rdx
  ULONG64 v4; // r8
  unsigned int v5; // ebx
  __int64 v6; // r11
  __int64 v7; // r10
  _WORD *v8; // rax
  NTSTATUS v9; // ecx
  __int64 v10; // r9
  __int16 v11; // di
  int v13; // [rsp+20h] [rbp-278h]
  _BYTE v14[512]; // [rsp+80h] [rbp-218h] BYREF

  v1 = a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v1 = MmUserProbeAddress;
  }
  v2 = *(_DWORD *)v1;
  v13 = *(_DWORD *)v1;
  v3 = *(__int16 **)(v1 + 8);
  if ( ((unsigned __int8)v3 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v4 = (ULONG64)v3 + (unsigned __int16)v2 + 2;
  if ( v4 <= (unsigned __int64)v3 || v4 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v2 > HIWORD(v13) )
  {
    if ( (v2 & 1) == 0 )
    {
      goto LABEL_18;
    }
    goto LABEL_17;
  }
  if ( (v2 & 1) != 0 )
  {
LABEL_17:
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 10404);
LABEL_18:
    ExRaiseAccessViolation();
  }
  v5 = 0;
  v6 = 2147483646LL;
  v7 = 256LL;
  v8 = v14;
  v9 = 0;
  v10 = 0LL;
  while ( v7 )
  {
    if ( !v6 )
    {
      goto LABEL_13;
    }
    v11 = *v3;
    if ( !*v3 )
    {
      goto LABEL_13;
    }
    ++v3;
    *v8++ = v11;
    --v7;
    --v6;
    ++v10;
  }
  --v8;
  v9 = STATUS_BUFFER_OVERFLOW;
LABEL_13:
  *v8 = 0;
  if ( v9 < 0 )
  {
    UserSetLastStatus(v9, 1);
  }
  else
  {
    return (unsigned __int16)UserAddAtomEx((__int64)v14, 0LL, 2LL);
  }
  return v5;
}
