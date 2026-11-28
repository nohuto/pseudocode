/*
 * XREFs of GetTempPath2W @ 0x18011E090
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     GetTempPathW @ 0x1800EF850 (GetTempPathW.c)
 *     RtlStringCchCopyNW @ 0x1800F6F20 (RtlStringCchCopyNW.c)
 *     RtlStringCchCatNW @ 0x1800F726C (RtlStringCchCatNW.c)
 *     RunningInSystem @ 0x1800F852C (RunningInSystem.c)
 */

DWORD __cdecl GetTempPath2W(DWORD BufferLength, LPWSTR Buffer)
{
  __int64 v2; // r14
  int v3; // r12d
  int v4; // r15d
  DWORD v5; // ebx
  ULONG v7; // eax
  SIZE_T i; // r8
  NTSTATUS v10; // eax
  NTSTATUS v11; // ecx
  USHORT Length; // dx
  int v13; // edi
  PWCH v14; // r8
  WCHAR v15; // cx
  unsigned int v16; // edi
  __int64 v17; // rdx
  _UNICODE_STRING Value; // [rsp+20h] [rbp-10h] BYREF
  int v19; // [rsp+70h] [rbp+40h] BYREF

  v2 = BufferLength;
  v19 = 0;
  v3 = 0;
  *(_DWORD *)(&Value.MaximumLength + 1) = 0;
  v4 = 0;
  v5 = 0;
  v7 = RunningInSystem(&v19);
  if ( v7 )
  {
    RtlSetLastWin32Error(v7);
    return 0;
  }
  else if ( v19 )
  {
    *(_DWORD *)&Value.Length = 34209792;
    for ( i = 522LL; ; i = Value.MaximumLength )
    {
      Value.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, i);
      if ( !Value.Buffer )
      {
        v11 = -1073741801;
LABEL_10:
        BaseSetLastNTError(v11);
        goto LABEL_11;
      }
      v10 = RtlQueryEnvironmentVariable_U(0LL, &BaseOsSystemTempVariableName, &Value);
      if ( v10 != -1073741789 )
        break;
      Value.MaximumLength = Value.Length;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value.Buffer);
    }
    if ( v10 == -1073741568 )
    {
      if ( RtlIsStateSeparationEnabled() )
      {
        v11 = -1073741568;
        goto LABEL_10;
      }
      Length = xmmword_1803B3068;
      v13 = 24;
      v14 = (PWCH)*((_QWORD *)&xmmword_1803B3068 + 1);
      v3 = 1;
    }
    else
    {
      if ( v10 < 0 )
      {
        v11 = v10;
        goto LABEL_10;
      }
      Length = Value.Length;
      v14 = Value.Buffer;
      v15 = Value.Buffer[((unsigned __int64)Value.Length >> 1) - 1];
      v13 = v15 != 92 ? 2 : 0;
      LOBYTE(v4) = v15 != 92;
    }
    v16 = Length + v13;
    v5 = (v16 + 2) >> 1;
    if ( (unsigned int)v2 >= v5 )
    {
      RtlStringCchCopyNW(Buffer, v2, (__int64)v14, (unsigned __int64)Length >> 1);
      if ( v3 )
        RtlStringCchCatNW(Buffer, v2);
      if ( v4 )
      {
        v17 = v16 >> 1;
        Buffer[v17] = 0;
        Buffer[(unsigned int)(v17 - 1)] = 92;
      }
      v5 = v16 >> 1;
    }
LABEL_11:
    if ( Value.Buffer )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value.Buffer);
    return v5;
  }
  else
  {
    return GetTempPathW(v2, Buffer);
  }
}
