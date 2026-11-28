/*
 * XREFs of GetSystemInfo @ 0x18008BA20
 * Callers:
 *     ?WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z @ 0x18008B70C (-WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

void __stdcall GetSystemInfo(LPSYSTEM_INFO lpSystemInfo)
{
  WORD v2; // cx
  WORD v3; // dx
  DWORD v4; // eax
  int InformationProcess; // eax
  _BYTE ProcessInformation[36]; // [rsp+30h] [rbp-A8h] BYREF
  unsigned int v7; // [rsp+54h] [rbp-84h]
  __int64 v8; // [rsp+70h] [rbp-68h] BYREF
  int v9; // [rsp+78h] [rbp-60h]
  _BYTE SystemInformation[8]; // [rsp+80h] [rbp-58h] BYREF
  DWORD v11; // [rsp+88h] [rbp-50h]
  DWORD v12; // [rsp+98h] [rbp-40h]
  void *v13; // [rsp+A0h] [rbp-38h]
  void *v14; // [rsp+A8h] [rbp-30h]
  DWORD_PTR v15; // [rsp+B0h] [rbp-28h]
  char v16; // [rsp+B8h] [rbp-20h]

  memset_0(SystemInformation, 0, 0x40uLL);
  v8 = 0LL;
  v9 = 0;
  if ( NtQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0
    || NtQuerySystemInformation(SystemProcessorInformation, &v8, 0xCu, 0LL) < 0 )
  {
    return;
  }
  v2 = v8;
  v3 = WORD1(v8);
  lpSystemInfo->dwPageSize = v11;
  lpSystemInfo->lpMinimumApplicationAddress = v13;
  lpSystemInfo->lpMaximumApplicationAddress = v14;
  lpSystemInfo->dwActiveProcessorMask = v15;
  lpSystemInfo->dwNumberOfProcessors = v16;
  lpSystemInfo->wProcessorRevision = WORD2(v8);
  lpSystemInfo->wProcessorArchitecture = v2;
  lpSystemInfo->wReserved = 0;
  lpSystemInfo->wProcessorLevel = v3;
  if ( v2 )
  {
    v4 = 0;
    if ( v2 == 9 )
      v4 = 8664;
LABEL_6:
    lpSystemInfo->dwProcessorType = v4;
    goto LABEL_7;
  }
  if ( v3 != 3 )
  {
    v4 = 586;
    if ( v3 == 4 )
      v4 = 486;
    goto LABEL_6;
  }
  lpSystemInfo->dwProcessorType = 386;
LABEL_7:
  lpSystemInfo->dwAllocationGranularity = v12;
  if ( (NtCurrentPeb()->ProcessParameters->Flags & 0x80000000) == 0 )
  {
    memset_0(ProcessInformation, 0, 0x40uLL);
    InformationProcess = NtQueryInformationProcess(
                           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                           ProcessImageInformation,
                           ProcessInformation,
                           0x40u,
                           0LL);
    if ( InformationProcess >= 0 )
    {
      if ( v7 >= 0x30033 )
        return;
    }
    else
    {
      BaseSetLastNTError(InformationProcess);
    }
    *(_DWORD *)&lpSystemInfo->wProcessorLevel = 0;
  }
}
