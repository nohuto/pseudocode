/*
 * XREFs of GetTempPath2W @ 0x1801910F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     GetTempPathW @ 0x1800F0A20 (GetTempPathW.c)
 *     RtlStringCchCopyNW @ 0x1800FAC78 (RtlStringCchCopyNW.c)
 *     RunningInSystem @ 0x1800FC18C (RunningInSystem.c)
 */

DWORD __cdecl GetTempPath2W(DWORD BufferLength, LPWSTR Buffer)
{
  unsigned __int64 v2; // rsi
  ULONG v4; // eax
  DWORD v6; // ebx
  USHORT MaximumLength; // ax
  NTSTATUS v8; // eax
  NTSTATUS v9; // ecx
  USHORT Length; // r8
  int v11; // ecx
  PWCH v12; // r10
  _BOOL8 v13; // r12
  int v14; // r15d
  WCHAR v15; // dx
  unsigned int v16; // ebx
  unsigned __int64 v17; // rdx
  LPWSTR v18; // rax
  __int64 v19; // rcx
  const wchar_t *v20; // r8
  WCHAR *v21; // rax
  WCHAR *v22; // rcx
  __int64 v23; // rdx
  _UNICODE_STRING Value; // [rsp+20h] [rbp-18h] BYREF
  int v25; // [rsp+90h] [rbp+58h] BYREF

  v2 = BufferLength;
  v25 = 0;
  Value = 0LL;
  v4 = RunningInSystem(&v25);
  if ( v4 )
  {
    RtlSetLastWin32Error(v4);
    return 0;
  }
  if ( !v25 )
    return GetTempPathW(v2, Buffer);
  v6 = 0;
  *(_DWORD *)&Value.Length = 34209792;
  MaximumLength = 522;
  Value.Buffer = 0LL;
  while ( 1 )
  {
    Value.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, MaximumLength);
    if ( !Value.Buffer )
    {
      v9 = -1073741801;
      goto LABEL_34;
    }
    v8 = RtlQueryEnvironmentVariable_U(0LL, &BaseOsSystemTempVariableName, &Value);
    if ( v8 != -1073741789 )
      break;
    Value.MaximumLength = Value.Length;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value.Buffer);
    MaximumLength = Value.MaximumLength;
  }
  if ( v8 == -1073741568 )
  {
    if ( RtlIsStateSeparationEnabled() )
    {
      v9 = -1073741568;
LABEL_34:
      BaseSetLastNTError(v9);
      goto LABEL_35;
    }
    Length = qword_1803B3E68;
    v11 = 24;
    v12 = UnicodeString;
    LODWORD(v13) = 0;
    v14 = 1;
  }
  else
  {
    if ( v8 < 0 )
    {
      v9 = v8;
      goto LABEL_34;
    }
    Length = Value.Length;
    v12 = Value.Buffer;
    v14 = 0;
    v15 = Value.Buffer[(Value.Length >> 1) - 1];
    v11 = v15 != 92 ? 2 : 0;
    v13 = v15 != 92;
  }
  v6 = (v11 + (unsigned int)Length + 2) >> 1;
  if ( (unsigned int)v2 >= v6 )
  {
    v16 = v11 + Length;
    RtlStringCchCopyNW(Buffer, v2, v12, (unsigned __int64)Length >> 1);
    if ( v14 && (unsigned int)(v2 - 1) <= 0x7FFFFFFE )
    {
      v17 = v2;
      v18 = Buffer;
      do
      {
        if ( !*v18 )
          break;
        ++v18;
        --v17;
      }
      while ( v17 );
      if ( v17 )
      {
        v19 = 12LL;
        v20 = L"\\SystemTemp\\";
        v21 = &Buffer[(v2 - v17) & -(__int64)(v17 != 0)];
        do
        {
          if ( !v19 )
            break;
          if ( !*v20 )
            break;
          *v21++ = *v20++;
          --v19;
          --v17;
        }
        while ( v17 );
        v22 = v21 - 1;
        if ( v17 )
          v22 = v21;
        *v22 = 0;
      }
    }
    if ( v13 )
    {
      v23 = v16 >> 1;
      Buffer[(unsigned int)(v23 - 1)] = 92;
      Buffer[v23] = 0;
    }
    v6 = v16 >> 1;
  }
LABEL_35:
  if ( Value.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value.Buffer);
  return v6;
}
