/*
 * XREFs of _SetWatermarkStrings
 * Callers:
 *     NtUserSetWatermarkStrings
 * Callees:
 *     ?SetProductVersionInfo@@YAHXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall SetWatermarkStrings(ULONG64 a1)
{
  HANDLE v2; // rbx
  __int64 v3; // rcx
  unsigned __int64 v5; // rcx
  __int64 v6; // r14
  int v7; // esi
  ULONG64 v8; // rdx
  int v9; // ecx
  WCHAR *v10; // r9
  ULONG64 v11; // rdx
  __int64 v12; // rbx
  unsigned __int64 v13; // rax
  int v14; // [rsp+20h] [rbp-48h]
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-38h] BYREF
  int v16; // [rsp+78h] [rbp+10h]

  SourceString = 0LL;
  v2 = *(HANDLE *)(W32GetUserSessionState(a1) + 51056);
  if ( PsGetCurrentProcessId() != v2 )
  {
    return 0LL;
  }
  v6 = W32GetUserSessionState(v3) + 53824;
  v7 = 0;
  v14 = 0;
  while ( !v7 )
  {
    v8 = a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v8 = MmUserProbeAddress;
    }
    v9 = *(_DWORD *)v8;
    v16 = *(_DWORD *)v8;
    *(_DWORD *)&SourceString.Length = *(_DWORD *)v8;
    v10 = *(WCHAR **)(v8 + 8);
    SourceString.Buffer = v10;
    if ( ((unsigned __int8)v10 & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v11 = (ULONG64)v10 + (unsigned __int16)v9 + 2;
    if ( v11 <= (unsigned __int64)v10 || v11 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( (unsigned __int16)v9 > HIWORD(v16) )
    {
      if ( (v9 & 1) != 0 )
      {
LABEL_18:
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 84);
      }
      ExRaiseAccessViolation();
    }
    if ( (v9 & 1) != 0 )
    {
      goto LABEL_18;
    }
    *(_QWORD *)(v6 + 16 * (v7 + 9LL)) = ((__int64)v7 << 8) + v6 + 152;
    v12 = v6 + 16LL * v7;
    *(_WORD *)(v12 + 136) = 0;
    *(_WORD *)(v12 + 138) = 256;
    RtlCopyUnicodeString((PUNICODE_STRING)(v12 + 136), &SourceString);
    v5 = *(unsigned __int16 *)(v6 + 138) - 2LL;
    if ( *(unsigned __int16 *)(v12 + 136) >= v5 )
    {
      v13 = *(unsigned __int16 *)(v6 + 138) - 2LL;
    }
    else
    {
      v13 = *(unsigned __int16 *)(v6 + 136);
    }
    *(_WORD *)(*(_QWORD *)(v6 + 16 * (v7 + 9LL)) + 2 * (v13 >> 1)) = 0;
    v7 = ++v14;
  }
  return SetProductVersionInfo(v5);
}
