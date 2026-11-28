/*
 * XREFs of GetTempPathW @ 0x1800F0A20
 * Callers:
 *     GetTempPath2W @ 0x1801910F0 (GetTempPath2W.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     RtlAreLongPathsEnabled @ 0x18002F860 (RtlAreLongPathsEnabled.c)
 */

DWORD __stdcall GetTempPathW(DWORD nBufferLength, LPWSTR lpBuffer)
{
  ULONG v3; // r14d
  unsigned __int64 v4; // rdi
  bool v5; // si
  NTSTATUS v6; // ebx
  const WCHAR *Buffer; // r10
  ULONG FullPathName_U; // eax
  __int64 v9; // r8
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rax
  BOOLEAN v12; // r15
  NTSTATUS v13; // eax
  NTSTATUS v14; // eax
  _UNICODE_STRING Value; // [rsp+30h] [rbp-48h] BYREF

  *(_QWORD *)&Value.Length = 34209792LL;
  v3 = 2 * nBufferLength;
  Value.Buffer = 0LL;
  LODWORD(v4) = 0;
  v5 = 0;
  while ( 1 )
  {
    Value.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, Value.MaximumLength);
    if ( !Value.Buffer )
    {
      BaseSetLastNTError(-1073741801);
      goto LABEL_28;
    }
    v6 = RtlQueryEnvironmentVariable_U(0LL, &BaseTmpVariableName, &Value);
    if ( v6 >= 0 )
      break;
    v12 = RtlAreLongPathsEnabled();
    if ( !v12 || v6 != -1073741789 )
    {
      v13 = RtlQueryEnvironmentVariable_U(0LL, &BaseTempVariableName, &Value);
      v6 = v13;
      if ( v13 >= 0 )
        break;
      if ( !v12 || v13 != -1073741789 )
      {
        v14 = RtlQueryEnvironmentVariable_U(0LL, &BaseUserProfileVariableName, &Value);
        v6 = v14;
        if ( !v12 || v14 != -1073741789 )
          break;
      }
    }
    Value.MaximumLength = Value.Length;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value.Buffer);
  }
  if ( v6 < 0 )
  {
    Buffer = UnicodeString;
    v5 = UnicodeString[((unsigned __int64)(unsigned __int16)qword_1803B3E68 >> 1) - 1] != 92;
  }
  else
  {
    Buffer = Value.Buffer;
    if ( Value.Buffer[(Value.Length >> 1) - 1] != 92 )
      v5 = 1;
  }
  FullPathName_U = RtlGetFullPathName_U(Buffer, v3, lpBuffer, 0LL);
  if ( !FullPathName_U || FullPathName_U >= v3 )
  {
    if ( v5 )
      FullPathName_U += 2;
    LODWORD(v11) = FullPathName_U >> 1;
LABEL_15:
    LODWORD(v4) = v11;
    goto LABEL_28;
  }
  v9 = FullPathName_U >> 1;
  if ( lpBuffer[(unsigned int)(v9 - 1)] != 92 )
  {
    v10 = FullPathName_U + 2LL;
    if ( v10 < v3 )
    {
      lpBuffer[v9] = 92;
      lpBuffer[(unsigned int)(v9 + 1)] = 0;
      v4 = v10 >> 1;
      goto LABEL_28;
    }
    v11 = ((unsigned __int64)FullPathName_U + 4) >> 1;
    goto LABEL_15;
  }
  LODWORD(v4) = FullPathName_U >> 1;
LABEL_28:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value.Buffer);
  return v4;
}
