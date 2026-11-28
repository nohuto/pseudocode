/*
 * XREFs of WerpLaunchAeDebug @ 0x1800A998C
 * Callers:
 *     UnhandledExceptionFilter @ 0x180113180 (UnhandledExceptionFilter.c)
 * Callees:
 *     CreateEventExW @ 0x180025BA0 (CreateEventExW.c)
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     VirtualFreeEx @ 0x1800A98B0 (VirtualFreeEx.c)
 *     GetProcessId @ 0x1800AA390 (GetProcessId.c)
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x1800AA9A8 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     GetThreadId @ 0x1800AAA40 (GetThreadId.c)
 *     DuplicateHandle @ 0x1800AAAA0 (DuplicateHandle.c)
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 *     VirtualAllocExNuma @ 0x1800BA0C0 (VirtualAllocExNuma.c)
 *     WriteProcessMemory @ 0x1800E8C50 (WriteProcessMemory.c)
 *     InitializeProcThreadAttributeList @ 0x1800FEB30 (InitializeProcThreadAttributeList.c)
 *     UpdateProcThreadAttribute @ 0x180121150 (UpdateProcThreadAttribute.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x18012B04C (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall WerpLaunchAeDebug(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4, __int64 a5)
{
  struct _PROC_THREAD_ATTRIBUTE_LIST *v7; // rdi
  HANDLE CurrentTransaction; // r12
  signed int LastErrorValue; // esi
  wchar_t *v10; // rbx
  int UniqueProcess; // r13d
  int v12; // eax
  HANDLE v13; // rcx
  _DWORD *v14; // r15
  char *v15; // rax
  int v16; // eax
  _BYTE *v17; // r13
  __int128 v18; // xmm0
  __int64 v19; // rcx
  __int128 v20; // xmm1
  char *v21; // rax
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  const wchar_t *v40; // rsi
  const wchar_t *v41; // r14
  PWSTR NtSystemRoot; // rax
  int v43; // eax
  const CHAR *v44; // r8
  HANDLE v45; // r14
  int v46; // eax
  int v47; // r15d
  int v48; // esi
  unsigned int v49; // edx
  NTSTATUS InformationProcess; // eax
  int v51; // r9d
  int v52; // eax
  ULONG v53; // eax
  signed int v54; // eax
  struct _PROC_THREAD_ATTRIBUTE_LIST *v55; // rax
  NTSTATUS v56; // eax
  HANDLE v57; // rcx
  ULONG AllocationType[2]; // [rsp+20h] [rbp-E0h]
  ULONG Protect[2]; // [rsp+28h] [rbp-D8h]
  _BYTE ProcessInformation[4]; // [rsp+60h] [rbp-A0h] BYREF
  int Value; // [rsp+64h] [rbp-9Ch] BYREF
  HANDLE v63; // [rsp+68h] [rbp-98h]
  PVOID BaseAddress; // [rsp+70h] [rbp-90h] BYREF
  HANDLE hObject; // [rsp+78h] [rbp-88h] BYREF
  ULONG_PTR RegionSize; // [rsp+80h] [rbp-80h] BYREF
  DWORD ProcessId; // [rsp+88h] [rbp-78h]
  __int64 v68; // [rsp+90h] [rbp-70h]
  HANDLE v69[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v70; // [rsp+A8h] [rbp-58h]
  ULONG_PTR v71; // [rsp+B0h] [rbp-50h] BYREF
  char *v72; // [rsp+B8h] [rbp-48h]
  HANDLE Object[2]; // [rsp+C0h] [rbp-40h] BYREF
  struct _SECURITY_ATTRIBUTES EventAttributes; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v75; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v76[8]; // [rsp+F8h] [rbp-8h] BYREF
  const WCHAR *v77; // [rsp+100h] [rbp+0h]
  struct _PROC_THREAD_ATTRIBUTE_LIST *v78; // [rsp+158h] [rbp+58h]
  __int64 SystemInformation; // [rsp+160h] [rbp+60h] BYREF
  int v80; // [rsp+168h] [rbp+68h]
  _DWORD Buffer[4]; // [rsp+170h] [rbp+70h] BYREF
  __int64 v82; // [rsp+180h] [rbp+80h]
  __int64 v83; // [rsp+188h] [rbp+88h]
  __int64 v84; // [rsp+190h] [rbp+90h]
  __int128 v85; // [rsp+198h] [rbp+98h]
  __int128 v86; // [rsp+1A8h] [rbp+A8h]
  __int128 v87; // [rsp+1B8h] [rbp+B8h]
  __int128 v88; // [rsp+1C8h] [rbp+C8h]
  __int128 v89; // [rsp+1D8h] [rbp+D8h]
  __int128 v90; // [rsp+1E8h] [rbp+E8h]
  __int128 v91; // [rsp+1F8h] [rbp+F8h]
  __int128 v92; // [rsp+208h] [rbp+108h]
  __int128 v93; // [rsp+218h] [rbp+118h]
  __int64 v94; // [rsp+228h] [rbp+128h]
  char v95; // [rsp+230h] [rbp+130h] BYREF

  v68 = a5;
  hObject = 0LL;
  v75 = 0LL;
  memset_0(v76, 0, 0x68uLL);
  v70 = 0LL;
  *(&EventAttributes.nLength + 1) = 0;
  *(&EventAttributes.bInheritHandle + 1) = 0;
  *(_OWORD *)v69 = 0LL;
  SystemInformation = 0LL;
  v7 = 0LL;
  *(_OWORD *)Object = 0LL;
  v80 = 0;
  CurrentTransaction = 0LL;
  memset_0(Buffer, 0, 0x590uLL);
  Value = -1;
  ProcessInformation[0] = 0;
  ProcessId = GetProcessId((HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( !ProcessId )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    v10 = 0LL;
    if ( LastErrorValue > 0 )
      LastErrorValue = (unsigned __int16)LastErrorValue | 0x80070000;
    goto LABEL_75;
  }
  RegionSize = 1232LL;
  BaseAddress = 0LL;
  UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
  v12 = NtAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
  if ( v12 < 0 )
  {
    BaseSetLastNTError(v12);
    v10 = 0LL;
    goto LABEL_74;
  }
  v10 = (wchar_t *)BaseAddress;
  if ( !BaseAddress )
  {
LABEL_74:
    LastErrorValue = -2147024882;
    goto LABEL_75;
  }
  v13 = hObject;
  v14 = 0LL;
  EventAttributes.nLength = 24;
  EventAttributes.lpSecurityDescriptor = 0LL;
  EventAttributes.bInheritHandle = 1;
  v15 = (char *)hObject + 1;
  hObject = 0LL;
  if ( (unsigned __int64)v15 > 1 )
    CloseHandle(v13);
  DuplicateHandle(
    (HANDLE)0xFFFFFFFFFFFFFFFFLL,
    (HANDLE)0xFFFFFFFFFFFFFFFELL,
    (HANDLE)0xFFFFFFFFFFFFFFFFLL,
    &hObject,
    0,
    1,
    2u);
  v63 = CreateEventExW(&EventAttributes, 0LL, 1u, 0x1F0003u);
  v72 = (char *)v63 + 1;
  if ( (unsigned __int64)v63 + 1 <= 1
    || !a3
    || NtQuerySystemInformation(SystemProcessorInformation, &SystemInformation, 0xCu, 0LL) < 0 )
  {
    goto LABEL_21;
  }
  Buffer[2] = GetThreadId((HANDLE)0xFFFFFFFFFFFFFFFELL);
  Buffer[1] = (unsigned __int16)SystemInformation;
  v82 = *(_QWORD *)(a3 + 16);
  Buffer[0] = 40;
  Buffer[3] = 0;
  if ( ProcessId == UniqueProcess )
  {
    v83 = a3;
    v14 = Buffer;
    v84 = (__int64)a4;
LABEL_21:
    v17 = 0LL;
    goto LABEL_22;
  }
  v71 = 1424LL;
  BaseAddress = 0LL;
  v16 = NtAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &v71, 0x1000u, 4u);
  if ( v16 < 0 )
  {
    BaseSetLastNTError(v16);
    v17 = 0LL;
  }
  else
  {
    v17 = BaseAddress;
    if ( BaseAddress )
    {
      v18 = *(_OWORD *)a3;
      v19 = 9LL;
      v20 = *(_OWORD *)(a3 + 16);
      v94 = *(_QWORD *)(a3 + 144);
      v21 = &v95;
      v85 = v18;
      v22 = *(_OWORD *)(a3 + 32);
      v86 = v20;
      v23 = *(_OWORD *)(a3 + 48);
      v87 = v22;
      v24 = *(_OWORD *)(a3 + 64);
      v88 = v23;
      v25 = *(_OWORD *)(a3 + 80);
      v89 = v24;
      v26 = *(_OWORD *)(a3 + 96);
      v90 = v25;
      v27 = *(_OWORD *)(a3 + 112);
      v91 = v26;
      v28 = *(_OWORD *)(a3 + 128);
      v92 = v27;
      v93 = v28;
      do
      {
        v29 = a4[1];
        *(_OWORD *)v21 = *a4;
        v30 = a4[2];
        *((_OWORD *)v21 + 1) = v29;
        v31 = a4[3];
        *((_OWORD *)v21 + 2) = v30;
        v32 = a4[4];
        *((_OWORD *)v21 + 3) = v31;
        v33 = a4[5];
        *((_OWORD *)v21 + 4) = v32;
        v34 = a4[6];
        *((_OWORD *)v21 + 5) = v33;
        v35 = a4[7];
        a4 += 8;
        *((_OWORD *)v21 + 6) = v34;
        *((_OWORD *)v21 + 7) = v35;
        v21 += 128;
        --v19;
      }
      while ( v19 );
      v36 = a4[1];
      *(_OWORD *)v21 = *a4;
      v37 = a4[2];
      *((_OWORD *)v21 + 1) = v36;
      v38 = a4[3];
      *((_OWORD *)v21 + 2) = v37;
      v39 = a4[4];
      *((_OWORD *)v21 + 3) = v38;
      *((_OWORD *)v21 + 4) = v39;
      RegionSize = v17 - (_BYTE *)Buffer;
      v83 = (__int64)(v17 + 40);
      v84 = (__int64)(v17 + 192);
      if ( WriteProcessMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v17, Buffer, 0x590uLL, &RegionSize) )
      {
        if ( RegionSize == 1424 )
          v14 = v17;
      }
    }
  }
LABEL_22:
  v40 = (const wchar_t *)(v68 + 4);
  if ( *(_WORD *)(v68 + 4) == 34 || RtlDetermineDosPathNameType_U((PCWSTR)(v68 + 4)) != RtlPathTypeRelative )
  {
    v41 = v40;
  }
  else
  {
    v41 = v10 + 323;
    NtSystemRoot = RtlGetNtSystemRoot();
    v43 = StringCchPrintfW(v10 + 323, 0x125uLL, L"%s\\system32\\%s", NtSystemRoot, v40);
    LastErrorValue = v43;
    if ( v43 < 0 )
    {
      Protect[0] = v43;
      v44 = "WER/CrashAPI/%u:%u: ERROR StringCchPrintf failed while printing the debugger path with 0x%x\n";
      AllocationType[0] = 4834;
LABEL_26:
      DbgPrintEx(
        0x96u,
        0,
        v44,
        LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
        *(_QWORD *)AllocationType,
        *(_QWORD *)Protect);
      goto LABEL_27;
    }
  }
  v46 = StringCchPrintfW(v10, 0x143uLL, v41, ProcessId, v63, v14);
  LastErrorValue = v46;
  if ( v46 < 0 )
  {
    Protect[0] = v46;
    v44 = "WER/CrashAPI/%u:%u: ERROR StringCchPrintf failed while printng the debugger commandline with 0x%x\n";
    AllocationType[0] = 4855;
    goto LABEL_26;
  }
  CurrentTransaction = RtlGetCurrentTransaction();
  RtlSetCurrentTransaction(0LL);
  LODWORD(v75) = 112;
  v77 = &word_1802A5FA4;
  v47 = *(_DWORD *)v68 & 4;
  v48 = v47 != 0 ? 0x40000 : 0;
  if ( v47 )
  {
    v49 = (*(_DWORD *)v68 >> 3) & 0xF;
    if ( v49 < 4 || v49 == 5 || v49 == 6 || v49 == 7 )
    {
      Value = (*(_DWORD *)v68 >> 3) & 0xF;
    }
    else
    {
      Value = -1;
      if ( v49 == 14 )
      {
        ProcessInformation[0] = 0;
        InformationProcess = NtQueryInformationProcess(
                               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                               ProcessProtectionInformation,
                               ProcessInformation,
                               1u,
                               0LL);
        v51 = (int)NtCurrentTeb()->ClientId.UniqueProcess;
        if ( InformationProcess >= 0 )
        {
          DbgPrintEx(
            0x96u,
            2u,
            "WER/CrashAPI/%u:%u: TRACE Faulting process protection/signer: %02x/%02x\n",
            v51,
            4908,
            ProcessInformation[0] & 7,
            ProcessInformation[0] >> 4);
          if ( (ProcessInformation[0] & 7u) >= 3 || (unsigned __int8)(ProcessInformation[0] >> 4) >= 9u )
            v52 = -1;
          else
            v52 = dword_1802E90D0[9 * (ProcessInformation[0] & 7) + ((unsigned __int64)ProcessInformation[0] >> 4)];
          Value = v52;
        }
        else
        {
          DbgPrintEx(
            0x96u,
            1u,
            "WER/CrashAPI/%u:%u: WARNING NtQueryInformationProcess/ProcessProtectionInformation failed: NTSTATUS %08X\n",
            v51,
            4903,
            InformationProcess);
        }
      }
    }
  }
  DbgPrintEx(
    0x96u,
    2u,
    "WER/CrashAPI/%u:%u: TRACE Mapped protection level %02X -> %08X\n",
    LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
    4922,
    (*(_DWORD *)v68 >> 3) & 0xF,
    Value);
  if ( (*(_BYTE *)v68 & 4) != 0 && Value != -1 )
  {
    RtlSetLastWin32Error(0x7Au);
    v53 = NtCurrentTeb()->LastErrorValue;
    RegionSize = 48LL;
    if ( v53 != 122 )
    {
      v54 = ERROR_HR_FROM_WIN32(NtCurrentTeb()->LastErrorValue);
      Protect[0] = v54;
      AllocationType[0] = 4937;
LABEL_53:
      v44 = "WER/CrashAPI/%u:%u: ERROR InitializeProcThreadAttributeList failed: 0x%x\n";
LABEL_54:
      LastErrorValue = v54;
      goto LABEL_26;
    }
    v55 = (struct _PROC_THREAD_ATTRIBUTE_LIST *)VirtualAllocExNuma(
                                                  (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                                  0LL,
                                                  0x30uLL,
                                                  0x1000u,
                                                  4u,
                                                  0xFFFFFFFF);
    v7 = v55;
    if ( !v55 )
    {
      LastErrorValue = -2147024882;
      v44 = "WER/CrashAPI/%u:%u: ERROR Failed to allocate attribute list: 0x%x\n";
      Protect[0] = -2147024882;
      AllocationType[0] = 4950;
      goto LABEL_26;
    }
    if ( !InitializeProcThreadAttributeList(v55, 1u, 0, &RegionSize) )
    {
      v54 = ERROR_HR_FROM_WIN32(NtCurrentTeb()->LastErrorValue);
      Protect[0] = v54;
      AllocationType[0] = 4962;
      goto LABEL_53;
    }
    if ( !UpdateProcThreadAttribute(v7, 0, 0x2000BuLL, &Value, 4uLL, 0LL, 0LL) )
    {
      v54 = ERROR_HR_FROM_WIN32(NtCurrentTeb()->LastErrorValue);
      Protect[0] = v54;
      v44 = "WER/CrashAPI/%u:%u: ERROR UpdateProcThreadAttribute failed: 0x%x\n";
      AllocationType[0] = 4978;
      goto LABEL_54;
    }
    v78 = v7;
    v48 = v47 != 0 ? 786432 : 0x80000;
  }
  if ( v69[0] )
    CloseHandle(v69[0]);
  if ( v69[1] )
    CloseHandle(v69[1]);
  v70 = 0LL;
  *(_OWORD *)v69 = 0LL;
  if ( !(unsigned int)CreateProcessInternalW(0, 0, (int)v10, 0, 0LL, 1, v48, 0LL, 0LL, (__int64)&v75, (__int64)v69) )
  {
    v54 = ERROR_HR_FROM_WIN32(NtCurrentTeb()->LastErrorValue);
    Protect[0] = v54;
    v44 = "WER/CrashAPI/%u:%u: ERROR Debugger spawn failed: 0x%x\n";
    AllocationType[0] = 5003;
    goto LABEL_54;
  }
  LastErrorValue = 0;
  if ( (unsigned __int64)v72 > 1 )
  {
    v45 = v63;
    Object[0] = v63;
    Object[1] = v69[0];
    while ( 1 )
    {
      v56 = NtWaitForMultipleObjects(2u, Object, WaitAny, 1u, 0LL);
      if ( !v56 )
        goto LABEL_28;
      if ( v56 == 1 )
      {
        LastErrorValue = -2147023829;
        goto LABEL_28;
      }
    }
  }
LABEL_27:
  v45 = v63;
LABEL_28:
  if ( v17 )
    VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v17, 0LL, 0x8000u);
  if ( (unsigned __int64)v45 + 1 > 1 )
    CloseHandle(v45);
LABEL_75:
  v57 = hObject;
  hObject = 0LL;
  if ( (unsigned __int64)v57 + 1 > 1 )
    CloseHandle(v57);
  if ( CurrentTransaction )
    RtlSetCurrentTransaction(CurrentTransaction);
  if ( v10 )
    VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v10, 0LL, 0x8000u);
  if ( v7 )
    VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v7, 0LL, 0x8000u);
  if ( v69[0] )
    CloseHandle(v69[0]);
  if ( v69[1] )
    CloseHandle(v69[1]);
  v70 = 0LL;
  *(_OWORD *)v69 = 0LL;
  if ( (unsigned __int64)hObject + 1 > 1 )
    CloseHandle(hObject);
  return (unsigned int)LastErrorValue;
}
