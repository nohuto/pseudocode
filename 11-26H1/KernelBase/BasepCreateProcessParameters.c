/*
 * XREFs of BasepCreateProcessParameters @ 0x1800EFAB0
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

PRTL_USER_PROCESS_PARAMETERS __fastcall BasepCreateProcessParameters(
        const WCHAR *a1,
        __int128 *a2,
        const WCHAR *a3,
        const WCHAR *a4,
        const WCHAR *a5,
        const WCHAR *a6,
        char a7,
        __int64 a8,
        __int64 a9,
        int a10,
        int a11,
        int a12,
        __int64 a13,
        __int64 a14)
{
  struct _PEB *v17; // r15
  __int128 v18; // xmm0
  int inited; // ebx
  char v20; // si
  const WCHAR *v21; // rdx
  NTSTATUS v23; // eax
  PRTL_USER_PROCESS_PARAMETERS v24; // rcx
  PRTL_USER_PROCESS_PARAMETERS v25; // rcx
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // [rsp+20h] [rbp-E0h] BYREF
  PCWSTR SourceString; // [rsp+28h] [rbp-D8h]
  PCWSTR v28; // [rsp+30h] [rbp-D0h]
  _BYTE v29[56]; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING v30; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING DllDirectory; // [rsp+90h] [rbp-70h] BYREF
  __int128 v32; // [rsp+A0h] [rbp-60h]
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v34; // [rsp+C0h] [rbp-40h]
  _UNICODE_STRING v35; // [rsp+F0h] [rbp-10h] BYREF
  _UNICODE_STRING v36; // [rsp+100h] [rbp+0h] BYREF
  _UNICODE_STRING v37; // [rsp+110h] [rbp+10h] BYREF
  __int16 v38; // [rsp+120h] [rbp+20h]
  __int16 v39; // [rsp+122h] [rbp+22h]
  __int64 v40; // [rsp+128h] [rbp+28h]
  _UNICODE_STRING v41; // [rsp+450h] [rbp+350h] BYREF

  v28 = a1;
  SourceString = a6;
  ProcessParameters = 0LL;
  memset_0(v29, 0, 0x450uLL);
  v17 = NtCurrentPeb();
  v18 = *a2;
  v34 = a8;
  v32 = v18;
  inited = RtlInitUnicodeStringEx(&DestinationString, a4);
  if ( inited < 0 )
    goto LABEL_26;
  inited = RtlInitUnicodeStringEx(&v30, a3);
  if ( inited < 0 )
    goto LABEL_26;
  inited = RtlInitUnicodeStringEx(&v41, SourceString);
  if ( inited < 0 )
    goto LABEL_26;
  inited = RtlInitUnicodeStringEx(&DllDirectory, a5);
  if ( inited < 0 )
    goto LABEL_26;
  v20 = 0;
  if ( a5 || a7 || (a12 & 0x10000) != 0 )
    goto LABEL_6;
  v23 = LdrGetDllDirectory(&DllDirectory);
  if ( DllDirectory.Length <= 2u || v23 != -1073741789 )
  {
    RtlInitUnicodeString(&DllDirectory, 0LL);
    goto LABEL_6;
  }
  DllDirectory.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, DllDirectory.Length);
  if ( !DllDirectory.Buffer )
  {
    inited = -1073741801;
    goto LABEL_26;
  }
  DllDirectory.MaximumLength = DllDirectory.Length;
  inited = LdrGetDllDirectory(&DllDirectory);
  if ( inited >= 0 )
  {
    v20 = 1;
LABEL_6:
    inited = RtlInitUnicodeStringEx(&v36, *(PCWSTR *)(a9 + 16));
    if ( inited >= 0 )
    {
      inited = RtlInitUnicodeStringEx(&v37, *(PCWSTR *)(a9 + 8));
      if ( inited >= 0 )
      {
        v21 = *(const WCHAR **)(a9 + 24);
        v40 = *(_QWORD *)(a9 + 72);
        v38 = *(_WORD *)(a9 + 66);
        v39 = v38;
        if ( !v21 )
          v21 = v28;
        inited = RtlInitUnicodeStringEx(&v35, v21);
        if ( inited >= 0 )
        {
          inited = RtlCreateProcessParametersWithTemplate(&ProcessParameters, v29, 1LL);
          if ( inited >= 0 )
          {
            ProcessParameters->StartingX = *(_DWORD *)(a9 + 32);
            ProcessParameters->StartingY = *(_DWORD *)(a9 + 36);
            ProcessParameters->CountX = *(_DWORD *)(a9 + 40);
            ProcessParameters->CountY = *(_DWORD *)(a9 + 44);
            ProcessParameters->CountCharsX = *(_DWORD *)(a9 + 48);
            ProcessParameters->CountCharsY = *(_DWORD *)(a9 + 52);
            ProcessParameters->FillAttribute = *(_DWORD *)(a9 + 56);
            ProcessParameters->WindowFlags = *(_DWORD *)(a9 + 60);
            ProcessParameters->ShowWindowFlags = *(unsigned __int16 *)(a9 + 64);
            if ( (a10 & 0x200) != 0 )
              ProcessParameters->ProcessGroupId = 0;
            else
              ProcessParameters->ProcessGroupId = v17->ProcessParameters->ProcessGroupId;
            if ( (*(_DWORD *)(a9 + 60) & 0x700) != 0 )
            {
              if ( a14 || (*(_DWORD *)(a9 + 60) & 0x100) == 0 || (a12 & 4) != 0 )
              {
                ProcessParameters->StandardInput = *(HANDLE *)(a9 + 80);
                ProcessParameters->StandardOutput = *(HANDLE *)(a9 + 88);
                ProcessParameters->StandardError = *(HANDLE *)(a9 + 96);
              }
              else
              {
                ProcessParameters->StandardInput = 0LL;
                ProcessParameters->StandardOutput = 0LL;
                ProcessParameters->StandardError = 0LL;
              }
            }
            if ( (a10 & 8) != 0 )
            {
              ProcessParameters->ConsoleHandle = (HANDLE)-1LL;
            }
            else if ( (a10 & 0x10) != 0 )
            {
              ProcessParameters->ConsoleHandle = (HANDLE)-2LL;
            }
            else if ( (a10 & 0x8000000) != 0 )
            {
              ProcessParameters->ConsoleHandle = (HANDLE)-3LL;
            }
            else
            {
              if ( a13 && *(_QWORD *)a13 )
              {
                ProcessParameters->ConsoleHandle = **(HANDLE **)a13;
                ProcessParameters->ConsoleFlags |= 2u;
                if ( *(_BYTE *)(a13 + 8) )
                  ProcessParameters->ConsoleFlags |= 4u;
              }
              else
              {
                ProcessParameters->ConsoleHandle = (HANDLE)xmmword_1803B40F0;
                if ( !ProcessParameters->ConsoleHandle )
                  ProcessParameters->ConsoleHandle = v17->ProcessParameters->ConsoleHandle;
              }
              if ( (*(_DWORD *)(a9 + 60) & 0x700) == 0 && a11 )
              {
                v24 = v17->ProcessParameters;
                if ( (v24->WindowFlags & 0x200) == 0 )
                  ProcessParameters->StandardInput = v24->StandardInput;
                v25 = v17->ProcessParameters;
                if ( (v25->WindowFlags & 0x400) == 0 )
                  ProcessParameters->StandardOutput = v25->StandardOutput;
                ProcessParameters->StandardError = v17->ProcessParameters->StandardError;
              }
            }
            if ( (a10 & 0x200) != 0 && (a10 & 0x10) == 0 )
              ProcessParameters->ConsoleFlags |= 1u;
            ProcessParameters->Flags |= v17->ProcessParameters->Flags & 0x100;
            if ( v20 )
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DllDirectory.Buffer);
            return ProcessParameters;
          }
        }
      }
    }
  }
LABEL_26:
  if ( ProcessParameters )
    RtlDestroyProcessParameters(ProcessParameters);
  BaseSetLastNTError(inited);
  return 0LL;
}
