/*
 * XREFs of xxxResolveDesktop
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?SafeCopyUnicodeString@@YAXPEAU_UNICODE_STRING@@QEAU1@@Z
 *     __security_check_cookie
 *     _OpenDesktop
 *     _OpenWindowStation
 *     _UserTestForWinStaAccess
 *     CloseProtectedHandle
 *     MapDesktop
 *     SetLastNtError
 *     xxxConnectService
 *     xxxCreateDesktopEx
 */

NTSTATUS __fastcall xxxResolveDesktop(void *a1, UNICODE_STRING *a2, HANDLE *a3, int a4, _QWORD *a5)
{
  BOOL v6; // r15d
  NTSTATUS result; // eax
  NTSTATUS ProcessLuid; // edi
  PVOID v9; // r12
  __int64 ProcessWin32Process; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rsi
  HANDLE v16; // rax
  __int64 UserSessionState; // r10
  __m128i v18; // xmm1
  __int16 v19; // cx
  PWCH Buffer; // r8
  PWCH i; // rdx
  int v22; // eax
  int v23; // r13d
  int v24; // ecx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  HANDLE v30; // rcx
  PVOID v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rdx
  HANDLE v38; // rsi
  UNICODE_STRING *v39; // rsi
  __int64 v40; // rdx
  NTSTATUS v41; // eax
  PVOID *Object; // [rsp+20h] [rbp-3B8h]
  PVOID BaseAddress; // [rsp+40h] [rbp-398h] BYREF
  HANDLE SourceHandle; // [rsp+48h] [rbp-390h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-388h] BYREF
  unsigned int v46; // [rsp+58h] [rbp-380h]
  int v47; // [rsp+5Ch] [rbp-37Ch]
  UNICODE_STRING Destination; // [rsp+60h] [rbp-378h] BYREF
  PVOID v49; // [rsp+70h] [rbp-368h] BYREF
  HANDLE v50; // [rsp+78h] [rbp-360h] BYREF
  BOOL v51; // [rsp+80h] [rbp-358h]
  int v52; // [rsp+84h] [rbp-354h]
  ULONG_PTR RegionSize; // [rsp+88h] [rbp-350h] BYREF
  HANDLE *v54; // [rsp+90h] [rbp-348h]
  _QWORD *v55; // [rsp+98h] [rbp-340h]
  __int64 v56; // [rsp+A0h] [rbp-338h]
  UNICODE_STRING *v57; // [rsp+A8h] [rbp-330h]
  int v58; // [rsp+B0h] [rbp-328h]
  HANDLE TargetHandle; // [rsp+B8h] [rbp-320h] BYREF
  HANDLE SourceProcessHandle; // [rsp+C0h] [rbp-318h]
  UNICODE_STRING Source; // [rsp+D0h] [rbp-308h] BYREF
  UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-2F8h] BYREF
  PVOID v63[4]; // [rsp+F0h] [rbp-2E8h] BYREF
  _QWORD v64[5]; // [rsp+110h] [rbp-2C8h] BYREF
  int v65; // [rsp+138h] [rbp-2A0h]
  int v66; // [rsp+13Ch] [rbp-29Ch]
  WCHAR SourceString[32]; // [rsp+150h] [rbp-288h] BYREF
  char v68; // [rsp+190h] [rbp-248h] BYREF

  v47 = a4;
  v54 = a3;
  SourceProcessHandle = a1;
  v63[3] = a1;
  v63[2] = a3;
  v55 = a5;
  v6 = 0;
  v51 = 0;
  DestinationString = 0LL;
  Source = 0LL;
  *(_DWORD *)(&Destination.MaximumLength + 1) = 0;
  v57 = 0LL;
  BaseAddress = 0LL;
  RegionSize = 0LL;
  *a3 = 0LL;
  *a5 = 0LL;
  v63[0] = 0LL;
  result = ObReferenceObjectByHandle(a1, 0x400u, (POBJECT_TYPE)PsProcessType, 1, v63, 0LL);
  ProcessLuid = result;
  v9 = v63[0];
  v63[1] = v63[0];
  if ( result >= 0 )
  {
    TargetHandle = 0LL;
    SourceHandle = 0LL;
    Handle = 0LL;
    *(_DWORD *)&Destination.Length = 34209792;
    Destination.Buffer = (PWCH)&v68;
    ProcessWin32Process = PsGetProcessWin32Process((__int64)v63[0]);
    v15 = ProcessWin32Process;
    v50 = (HANDLE)ProcessWin32Process;
    if ( ProcessWin32Process )
    {
      v12 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
      v15 = v12 & ProcessWin32Process;
      v50 = (HANDLE)(v12 & ProcessWin32Process);
    }
    if ( v15 )
    {
      if ( (*(_DWORD *)(v15 + 12) & 0x1000) != 0 )
      {
        ObfDereferenceObject(v9);
        return STATUS_ACCESS_DENIED;
      }
      if ( *(_QWORD *)(v15 + 672) && *(_QWORD *)(v15 + 392) )
      {
        if ( v9 == (PVOID)PsGetCurrentProcess(v12, v11, v13, v14) )
        {
          SourceHandle = *(HANDLE *)(v15 + 672);
          Handle = *(HANDLE *)(v15 + 392);
        }
        else
        {
          ProcessLuid = ObOpenObjectByPointer(
                          *(PVOID *)(v15 + 664),
                          0,
                          0LL,
                          0x2000000u,
                          ExWindowStationObjectType,
                          1,
                          &SourceHandle);
          if ( ProcessLuid >= 0 )
          {
            ProcessLuid = ObOpenObjectByPointer(
                            *(PVOID *)(v15 + 352),
                            0,
                            0LL,
                            0x2000000u,
                            (POBJECT_TYPE)ExDesktopObjectType,
                            1,
                            &Handle);
            if ( ProcessLuid < 0 )
            {
              ObCloseHandle(SourceHandle, 1);
              SourceHandle = 0LL;
            }
          }
          if ( ProcessLuid < 0 )
          {
            SetLastNtError(ProcessLuid);
          }
        }
        ObfDereferenceObject(v9);
        *v54 = SourceHandle;
        v16 = Handle;
        if ( Handle )
        {
          ProcessLuid = 0;
        }
        goto LABEL_101;
      }
    }
    UserSessionState = W32GetUserSessionState(v12);
    v56 = UserSessionState;
    if ( a2 && a2->Length )
    {
      v18 = *(__m128i *)a2;
      Source = (UNICODE_STRING)v18;
      v19 = (unsigned __int16)_mm_cvtsi128_si32(v18) >> 1;
      Buffer = a2->Buffer;
      for ( i = Buffer; v19; --v19 )
      {
        if ( *i == 92 )
        {
          break;
        }
        ++i;
      }
      v22 = 0;
      v46 = 0;
      if ( !v19 )
      {
        DestinationString = (UNICODE_STRING)v18;
        v23 = 1;
        v52 = 1;
        goto LABEL_29;
      }
      DestinationString.Buffer = i + 1;
      DestinationString.MaximumLength = 2 * v19 - 2;
      DestinationString.Length = DestinationString.MaximumLength;
      Source.Length = 2 * (i - Buffer);
      v23 = 0;
      v52 = 0;
      RtlAppendUnicodeToString(&Destination, (PCWSTR)(UserSessionState + 51120));
      RtlAppendUnicodeToString(&Destination, L"\\");
      RtlAppendUnicodeStringToString(&Destination, &Source);
      ProcessLuid = UserTestForWinStaAccess(&Destination, 1);
      if ( ProcessLuid < 0 )
      {
        goto LABEL_97;
      }
      v22 = 0;
    }
    else
    {
      RtlInitUnicodeString(&DestinationString, L"Default");
      v22 = 1;
      v46 = 1;
      v23 = 1;
      v52 = 1;
    }
    UserSessionState = v56;
LABEL_29:
    v24 = 0;
    if ( !v22 )
    {
      v24 = v47;
    }
    v47 = v24;
    v58 = v24;
    if ( !*(_QWORD *)(UserSessionState + 51032) )
    {
      goto LABEL_68;
    }
    if ( v23 )
    {
      RtlInitUnicodeString(&Source, L"WinSta0");
      RtlAppendUnicodeToString(&Destination, (PCWSTR)(v56 + 51120));
      RtlAppendUnicodeToString(&Destination, L"\\");
      RtlAppendUnicodeStringToString(&Destination, &Source);
      if ( *(_DWORD *)(W32GetUserSessionState(v25) + 56180) )
      {
        v6 = UserTestForWinStaAccess(&Destination, 1) >= 0;
      }
      else
      {
        LOBYTE(v6) = UserTestForWinStaAccess(&Destination, v47) >= 0;
      }
      v51 = v6;
      if ( !v6 )
      {
        v49 = 0LL;
        ProcessLuid = GetProcessLuid(0LL, (__int64)&v49);
        if ( ProcessLuid < 0 )
        {
          goto LABEL_97;
        }
        LODWORD(Object) = (_DWORD)v49;
        RtlStringCchPrintfW(SourceString, 29LL, L"Service-0x%x-%x$", HIDWORD(v49), Object);
        RtlInitUnicodeString(&Source, SourceString);
      }
      if ( (unsigned __int8)ObFindHandleForObject(
                              (__int64)v9,
                              0LL,
                              ExWindowStationObjectType,
                              0LL,
                              (__int64)&SourceHandle)
        && v9 != (PVOID)PsGetCurrentProcess(v27, v26, v28, v29) )
      {
        ProcessLuid = ZwDuplicateObject(
                        SourceProcessHandle,
                        SourceHandle,
                        (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                        &TargetHandle,
                        0,
                        0,
                        2u);
        if ( ProcessLuid < 0 )
        {
          SourceHandle = 0LL;
LABEL_52:
          if ( ProcessLuid >= 0 && !SourceHandle )
          {
            Destination.Length = 0;
            RtlAppendUnicodeToString(&Destination, (PCWSTR)(v56 + 51120));
            RtlAppendUnicodeToString(&Destination, L"\\");
            RtlAppendUnicodeStringToString(&Destination, &Source);
            RegionSize = 586LL;
            ProcessLuid = ZwAllocateVirtualMemory(
                            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                            &BaseAddress,
                            0LL,
                            &RegionSize,
                            0x1000u,
                            4u);
            v57 = (UNICODE_STRING *)((char *)BaseAddress + 48);
            v49 = (char *)BaseAddress + 48;
            if ( ProcessLuid >= 0 )
            {
              SafeCopyUnicodeString((PUNICODE_STRING)BaseAddress + 3, &Destination);
              *(_DWORD *)BaseAddress = 48;
              *((_QWORD *)BaseAddress + 1) = 0LL;
              *((_DWORD *)BaseAddress + 6) = 64;
              *((_QWORD *)BaseAddress + 2) = v57;
              *((_QWORD *)BaseAddress + 4) = 0LL;
              *((_QWORD *)BaseAddress + 5) = 0LL;
              if ( v47 )
              {
                *((_DWORD *)BaseAddress + 6) |= 2u;
              }
              SourceHandle = (HANDLE)OpenWindowStation((__int64)BaseAddress, 0x2000000, v32);
            }
          }
          if ( !*(_DWORD *)(W32GetUserSessionState(v30) + 56180) && ProcessLuid >= 0 && !SourceHandle && !v6 && v23 )
          {
            ProcessLuid = xxxConnectService((__int64)&Destination, &Handle, v54);
            if ( BaseAddress )
            {
              ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
            }
            ObfDereferenceObject(v9);
            if ( ProcessLuid < 0 )
            {
              return ProcessLuid;
            }
            goto LABEL_100;
          }
          v22 = v46;
LABEL_68:
          if ( !SourceHandle )
          {
            ProcessLuid = STATUS_UNSUCCESSFUL;
            goto LABEL_97;
          }
          if ( Handle )
          {
LABEL_97:
            if ( BaseAddress )
            {
              ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
            }
            ObfDereferenceObject(v9);
            *v54 = SourceHandle;
LABEL_100:
            v16 = Handle;
LABEL_101:
            *v55 = v16;
            return ProcessLuid;
          }
          if ( !v22
            || !(unsigned __int8)ObFindHandleForObject(
                                   (__int64)v9,
                                   0LL,
                                   (__int64)ExDesktopObjectType,
                                   0LL,
                                   (__int64)&Handle) )
          {
LABEL_82:
            if ( ProcessLuid < 0 )
            {
LABEL_94:
              if ( !Handle )
              {
                ObCloseHandle(SourceHandle, 1);
                SourceHandle = 0LL;
              }
              goto LABEL_97;
            }
            if ( !Handle )
            {
              RtlCopyUnicodeString(&Destination, &DestinationString);
              if ( BaseAddress )
              {
                v39 = v57;
              }
              else
              {
                RegionSize = 586LL;
                ProcessLuid = ZwAllocateVirtualMemory(
                                (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                &BaseAddress,
                                0LL,
                                &RegionSize,
                                0x1000u,
                                4u);
                v39 = (UNICODE_STRING *)((char *)BaseAddress + 48);
              }
              if ( ProcessLuid >= 0 )
              {
                SafeCopyUnicodeString(v39, &Destination);
                *(_DWORD *)BaseAddress = 48;
                *((_QWORD *)BaseAddress + 1) = SourceHandle;
                v40 = v46;
                *((_DWORD *)BaseAddress + 6) = (v46 << 7) | 0x40;
                *((_QWORD *)BaseAddress + 2) = v39;
                *((_QWORD *)BaseAddress + 4) = 0LL;
                *((_QWORD *)BaseAddress + 5) = 0LL;
                if ( v47 )
                {
                  *((_DWORD *)BaseAddress + 6) |= 2u;
                }
                if ( (_DWORD)v40 )
                {
                  v41 = xxxCreateDesktopEx((__int64)BaseAddress, 0LL, 0x2000000, 0, &Handle, 0);
                }
                else
                {
                  v41 = OpenDesktop((struct _OBJECT_ATTRIBUTES *)BaseAddress, v40, 0LL, 0x2000000, &Handle);
                }
                ProcessLuid = v41;
              }
              goto LABEL_94;
            }
            goto LABEL_97;
          }
          if ( v9 != (PVOID)PsGetCurrentProcess(v34, v33, v35, v36) )
          {
            v50 = 0LL;
            ProcessLuid = ZwDuplicateObject(SourceProcessHandle, Handle, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &v50, 0, 0, 2u);
            if ( ProcessLuid < 0 )
            {
LABEL_81:
              CloseProtectedHandle(Handle, 1);
              Handle = 0LL;
              goto LABEL_82;
            }
            Handle = v50;
          }
          if ( !Handle || !v15 )
          {
            goto LABEL_82;
          }
          v50 = 0LL;
          ProcessLuid = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)ExDesktopObjectType, 0, &v50, 0LL);
          if ( ProcessLuid >= 0 )
          {
            v64[0] = 0LL;
            v64[1] = 0LL;
            v64[2] = 1LL;
            v64[3] = v9;
            v38 = v50;
            v64[4] = v50;
            v65 = 0;
            v66 = 1;
            ProcessLuid = MapDesktop((__int64)v64, v37);
            if ( ProcessLuid < 0 )
            {
              CloseProtectedHandle(Handle, 1);
              Handle = 0LL;
            }
            ObfDereferenceObject(v38);
            goto LABEL_82;
          }
          goto LABEL_81;
        }
        SourceHandle = TargetHandle;
      }
    }
    v30 = SourceHandle;
    if ( SourceHandle )
    {
      v49 = 0LL;
      ProcessLuid = ObReferenceObjectByHandle(SourceHandle, 0, ExWindowStationObjectType, 0, &v49, 0LL);
      if ( ProcessLuid >= 0 )
      {
        v31 = v49;
        if ( ((*((_DWORD *)v49 + 16) & 4) == 0) != v6 )
        {
          if ( TargetHandle )
          {
            CloseProtectedHandle(SourceHandle, 1);
            v31 = v49;
          }
          SourceHandle = 0LL;
        }
        ObfDereferenceObject(v31);
      }
    }
    goto LABEL_52;
  }
  return result;
}
