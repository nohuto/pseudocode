/*
 * XREFs of WerpLaunchAeDebug @ 0x18008D66C
 * Callers:
 *     UnhandledExceptionFilter @ 0x18010F8D0 (UnhandledExceptionFilter.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateEventExW @ 0x180067DB0 (CreateEventExW.c)
 *     CreateProcessInternalW @ 0x18006B770 (CreateProcessInternalW.c)
 *     VirtualFreeEx @ 0x18008D590 (VirtualFreeEx.c)
 *     GetProcessId @ 0x18008DFF0 (GetProcessId.c)
 *     DuplicateHandle @ 0x18008E050 (DuplicateHandle.c)
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x18008E0F4 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     GetThreadId @ 0x18008E170 (GetThreadId.c)
 *     WriteProcessMemory @ 0x18008E1D0 (WriteProcessMemory.c)
 *     VirtualAllocExNuma @ 0x1800BA6F0 (VirtualAllocExNuma.c)
 *     InitializeProcThreadAttributeList @ 0x1800FAE60 (InitializeProcThreadAttributeList.c)
 *     UpdateProcThreadAttribute @ 0x18011DD40 (UpdateProcThreadAttribute.c)
 *     ?Clear@ProcessInformation@wer@@QEAAXXZ @ 0x18012394C (-Clear@ProcessInformation@wer@@QEAAXXZ.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180125B1C (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall WerpLaunchAeDebug(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4, __int64 a5)
{
  _DWORD *v5; // r12
  struct _PROC_THREAD_ATTRIBUTE_LIST *v8; // rdi
  void *v9; // r15
  wchar_t *v10; // rbx
  _BYTE *v11; // r13
  signed int LastErrorValue; // esi
  int UniqueProcess; // r15d
  int v14; // eax
  DWORD ThreadId; // eax
  int v16; // eax
  __int128 v17; // xmm1
  __int64 v18; // rax
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  char *v25; // rax
  __int64 v26; // rcx
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  unsigned int *v38; // r15
  const wchar_t *v39; // rsi
  const wchar_t *v40; // r14
  PWSTR NtSystemRoot; // rax
  int v42; // eax
  const CHAR *v43; // r8
  PVOID v44; // r14
  HANDLE v45; // rcx
  int v47; // eax
  unsigned int v48; // edx
  char v49; // cl
  int v50; // ecx
  unsigned int v51; // r12d
  unsigned int v52; // edx
  NTSTATUS InformationProcess; // eax
  int v54; // r9d
  int v55; // eax
  unsigned int v56; // r15d
  ULONG v57; // eax
  signed int v58; // eax
  struct _PROC_THREAD_ATTRIBUTE_LIST *v59; // rax
  NTSTATUS v60; // eax
  ULONG AllocationType[2]; // [rsp+20h] [rbp-E0h]
  ULONG Protect[2]; // [rsp+28h] [rbp-D8h]
  _BYTE ProcessInformation[8]; // [rsp+60h] [rbp-A0h] BYREF
  PVOID BaseAddress; // [rsp+68h] [rbp-98h] BYREF
  int Value; // [rsp+70h] [rbp-90h] BYREF
  DWORD ProcessId; // [rsp+74h] [rbp-8Ch]
  HANDLE hObject; // [rsp+78h] [rbp-88h] BYREF
  HANDLE CurrentTransaction; // [rsp+80h] [rbp-80h]
  ULONG_PTR RegionSize; // [rsp+88h] [rbp-78h] BYREF
  ULONG_PTR Size; // [rsp+90h] [rbp-70h] BYREF
  PVOID lpBaseAddress; // [rsp+98h] [rbp-68h] BYREF
  __int64 v72; // [rsp+A0h] [rbp-60h]
  ULONG_PTR v73; // [rsp+A8h] [rbp-58h] BYREF
  char *v74; // [rsp+B0h] [rbp-50h]
  HANDLE Object[2]; // [rsp+B8h] [rbp-48h] BYREF
  struct _SECURITY_ATTRIBUTES EventAttributes; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v77; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v78; // [rsp+F0h] [rbp-10h]
  __int64 v79; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v80[8]; // [rsp+108h] [rbp+8h] BYREF
  const WCHAR *v81; // [rsp+110h] [rbp+10h]
  struct _PROC_THREAD_ATTRIBUTE_LIST *v82; // [rsp+168h] [rbp+68h]
  __int64 SystemInformation; // [rsp+170h] [rbp+70h] BYREF
  int v84; // [rsp+178h] [rbp+78h]
  _DWORD Buffer[4]; // [rsp+180h] [rbp+80h] BYREF
  __int64 v86; // [rsp+190h] [rbp+90h]
  __int64 v87; // [rsp+198h] [rbp+98h]
  __int64 v88; // [rsp+1A0h] [rbp+A0h]
  __int128 v89; // [rsp+1A8h] [rbp+A8h]
  __int128 v90; // [rsp+1B8h] [rbp+B8h]
  __int128 v91; // [rsp+1C8h] [rbp+C8h]
  __int128 v92; // [rsp+1D8h] [rbp+D8h]
  __int128 v93; // [rsp+1E8h] [rbp+E8h]
  __int128 v94; // [rsp+1F8h] [rbp+F8h]
  __int128 v95; // [rsp+208h] [rbp+108h]
  __int128 v96; // [rsp+218h] [rbp+118h]
  __int128 v97; // [rsp+228h] [rbp+128h]
  __int64 v98; // [rsp+238h] [rbp+138h]
  char v99; // [rsp+240h] [rbp+140h] BYREF

  v5 = 0LL;
  v72 = a5;
  hObject = 0LL;
  v79 = 0LL;
  memset_0(v80, 0, 0x68uLL);
  *(&EventAttributes.nLength + 1) = 0;
  v78 = 0LL;
  SystemInformation = 0LL;
  v84 = 0;
  *(&EventAttributes.bInheritHandle + 1) = 0;
  v77 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  *(_OWORD *)Object = 0LL;
  CurrentTransaction = 0LL;
  v10 = 0LL;
  memset_0(Buffer, 0, 0x590uLL);
  Value = -1;
  v11 = 0LL;
  ProcessInformation[0] = 0;
  ProcessId = GetProcessId((HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( !ProcessId )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    if ( LastErrorValue > 0 )
      LastErrorValue = (unsigned __int16)LastErrorValue | 0x80070000;
    goto LABEL_32;
  }
  BaseAddress = 0LL;
  RegionSize = 1232LL;
  UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
  v14 = NtAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
  if ( v14 < 0 )
  {
    BaseSetLastNTError(v14);
    goto LABEL_81;
  }
  v10 = (wchar_t *)BaseAddress;
  if ( !BaseAddress )
  {
LABEL_81:
    LastErrorValue = -2147024882;
    v9 = 0LL;
    goto LABEL_32;
  }
  EventAttributes.lpSecurityDescriptor = 0LL;
  EventAttributes.nLength = 24;
  EventAttributes.bInheritHandle = 1;
  if ( (unsigned __int64)hObject + 1 > 1 )
    CloseHandle(hObject);
  DuplicateHandle(
    (HANDLE)0xFFFFFFFFFFFFFFFFLL,
    (HANDLE)0xFFFFFFFFFFFFFFFELL,
    (HANDLE)0xFFFFFFFFFFFFFFFFLL,
    &hObject,
    0,
    1,
    2u);
  BaseAddress = CreateEventExW(&EventAttributes, 0LL, 1u, 0x1F0003u);
  v74 = (char *)BaseAddress + 1;
  if ( (unsigned __int64)BaseAddress + 1 > 1
    && a3
    && NtQuerySystemInformation(SystemProcessorInformation, &SystemInformation, 0xCu, 0LL) >= 0 )
  {
    ThreadId = GetThreadId((HANDLE)0xFFFFFFFFFFFFFFFELL);
    Buffer[3] = 0;
    Buffer[2] = ThreadId;
    Buffer[1] = (unsigned __int16)SystemInformation;
    v86 = *(_QWORD *)(a3 + 16);
    Buffer[0] = 40;
    if ( ProcessId == UniqueProcess )
    {
      v87 = a3;
      v5 = Buffer;
      v88 = (__int64)a4;
    }
    else
    {
      lpBaseAddress = 0LL;
      v73 = 1424LL;
      v16 = NtAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &lpBaseAddress, 0LL, &v73, 0x1000u, 4u);
      if ( v16 < 0 )
      {
        BaseSetLastNTError(v16);
      }
      else
      {
        v11 = lpBaseAddress;
        if ( lpBaseAddress )
        {
          v17 = *(_OWORD *)(a3 + 16);
          v89 = *(_OWORD *)a3;
          v18 = *(_QWORD *)(a3 + 144);
          v19 = *(_OWORD *)(a3 + 32);
          v90 = v17;
          v20 = *(_OWORD *)(a3 + 48);
          v91 = v19;
          v21 = *(_OWORD *)(a3 + 64);
          v92 = v20;
          v22 = *(_OWORD *)(a3 + 80);
          v93 = v21;
          v23 = *(_OWORD *)(a3 + 96);
          v94 = v22;
          v24 = *(_OWORD *)(a3 + 128);
          v95 = v23;
          v96 = *(_OWORD *)(a3 + 112);
          v97 = v24;
          v98 = v18;
          v25 = &v99;
          v26 = 9LL;
          do
          {
            v27 = a4[1];
            *(_OWORD *)v25 = *a4;
            v28 = a4[2];
            *((_OWORD *)v25 + 1) = v27;
            v29 = a4[3];
            *((_OWORD *)v25 + 2) = v28;
            v30 = a4[4];
            *((_OWORD *)v25 + 3) = v29;
            v31 = a4[5];
            *((_OWORD *)v25 + 4) = v30;
            v32 = a4[6];
            *((_OWORD *)v25 + 5) = v31;
            v33 = a4[7];
            a4 += 8;
            *((_OWORD *)v25 + 6) = v32;
            v25 += 128;
            *((_OWORD *)v25 - 1) = v33;
            --v26;
          }
          while ( v26 );
          v34 = a4[1];
          *(_OWORD *)v25 = *a4;
          v35 = a4[2];
          *((_OWORD *)v25 + 1) = v34;
          v36 = a4[3];
          *((_OWORD *)v25 + 2) = v35;
          v37 = a4[4];
          *((_OWORD *)v25 + 3) = v36;
          *((_OWORD *)v25 + 4) = v37;
          RegionSize = v11 - (_BYTE *)Buffer;
          v87 = (__int64)(v11 + 40);
          v88 = (__int64)(v11 + 192);
          if ( WriteProcessMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v11, Buffer, 0x590uLL, &RegionSize) )
          {
            if ( RegionSize == 1424 )
              v5 = v11;
          }
        }
      }
    }
  }
  v38 = (unsigned int *)v72;
  v39 = (const wchar_t *)(v72 + 4);
  if ( *(_WORD *)(v72 + 4) == 34 || RtlDetermineDosPathNameType_U((PCWSTR)(v72 + 4)) != RtlPathTypeRelative )
  {
    v40 = v39;
  }
  else
  {
    v40 = v10 + 323;
    NtSystemRoot = RtlGetNtSystemRoot();
    v42 = StringCchPrintfW(v10 + 323, 0x125uLL, L"%s\\system32\\%s", NtSystemRoot, v39);
    LastErrorValue = v42;
    if ( v42 < 0 )
    {
      Protect[0] = v42;
      v43 = "WER/CrashAPI/%u:%u: ERROR StringCchPrintf failed while printing the debugger path with 0x%x\n";
      AllocationType[0] = 4834;
LABEL_25:
      DbgPrintEx(
        0x96u,
        0,
        v43,
        LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
        *(_QWORD *)AllocationType,
        *(_QWORD *)Protect);
      goto LABEL_26;
    }
  }
  v47 = StringCchPrintfW(v10, 0x143uLL, v40, ProcessId, BaseAddress, v5);
  LastErrorValue = v47;
  if ( v47 < 0 )
  {
    Protect[0] = v47;
    v43 = "WER/CrashAPI/%u:%u: ERROR StringCchPrintf failed while printng the debugger commandline with 0x%x\n";
    AllocationType[0] = 4855;
    goto LABEL_25;
  }
  CurrentTransaction = RtlGetCurrentTransaction();
  RtlSetCurrentTransaction(0LL);
  v48 = *v38;
  v49 = *v38;
  LODWORD(v79) = 112;
  v50 = v49 & 4;
  v81 = &word_1802A2938;
  v51 = v50 << 16;
  if ( v50 )
  {
    v52 = (v48 >> 3) & 0xF;
    if ( v52 < 4 || v52 == 5 || v52 == 6 || v52 == 7 )
    {
      Value = v52;
    }
    else if ( v52 == 14 )
    {
      InformationProcess = NtQueryInformationProcess(
                             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                             ProcessProtectionInformation,
                             ProcessInformation,
                             1u,
                             0LL);
      v54 = (int)NtCurrentTeb()->ClientId.UniqueProcess;
      if ( InformationProcess >= 0 )
      {
        DbgPrintEx(
          0x96u,
          2u,
          "WER/CrashAPI/%u:%u: TRACE Faulting process protection/signer: %02x/%02x\n",
          v54,
          4908,
          ProcessInformation[0] & 7,
          ProcessInformation[0] >> 4);
        if ( (ProcessInformation[0] & 7u) >= 3 || (ProcessInformation[0] & 0xF0u) >= 0x90 )
          v55 = -1;
        else
          v55 = dword_1802E6B00[9 * (ProcessInformation[0] & 7) + ((unsigned __int64)ProcessInformation[0] >> 4)];
        Value = v55;
      }
      else
      {
        DbgPrintEx(
          0x96u,
          1u,
          "WER/CrashAPI/%u:%u: WARNING NtQueryInformationProcess/ProcessProtectionInformation failed: NTSTATUS %08X\n",
          v54,
          4903,
          InformationProcess);
      }
    }
  }
  DbgPrintEx(
    0x96u,
    2u,
    "WER/CrashAPI/%u:%u: TRACE Mapped protection level %02X -> %08X\n",
    LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
    4922,
    (*v38 >> 3) & 0xF,
    Value);
  v56 = v51;
  if ( (*(_BYTE *)v72 & 4) != 0 && Value != -1 )
  {
    RtlSetLastWin32Error(0x7Au);
    v57 = NtCurrentTeb()->LastErrorValue;
    Size = 48LL;
    if ( v57 != 122 )
    {
      v58 = ERROR_HR_FROM_WIN32(NtCurrentTeb()->LastErrorValue);
      Protect[0] = v58;
      AllocationType[0] = 4937;
LABEL_64:
      v43 = "WER/CrashAPI/%u:%u: ERROR InitializeProcThreadAttributeList failed: 0x%x\n";
LABEL_65:
      LastErrorValue = v58;
      goto LABEL_25;
    }
    v59 = (struct _PROC_THREAD_ATTRIBUTE_LIST *)VirtualAllocExNuma(
                                                  (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                                  0LL,
                                                  0x30uLL,
                                                  0x1000u,
                                                  4u,
                                                  0xFFFFFFFF);
    v8 = v59;
    if ( !v59 )
    {
      LastErrorValue = -2147024882;
      v43 = "WER/CrashAPI/%u:%u: ERROR Failed to allocate attribute list: 0x%x\n";
      Protect[0] = -2147024882;
      AllocationType[0] = 4950;
      goto LABEL_25;
    }
    if ( !InitializeProcThreadAttributeList(v59, 1u, 0, &Size) )
    {
      v58 = ERROR_HR_FROM_WIN32(NtCurrentTeb()->LastErrorValue);
      Protect[0] = v58;
      AllocationType[0] = 4962;
      goto LABEL_64;
    }
    if ( !UpdateProcThreadAttribute(v8, 0, 0x2000BuLL, &Value, 4uLL, 0LL, 0LL) )
    {
      v58 = ERROR_HR_FROM_WIN32(NtCurrentTeb()->LastErrorValue);
      Protect[0] = v58;
      v43 = "WER/CrashAPI/%u:%u: ERROR UpdateProcThreadAttribute failed: 0x%x\n";
      AllocationType[0] = 4978;
      goto LABEL_65;
    }
    v82 = v8;
    v56 = v51 | 0x80000;
  }
  wer::ProcessInformation::Clear((wer::ProcessInformation *)&v77);
  if ( !(unsigned int)CreateProcessInternalW(0LL, 0LL, v10, 0LL, 0LL, 1, v56, 0LL, 0LL, (__int64)&v79, (__int64)&v77) )
  {
    v58 = ERROR_HR_FROM_WIN32(NtCurrentTeb()->LastErrorValue);
    Protect[0] = v58;
    v43 = "WER/CrashAPI/%u:%u: ERROR Debugger spawn failed: 0x%x\n";
    AllocationType[0] = 5003;
    goto LABEL_65;
  }
  LastErrorValue = 0;
  if ( (unsigned __int64)v74 > 1 )
  {
    v44 = BaseAddress;
    Object[0] = BaseAddress;
    Object[1] = (HANDLE)v77;
    while ( 1 )
    {
      v60 = NtWaitForMultipleObjects(2u, Object, WaitAny, 1u, 0LL);
      if ( !v60 )
        goto LABEL_27;
      if ( v60 == 1 )
      {
        LastErrorValue = -2147023829;
        goto LABEL_27;
      }
    }
  }
LABEL_26:
  v44 = BaseAddress;
LABEL_27:
  if ( v11 )
    VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v11, 0LL, 0x8000u);
  if ( (unsigned __int64)v44 + 1 > 1 )
    CloseHandle(v44);
  v9 = CurrentTransaction;
LABEL_32:
  v45 = hObject;
  hObject = 0LL;
  if ( (unsigned __int64)v45 + 1 > 1 )
    CloseHandle(v45);
  if ( v9 )
    RtlSetCurrentTransaction(v9);
  if ( v10 )
    VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v10, 0LL, 0x8000u);
  if ( v8 )
    VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v8, 0LL, 0x8000u);
  wer::ProcessInformation::Clear((wer::ProcessInformation *)&v77);
  if ( (unsigned __int64)hObject + 1 > 1 )
    CloseHandle(hObject);
  return (unsigned int)LastErrorValue;
}
