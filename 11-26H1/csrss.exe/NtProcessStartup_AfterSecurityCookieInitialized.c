/*
 * XREFs of NtProcessStartup_AfterSecurityCookieInitialized
 * Callers:
 *     NtProcessStartup
 * Callees:
 *     main
 */

NTSTATUS __fastcall NtProcessStartup_AfterSecurityCookieInitialized(PDRIVER_OBJECT a1)
{
  _RTL_USER_PROCESS_PARAMETERS *v2; // rcx
  const char **v3; // r12
  PRTL_USER_PROCESS_PARAMETERS v4; // r15
  unsigned int v5; // ebp
  __int64 v6; // rsi
  char *v7; // r14
  int v8; // r12d
  char *Buffer; // r8
  unsigned __int16 Length; // r9
  _WORD *Environment; // rcx
  int v12; // edx
  __int64 v13; // rax
  SIZE_T v14; // rsi
  __int64 v15; // rbx
  char **Heap; // rax
  int v17; // r13d
  char **v18; // rdi
  _WORD *v19; // rax
  _QWORD *v20; // rdx
  NTSTATUS v21; // r14d
  const UNICODE_STRING *p_ImagePathName; // rdx
  char *v25; // rdi
  char *v26; // rbx
  char *v28; // rbp
  char *v29; // rbx
  char *v30; // rsi
  char **argv; // [rsp+20h] [rbp-68h]
  _STRING AnsiString; // [rsp+28h] [rbp-60h] BYREF
  int ExitStatus; // [rsp+98h] [rbp+10h]
  unsigned int DebugFlags; // [rsp+A0h] [rbp+18h]
  __int64 v35; // [rsp+A8h] [rbp+20h] BYREF

  v2 = *(_RTL_USER_PROCESS_PARAMETERS **)&a1->DriverSize;
  v35 = 0LL;
  AnsiString = 0LL;
  v3 = (const char **)&v35;
  v4 = RtlNormalizeProcessParams(v2);
  argv = (char **)&v35;
  if ( !v4 )
  {
    RtlFreeAnsiString(&AnsiString);
    v17 = 0;
LABEL_19:
    v21 = main(v17, (const char **)argv, v3);
    return NtTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, v21);
  }
  v5 = 1;
  v6 = 0LL;
  DebugFlags = v4->DebugFlags;
  if ( !v4->CommandLine.Buffer || (p_ImagePathName = &v4->CommandLine, !v4->CommandLine.Length) )
  {
    v7 = 0LL;
    v8 = 0;
    ExitStatus = 0;
    if ( !v4->ImagePathName.Buffer )
    {
LABEL_4:
      Buffer = AnsiString.Buffer;
      Length = AnsiString.Length;
      goto LABEL_5;
    }
    p_ImagePathName = &v4->ImagePathName;
    v3 = (const char **)&v35;
  }
  ExitStatus = RtlUnicodeStringToAnsiString(&AnsiString, p_ImagePathName, 1u);
  v21 = ExitStatus;
  if ( ExitStatus < 0 )
  {
    v17 = 0;
    goto LABEL_13;
  }
  Length = AnsiString.Length;
  Buffer = AnsiString.Buffer;
  v8 = AnsiString.Length;
  v7 = AnsiString.Buffer;
  if ( AnsiString.Length )
  {
    do
    {
      if ( !*v7 || !v8 )
      {
        break;
      }
      while ( *v7 && isspace(*v7) )
      {
        ++v7;
        if ( !--v8 )
        {
          goto LABEL_4;
        }
      }
      if ( !*v7 )
      {
        break;
      }
      ++v5;
      v25 = v7;
      do
      {
        v26 = v7++;
        --v8;
      }
      while ( v8 && !isspace(*v7) );
      v6 += v26 - v25 + 2;
    }
    while ( v8 );
    goto LABEL_4;
  }
LABEL_5:
  Environment = v4->Environment;
  v12 = 0;
  if ( Environment && *Environment )
  {
    do
    {
      ++Environment;
      ++v12;
      while ( *Environment++ )
      {
        ;
      }
    }
    while ( *Environment );
  }
  v13 = v5 + v12 + 1;
  if ( (unsigned int)v13 <= 2 )
  {
    v21 = ExitStatus;
    v3 = (const char **)&v35;
    v17 = 0;
  }
  else
  {
    if ( v5 > 1 )
    {
      v7 = Buffer;
      v8 = Length;
    }
    v14 = v6 + 8 * v13;
    v15 = (unsigned int)v13;
    Heap = (char **)RtlAllocateHeap(a1->DriverExtension, 0, v14);
    v17 = 0;
    v18 = Heap;
    if ( Heap )
    {
      argv = Heap;
      if ( v5 > 1 )
      {
        v28 = (char *)Heap + v14;
        v29 = (char *)&Heap[v15];
        while ( v8 )
        {
          if ( !*v7 || v29 >= v28 )
          {
            break;
          }
          while ( *v7 && isspace(*v7) )
          {
            ++v7;
            if ( !--v8 )
            {
              goto LABEL_11;
            }
          }
          if ( !*v7 )
          {
            break;
          }
          *v18++ = v29;
          ++v17;
          do
          {
            v30 = v29;
            *v29++ = *v7++;
            if ( !--v8 )
            {
              break;
            }
            if ( v29 >= v28 )
            {
              goto LABEL_61;
            }
          }
          while ( !isspace(*v7) );
          if ( v29 < v28 )
          {
            *v29 = 0;
            v29 = v30 + 2;
            continue;
          }
LABEL_61:
          v29 = v30;
          *v30 = 0;
        }
      }
LABEL_11:
      *v18 = 0LL;
      v3 = (const char **)(v18 + 1);
      v19 = v4->Environment;
      v20 = v18 + 1;
      if ( v19 && *v19 )
      {
        do
        {
          *v20++ = v19++;
          while ( *v19++ )
          {
            ;
          }
        }
        while ( *v19 );
      }
      v21 = ExitStatus;
      *v20 = 0LL;
    }
    else
    {
      v21 = STATUS_NO_MEMORY;
      v3 = (const char **)&v35;
    }
  }
LABEL_13:
  RtlFreeAnsiString(&AnsiString);
  if ( DebugFlags )
  {
    __debugbreak();
  }
  if ( v21 >= 0 )
  {
    goto LABEL_19;
  }
  return NtTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, v21);
}
