/*
 * XREFs of GetProcessInformation @ 0x1800E4AA0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     QueryProcessMachine @ 0x1800E4C8C (QueryProcessMachine.c)
 *     QueryAppMemoryInformation @ 0x1800E4DA4 (QueryAppMemoryInformation.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __cdecl GetProcessInformation(
        HANDLE hProcess,
        PROCESS_INFORMATION_CLASS ProcessInformationClass,
        LPVOID ProcessInformation,
        DWORD ProcessInformationSize)
{
  __int32 v5; // edx
  __int32 v6; // edx
  __int32 v7; // edx
  __int32 v8; // edx
  int v9; // edx
  int v10; // edx
  NTSTATUS InformationProcess; // eax
  int v12; // ebx
  PROCESSINFOCLASS v14; // edx
  char v15[4]; // [rsp+30h] [rbp-30h] BYREF
  int v16; // [rsp+34h] [rbp-2Ch] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  __int64 ProcessInformationa; // [rsp+40h] [rbp-20h] BYREF
  int v19; // [rsp+48h] [rbp-18h]

  v15[0] = 0;
  v17 = 0LL;
  ProcessInformationa = 0LL;
  v19 = 0;
  v16 = 0;
  if ( ProcessInformationClass == ProcessMemoryPriority )
  {
    v14 = ProcessPagePriority;
LABEL_14:
    InformationProcess = NtQueryInformationProcess(hProcess, v14, ProcessInformation, ProcessInformationSize, 0LL);
    goto LABEL_10;
  }
  v5 = ProcessInformationClass - 2;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 3;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            v10 = v9 - 1;
            if ( !v10 )
            {
              if ( ProcessInformationSize == 8 )
              {
                InformationProcess = QueryProcessMachine(hProcess, ProcessInformation);
                goto LABEL_10;
              }
LABEL_24:
              v12 = -1073741820;
              goto LABEL_11;
            }
            if ( v10 != 2 )
            {
              v12 = -1073741821;
              goto LABEL_11;
            }
            if ( ProcessInformationSize != 4 )
              goto LABEL_24;
            v12 = NtQueryInformationProcess(hProcess, ProcessAltPrefetchParam, &v16, 4u, 0LL);
            if ( v12 < 0 )
              goto LABEL_11;
            *(_DWORD *)ProcessInformation = v16;
LABEL_19:
            v12 = 0;
            return v12 >= 0;
          }
          if ( ProcessInformation )
          {
            if ( ProcessInformationSize != 8 )
              goto LABEL_24;
            v12 = NtQueryInformationProcess(hProcess, ProcessLeapSecondInformation, &v17, 8u, 0LL);
            if ( v12 < 0 )
              goto LABEL_11;
            *(_QWORD *)ProcessInformation = (unsigned int)v17;
            goto LABEL_19;
          }
        }
        else if ( ProcessInformation )
        {
          if ( ProcessInformationSize == 4 )
          {
            v12 = NtQueryInformationProcess(hProcess, ProcessProtectionInformation, v15, 1u, 0LL);
            if ( v12 < 0 )
              goto LABEL_11;
            if ( (unsigned __int8)v15[0] > 0x51u )
            {
              switch ( (unsigned __int8)v15[0] )
              {
                case 0x52u:
                  *(_DWORD *)ProcessInformation = 1;
                  goto LABEL_19;
                case 0x61u:
                  *(_DWORD *)ProcessInformation = 0;
                  goto LABEL_19;
                case 0x62u:
                case 0x72u:
                  *(_DWORD *)ProcessInformation = 5;
                  goto LABEL_19;
                case 0x81u:
                  *(_DWORD *)ProcessInformation = 8;
                  goto LABEL_19;
              }
            }
            else
            {
              if ( v15[0] == 81 )
              {
                *(_DWORD *)ProcessInformation = 2;
                goto LABEL_19;
              }
              if ( !v15[0] )
              {
                *(_DWORD *)ProcessInformation = -2;
                goto LABEL_19;
              }
              switch ( v15[0] )
              {
                case 8:
                  goto LABEL_46;
                case 0x12:
                  *(_DWORD *)ProcessInformation = 7;
                  goto LABEL_19;
                case 0x21:
                  *(_DWORD *)ProcessInformation = 6;
                  goto LABEL_19;
                case 0x31:
                  *(_DWORD *)ProcessInformation = 3;
                  goto LABEL_19;
                case 0x41:
LABEL_46:
                  *(_DWORD *)ProcessInformation = 4;
                  goto LABEL_19;
              }
            }
            v12 = -1073741637;
            goto LABEL_11;
          }
          goto LABEL_24;
        }
      }
      else
      {
        if ( ProcessInformationSize != 12 )
          goto LABEL_24;
        if ( *(_DWORD *)ProcessInformation == 1 )
        {
          LODWORD(ProcessInformationa) = 1;
          v12 = NtQueryInformationProcess(hProcess, ProcessPowerThrottlingState, &ProcessInformationa, 0xCu, 0LL);
          if ( v12 < 0 )
            goto LABEL_11;
          *((_DWORD *)ProcessInformation + 1) = HIDWORD(ProcessInformationa);
          *((_DWORD *)ProcessInformation + 2) = v19;
          goto LABEL_19;
        }
      }
      v12 = -1073741811;
      goto LABEL_11;
    }
    if ( ProcessInformationSize != 1 )
      goto LABEL_24;
    ProcessInformationSize = 1;
    v14 = ProcessInPrivate;
    goto LABEL_14;
  }
  if ( ProcessInformationSize != 32 )
    goto LABEL_24;
  InformationProcess = QueryAppMemoryInformation(hProcess);
LABEL_10:
  v12 = InformationProcess;
  if ( InformationProcess >= 0 )
    goto LABEL_19;
LABEL_11:
  BaseSetLastNTError(v12);
  return v12 >= 0;
}
