/*
 * XREFs of ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 * Callers:
 *     xxxSafeLoadKeyboardLayoutEx
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagKL@@$0A@$00@@QEAAPEAUtagKL@@XZ
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$00@@QEAA@XZ
 *     ?GetKbdLayoutListHead@@YAPEAUtagKL@@PEAUtagWINDOWSTATION@@@Z
 *     ?LoadKeyboardLayoutFile@@YAPEAUtagKBDFILE@@PEAXIIPEBGPEAGKK@Z
 *     ?LoadKeyboardLayoutW@Keyboard@InputTraceLogging@@SAXQEAUtagKL@@@Z
 *     ?LockKbdLayoutListHead@@YAPEAUtagKL@@PEAUtagWINDOWSTATION@@PEAU1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReorderKeyboardLayouts@@YAXPEAUtagWINDOWSTATION@@PEAUtagKL@@@Z
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     ?xxxInternalUnloadKeyboardLayout@@YA_NPEAUtagWINDOWSTATION@@PEAUtagKL@@I@Z
 *     ?xxxSetPKLinThreads@@YAXPEAUtagKL@@0@Z
 *     __security_check_cookie
 *     _HMPheFromObject
 *     ApiSetEditionFreeIMEKeyboardLayouts
 *     ApiSetEditionInitSystemCharsetInfoForLayout
 *     ApiSetEditionNotifyShellLanguageHook
 *     DestroyKF
 *     EditionResetIMELayout
 *     Feature_1249793337__private_IsEnabledDeviceUsageNoInline
 *     GreDeleteFastMutex
 *     HKLtoPKL
 *     HMAllocObjectEx
 *     HMAssignmentLock
 *     IsEditionResetIMELayoutSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetGlobalKeyboardTableInfo
 *     UserSetLastError
 *     xxxFreeKeyboardLayouts
 *     xxxInternalActivateKeyboardLayout
 *     xxxWindowEvent
 */

__int64 __fastcall xxxLoadKeyboardLayoutEx(
        struct tagWINDOWSTATION *a1,
        void *a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        wchar_t *a6,
        const unsigned __int16 *a7,
        signed int a8,
        unsigned int a9)
{
  __int64 v11; // rbx
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r12
  int v18; // esi
  HANDLE v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rcx
  struct tagKL *KbdLayoutListHead; // r8
  __int64 v26; // r9
  __int64 v27; // rdi
  unsigned int v28; // ebx
  __int64 v29; // rax
  char v30; // r15
  __int64 v31; // r8
  __int64 v32; // r9
  int inited; // r13d
  const unsigned __int16 *v34; // r9
  struct tagKBDFILE *KeyboardLayoutFile; // rbx
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 v38; // rax
  unsigned int v39; // ebx
  unsigned int v40; // r13d
  struct tagKBDFILE *v41; // rax
  __int64 v42; // rcx
  const WCHAR *v43; // rdx
  const WCHAR *v44; // rax
  __int64 v45; // rcx
  int v46; // eax
  int v47; // eax
  __int64 v48; // rdx
  __int64 v49; // r8
  struct tagKL *v50; // rax
  __int64 v51; // r8
  __int64 v52; // rdx
  ULONG_PTR v53; // rbx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 UserSessionState; // rax
  __int64 v57; // rdx
  __int64 v58; // rax
  __int64 v59; // rbx
  int v60; // [rsp+44h] [rbp-ADh]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-A1h] BYREF
  unsigned int v62; // [rsp+60h] [rbp-91h]
  unsigned int v63; // [rsp+64h] [rbp-8Dh]
  PVOID Buffer; // [rsp+68h] [rbp-89h] BYREF
  PCWSTR SourceString[2]; // [rsp+70h] [rbp-81h] BYREF
  ULONG_PTR v66[2]; // [rsp+80h] [rbp-71h] BYREF
  __int64 v67; // [rsp+90h] [rbp-61h] BYREF
  __int64 v68; // [rsp+98h] [rbp-59h]
  void *v69[2]; // [rsp+A0h] [rbp-51h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-41h] BYREF
  __int128 v71; // [rsp+C0h] [rbp-31h] BYREF
  __int128 v72; // [rsp+D0h] [rbp-21h]

  v62 = a5;
  v11 = 0LL;
  SourceString[0] = a7;
  v63 = a4;
  BugCheckParameter3[0] = a3;
  v69[0] = a2;
  Buffer = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  DestinationString = 0LL;
  if ( !a8 || a1 && (*((_DWORD *)a1 + 16) & 4) != 0 )
  {
    return 0LL;
  }
  v12 = PtiCurrent();
  v16 = (__int64)v12;
  if ( a3 )
  {
    v11 = HKLtoPKL((__int64)v12, a3);
    if ( !v11 )
    {
      return 0LL;
    }
  }
  if ( a8 == (_DWORD)a3 )
  {
    return *(_QWORD *)(v11 + 40);
  }
  v18 = a9;
  if ( (a9 & 0x40000000) != 0 )
  {
    v19 = *(HANDLE *)(W32GetUserSessionState(v14, v13) + 51056);
    if ( PsGetThreadProcessId(*(PETHREAD *)v16) != v19 )
    {
      UserSetLastError(1004);
      return 0LL;
    }
    if ( !a1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2068);
    }
    ApiSetEditionFreeIMEKeyboardLayouts((__int64)a1, v20, v21, v22);
    xxxFreeKeyboardLayouts(a1);
  }
  KbdLayoutListHead = GetKbdLayoutListHead(a1, v13, v15);
  v27 = (__int64)KbdLayoutListHead;
  if ( !KbdLayoutListHead )
  {
    v28 = a8;
LABEL_27:
    if ( (int)IsEditionResetIMELayoutSupported(v24, v23, (__int64)KbdLayoutListHead, v26) >= 0
      && !(unsigned int)EditionResetIMELayout(v28, a9, (__int64)&Buffer, v32) )
    {
      return 0LL;
    }
    inited = ApiSetEditionInitSystemCharsetInfoForLayout((__int64)SourceString[0], (__int64)&v71, v31, v32);
    v60 = inited;
    KeyboardLayoutFile = LoadKeyboardLayoutFile(v69[0], v63, v62, v34, a6 + 290, 0, 0);
    if ( KeyboardLayoutFile )
    {
      LOBYTE(v36) = 13;
      v37 = HMAllocObjectEx(0LL, 0LL, v36, 0xA0u, 0);
      v27 = v37;
      if ( v37 )
      {
        v69[1] = KeyboardLayoutFile;
        v69[0] = (void *)(v37 + 56);
        HMAssignmentLock((__int64)v69, 1LL);
        if ( *(_DWORD *)a6 )
        {
          v38 = Win32AllocPoolZInitImpl(256LL, 8LL * *(unsigned int *)a6, 1953198933LL);
          *(_QWORD *)(v27 + 96) = v38;
          if ( v38 )
          {
            v39 = 0;
            v40 = 0;
            if ( *(_DWORD *)a6 )
            {
              do
              {
                if ( *(_QWORD *)&a6[8 * v39 + 324] )
                {
                  a6[36 * v39 + 33] = 0;
                  v41 = LoadKeyboardLayoutFile(
                          *(void **)&a6[8 * v39 + 324],
                          *(unsigned int *)&a6[8 * v39 + 328],
                          *(_DWORD *)&a6[8 * v39 + 330],
                          (const unsigned __int16 *)(2LL * v39),
                          &a6[36 * v39 + 2],
                          *(_DWORD *)&a6[36 * v39 + 34],
                          *(_DWORD *)&a6[36 * v39 + 36]);
                  if ( !v41 )
                  {
                    break;
                  }
                  v42 = *(_QWORD *)(v27 + 96);
                  v68 = (__int64)v41;
                  v67 = v42 + 8LL * v40;
                  HMAssignmentLock((__int64)&v67, 0LL);
                  ++v40;
                }
                ++v39;
              }
              while ( v39 < *(_DWORD *)a6 );
              v18 = a9;
            }
            *(_DWORD *)(v27 + 88) = v40;
            inited = v60;
          }
        }
        v43 = SourceString[0];
        *(_DWORD *)(v27 + 32) = 0;
        *(_WORD *)(v27 + 74) = 0;
        *(_QWORD *)(v27 + 40) = a8;
        *(_QWORD *)(v27 + 16) = v27;
        *(_QWORD *)(v27 + 24) = v27;
        RtlInitUnicodeString(&DestinationString, v43);
        RtlUnicodeStringToInteger(&DestinationString, 0x10u, (PULONG)(v27 + 112));
        if ( (*((_DWORD *)a6 + 194) & 1) != 0 )
        {
          *(_DWORD *)(v27 + 32) |= 0x80000000;
        }
        v44 = *(const WCHAR **)(v27 + 56);
        SourceString[0] = (PCWSTR)(v27 + 48);
        SourceString[1] = v44;
        HMAssignmentLock((__int64)SourceString, 1LL);
        v45 = *(_QWORD *)(v27 + 48);
        v46 = *((_DWORD *)a6 + 195);
        if ( !v46 )
        {
          v46 = *(_DWORD *)(*(_QWORD *)(v45 + 32) + 96LL);
        }
        *(_DWORD *)(v27 + 104) = v46;
        v47 = *((_DWORD *)a6 + 196);
        if ( !v47 )
        {
          v47 = *(_DWORD *)(*(_QWORD *)(v45 + 32) + 100LL);
        }
        *(_DWORD *)(v27 + 108) = v47;
        *(_DWORD *)(v27 + 116) = *((_DWORD *)a6 + 195);
        *(_DWORD *)(v27 + 120) = *((_DWORD *)a6 + 196);
        *(_DWORD *)(*(_QWORD *)(v45 + 32) + 80LL) |= ((unsigned int)v18 >> 15) & 7;
        *(_QWORD *)(v27 + 80) = Buffer;
        if ( inited )
        {
          *(_WORD *)(v27 + 72) = WORD2(v71);
          *(_DWORD *)(v27 + 64) = HIDWORD(v72);
          *(_DWORD *)(v27 + 68) = v71;
        }
        else
        {
          *(_WORD *)(v27 + 72) = 0;
          *(_QWORD *)(v27 + 64) = 1LL;
        }
        RtlStringCchCopyNW((char *)(v27 + 124), 16LL, (char *)(*(_QWORD *)(v16 + 464) + 984LL), 0x10uLL);
        v50 = GetKbdLayoutListHead(a1, v48, v49);
        if ( v50 )
        {
          *(_QWORD *)(v27 + 16) = v50;
          *(_QWORD *)(v27 + 24) = *((_QWORD *)v50 + 3);
          *(_QWORD *)(*((_QWORD *)v50 + 3) + 16LL) = v27;
          *((_QWORD *)v50 + 3) = v27;
        }
        else
        {
          LockKbdLayoutListHead(a1, (struct tagKL *)v27, v51);
        }
        InputTraceLogging::Keyboard::LoadKeyboardLayoutW((struct tagKL *const)v27);
        v30 = 0;
        goto LABEL_57;
      }
      DestroyKF((int *)KeyboardLayoutFile);
    }
    if ( Buffer )
    {
      GreDeleteFastMutex((char *)Buffer);
    }
    return 0LL;
  }
  v28 = a8;
  while ( 1 )
  {
    if ( *(_QWORD *)(v27 + 40) == a8 )
    {
      v24 = *(unsigned int *)(v27 + 32);
      if ( (int)v24 >= 0 || (*((_DWORD *)a6 + 194) & 1) != 0 )
      {
        break;
      }
    }
    v27 = *(_QWORD *)(v27 + 16);
    if ( (struct tagKL *)v27 == KbdLayoutListHead )
    {
      goto LABEL_27;
    }
  }
  if ( (v24 & 0x20000000) != 0 )
  {
    v29 = HMPheFromObject((int *)v27, v23, (__int64)KbdLayoutListHead);
    *(_BYTE *)(v29 + 25) &= ~1u;
    *(_DWORD *)(v27 + 32) &= ~0x20000000u;
    InputTraceLogging::Keyboard::LoadKeyboardLayoutW((struct tagKL *const)v27);
  }
  else if ( (a9 & 0x40000000) == 0 )
  {
    v18 = a9 & 0xFFFFFF7F;
  }
  v30 = 1;
LABEL_57:
  v66[0] = *(_QWORD *)(v16 + 456);
  *(_QWORD *)(v16 + 456) = v66;
  v66[1] = v27;
  _InterlockedIncrement((volatile signed __int32 *)(v27 + 8));
  v52 = BugCheckParameter3[0];
  if ( BugCheckParameter3[0] )
  {
    v53 = HKLtoPKL(v16, BugCheckParameter3[0]);
    if ( v53 )
    {
      if ( (unsigned int)Feature_1249793337__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( v27 == v53 )
        {
          goto LABEL_64;
        }
        BugCheckParameter3[0] = *(_QWORD *)(v16 + 456);
      }
      else
      {
        BugCheckParameter3[0] = *(_QWORD *)(v16 + 456);
      }
      BugCheckParameter3[1] = v53;
      *(_QWORD *)(v16 + 456) = BugCheckParameter3;
      _InterlockedIncrement((volatile signed __int32 *)(v53 + 8));
      xxxSetPKLinThreads((struct tagKL *)v27, (struct tagKL *)v53);
      xxxInternalUnloadKeyboardLayout(a1, v53, 0x80000000);
      Win32HMThreadLockBase<tagKL,0,1>::ManualUnlock<void>(BugCheckParameter3);
      Win32HMThreadLockBase<tagKL,0,1>::~Win32HMThreadLockBase<tagKL,0,1>(BugCheckParameter3);
    }
  }
LABEL_64:
  if ( (v18 & 8) != 0 )
  {
    ReorderKeyboardLayouts(a1, (struct tagKL *)v27, (__int64)KbdLayoutListHead);
  }
  if ( !v30 )
  {
    xxxWindowEvent(0x80000000LL, 0LL, 0LL, 0LL, 0);
  }
  if ( (v18 & 0x80u) == 0 )
  {
    ApiSetEditionNotifyShellLanguageHook(v16, 0LL, 0LL, v26);
  }
  if ( (v18 & 1) != 0 )
  {
    xxxInternalActivateKeyboardLayout((__int64)a1, v27, v18, 0LL);
  }
  if ( (v18 & 0x40000000) != 0 )
  {
    SetGlobalKeyboardTableInfo(v27, v52);
    UserSessionState = W32GetUserSessionState(v55, v54);
    v68 = v27;
    v67 = UserSessionState + 15288;
    HMAssignmentLock((__int64)&v67, 0LL);
    xxxSetPKLinThreads((struct tagKL *)v27, 0LL);
  }
  if ( v18 < 0 && !*(_QWORD *)(W32GetUserSessionState(v24, v52) + 15288) )
  {
    SetGlobalKeyboardTableInfo(v27, v57);
  }
  v58 = Win32HMThreadLockBase<tagKL,0,1>::ManualUnlock<void>(v66);
  if ( !v58 )
  {
    Win32HMThreadLockBase<tagKL,0,1>::~Win32HMThreadLockBase<tagKL,0,1>(v66);
    return 0LL;
  }
  v59 = *(_QWORD *)(v58 + 40);
  Win32HMThreadLockBase<tagKL,0,1>::~Win32HMThreadLockBase<tagKL,0,1>(v66);
  return v59;
}
