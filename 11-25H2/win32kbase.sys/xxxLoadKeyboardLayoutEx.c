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
  __int64 v15; // r12
  int v17; // esi
  HANDLE v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rcx
  struct tagKL *KbdLayoutListHead; // r8
  __int64 v25; // r9
  __int64 v26; // rdi
  unsigned int v27; // ebx
  __int64 v28; // rax
  char v29; // r15
  __int64 v30; // r8
  __int64 v31; // r9
  int inited; // r13d
  const unsigned __int16 *v33; // r9
  struct tagKBDFILE *KeyboardLayoutFile; // rbx
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // r8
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
  struct tagKL *v49; // rax
  __int64 v50; // r8
  __int64 v51; // rdx
  ULONG_PTR v52; // rbx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 UserSessionState; // rax
  __int64 v56; // rdx
  __int64 v57; // rax
  __int64 v58; // rbx
  int v59; // [rsp+44h] [rbp-ADh]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-A1h] BYREF
  unsigned int v61; // [rsp+60h] [rbp-91h]
  unsigned int v62; // [rsp+64h] [rbp-8Dh]
  PVOID Buffer; // [rsp+68h] [rbp-89h] BYREF
  PCWSTR SourceString[2]; // [rsp+70h] [rbp-81h] BYREF
  ULONG_PTR v65[2]; // [rsp+80h] [rbp-71h] BYREF
  __int64 v66; // [rsp+90h] [rbp-61h] BYREF
  __int64 v67; // [rsp+98h] [rbp-59h]
  void *v68[2]; // [rsp+A0h] [rbp-51h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-41h] BYREF
  __int128 v70; // [rsp+C0h] [rbp-31h] BYREF
  __int128 v71; // [rsp+D0h] [rbp-21h]

  v61 = a5;
  v11 = 0LL;
  SourceString[0] = a7;
  v62 = a4;
  BugCheckParameter3[0] = a3;
  v68[0] = a2;
  Buffer = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  DestinationString = 0LL;
  if ( !a8 || a1 && (*((_DWORD *)a1 + 16) & 4) != 0 )
  {
    return 0LL;
  }
  v12 = PtiCurrent();
  v15 = (__int64)v12;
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
  v17 = a9;
  if ( (a9 & 0x40000000) != 0 )
  {
    v18 = *(HANDLE *)(W32GetUserSessionState(v14, v13) + 51056);
    if ( PsGetThreadProcessId(*(PETHREAD *)v15) != v18 )
    {
      UserSetLastError(1004);
      return 0LL;
    }
    if ( !a1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2068);
    }
    ApiSetEditionFreeIMEKeyboardLayouts((__int64)a1, v19, v20, v21);
    xxxFreeKeyboardLayouts(a1);
  }
  KbdLayoutListHead = GetKbdLayoutListHead(a1, v13);
  v26 = (__int64)KbdLayoutListHead;
  if ( !KbdLayoutListHead )
  {
    v27 = a8;
LABEL_27:
    if ( (int)IsEditionResetIMELayoutSupported(v23, v22, (__int64)KbdLayoutListHead, v25) >= 0
      && !(unsigned int)EditionResetIMELayout(v27, a9, (__int64)&Buffer, v31) )
    {
      return 0LL;
    }
    inited = ApiSetEditionInitSystemCharsetInfoForLayout((__int64)SourceString[0], (__int64)&v70, v30, v31);
    v59 = inited;
    KeyboardLayoutFile = LoadKeyboardLayoutFile(v68[0], v62, v61, v33, a6 + 290, 0, 0);
    if ( KeyboardLayoutFile )
    {
      v35 = HMAllocObjectEx(0LL, 0LL, 0xDu, 0xA0u, 0);
      v26 = v35;
      if ( v35 )
      {
        v68[1] = KeyboardLayoutFile;
        v68[0] = (void *)(v35 + 56);
        HMAssignmentLock((__int64)v68, 1LL);
        if ( *(_DWORD *)a6 )
        {
          v38 = Win32AllocPoolZInitImpl(256LL, 8LL * *(unsigned int *)a6, 1953198933LL);
          *(_QWORD *)(v26 + 96) = v38;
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
                  v42 = *(_QWORD *)(v26 + 96);
                  v67 = (__int64)v41;
                  v66 = v42 + 8LL * v40;
                  HMAssignmentLock((__int64)&v66, 0LL);
                  ++v40;
                }
                ++v39;
              }
              while ( v39 < *(_DWORD *)a6 );
              v17 = a9;
            }
            *(_DWORD *)(v26 + 88) = v40;
            inited = v59;
          }
        }
        v43 = SourceString[0];
        *(_DWORD *)(v26 + 32) = 0;
        *(_WORD *)(v26 + 74) = 0;
        *(_QWORD *)(v26 + 40) = a8;
        *(_QWORD *)(v26 + 16) = v26;
        *(_QWORD *)(v26 + 24) = v26;
        RtlInitUnicodeString(&DestinationString, v43);
        RtlUnicodeStringToInteger(&DestinationString, 0x10u, (PULONG)(v26 + 112));
        if ( (*((_DWORD *)a6 + 194) & 1) != 0 )
        {
          *(_DWORD *)(v26 + 32) |= 0x80000000;
        }
        v44 = *(const WCHAR **)(v26 + 56);
        SourceString[0] = (PCWSTR)(v26 + 48);
        SourceString[1] = v44;
        HMAssignmentLock((__int64)SourceString, 1LL);
        v45 = *(_QWORD *)(v26 + 48);
        v46 = *((_DWORD *)a6 + 195);
        if ( !v46 )
        {
          v46 = *(_DWORD *)(*(_QWORD *)(v45 + 32) + 96LL);
        }
        *(_DWORD *)(v26 + 104) = v46;
        v47 = *((_DWORD *)a6 + 196);
        if ( !v47 )
        {
          v47 = *(_DWORD *)(*(_QWORD *)(v45 + 32) + 100LL);
        }
        *(_DWORD *)(v26 + 108) = v47;
        *(_DWORD *)(v26 + 116) = *((_DWORD *)a6 + 195);
        *(_DWORD *)(v26 + 120) = *((_DWORD *)a6 + 196);
        *(_DWORD *)(*(_QWORD *)(v45 + 32) + 80LL) |= ((unsigned int)v17 >> 15) & 7;
        *(_QWORD *)(v26 + 80) = Buffer;
        if ( inited )
        {
          *(_WORD *)(v26 + 72) = WORD2(v70);
          *(_DWORD *)(v26 + 64) = HIDWORD(v71);
          *(_DWORD *)(v26 + 68) = v70;
        }
        else
        {
          *(_WORD *)(v26 + 72) = 0;
          *(_QWORD *)(v26 + 64) = 1LL;
        }
        RtlStringCchCopyNW((char *)(v26 + 124), 16LL, (char *)(*(_QWORD *)(v15 + 464) + 984LL), 0x10uLL);
        v49 = GetKbdLayoutListHead(a1, v48);
        if ( v49 )
        {
          *(_QWORD *)(v26 + 16) = v49;
          *(_QWORD *)(v26 + 24) = *((_QWORD *)v49 + 3);
          *(_QWORD *)(*((_QWORD *)v49 + 3) + 16LL) = v26;
          *((_QWORD *)v49 + 3) = v26;
        }
        else
        {
          LockKbdLayoutListHead(a1, (struct tagKL *)v26, v50);
        }
        InputTraceLogging::Keyboard::LoadKeyboardLayoutW((struct tagKL *const)v26);
        v29 = 0;
        goto LABEL_57;
      }
      DestroyKF((ULONG_PTR)KeyboardLayoutFile, v36, v37);
    }
    if ( Buffer )
    {
      GreDeleteFastMutex((char *)Buffer);
    }
    return 0LL;
  }
  v27 = a8;
  while ( 1 )
  {
    if ( *(_QWORD *)(v26 + 40) == a8 )
    {
      v23 = *(unsigned int *)(v26 + 32);
      if ( (int)v23 >= 0 || (*((_DWORD *)a6 + 194) & 1) != 0 )
      {
        break;
      }
    }
    v26 = *(_QWORD *)(v26 + 16);
    if ( (struct tagKL *)v26 == KbdLayoutListHead )
    {
      goto LABEL_27;
    }
  }
  if ( (v23 & 0x20000000) != 0 )
  {
    v28 = HMPheFromObject((int *)v26, v22, (__int64)KbdLayoutListHead);
    *(_BYTE *)(v28 + 25) &= ~1u;
    *(_DWORD *)(v26 + 32) &= ~0x20000000u;
    InputTraceLogging::Keyboard::LoadKeyboardLayoutW((struct tagKL *const)v26);
  }
  else if ( (a9 & 0x40000000) == 0 )
  {
    v17 = a9 & 0xFFFFFF7F;
  }
  v29 = 1;
LABEL_57:
  v65[0] = *(_QWORD *)(v15 + 456);
  *(_QWORD *)(v15 + 456) = v65;
  v65[1] = v26;
  _InterlockedIncrement((volatile signed __int32 *)(v26 + 8));
  v51 = BugCheckParameter3[0];
  if ( BugCheckParameter3[0] )
  {
    v52 = HKLtoPKL(v15, BugCheckParameter3[0]);
    if ( v52 )
    {
      if ( (unsigned int)Feature_1249793337__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( v26 == v52 )
        {
          goto LABEL_64;
        }
        BugCheckParameter3[0] = *(_QWORD *)(v15 + 456);
      }
      else
      {
        BugCheckParameter3[0] = *(_QWORD *)(v15 + 456);
      }
      BugCheckParameter3[1] = v52;
      *(_QWORD *)(v15 + 456) = BugCheckParameter3;
      _InterlockedIncrement((volatile signed __int32 *)(v52 + 8));
      xxxSetPKLinThreads((struct tagKL *)v26, (struct tagKL *)v52);
      xxxInternalUnloadKeyboardLayout(a1, v52, 0x80000000);
      Win32HMThreadLockBase<tagKL,0,1>::ManualUnlock<void>(BugCheckParameter3);
      Win32HMThreadLockBase<tagKL,0,1>::~Win32HMThreadLockBase<tagKL,0,1>(BugCheckParameter3);
    }
  }
LABEL_64:
  if ( (v17 & 8) != 0 )
  {
    ReorderKeyboardLayouts(a1, (struct tagKL *)v26);
  }
  if ( !v29 )
  {
    xxxWindowEvent(0x80000000LL, 0LL, 0LL, 0LL, 0);
  }
  if ( (v17 & 0x80u) == 0 )
  {
    ApiSetEditionNotifyShellLanguageHook(v15, 0LL, 0LL, v25);
  }
  if ( (v17 & 1) != 0 )
  {
    xxxInternalActivateKeyboardLayout((__int64)a1, v26, v17, 0LL);
  }
  if ( (v17 & 0x40000000) != 0 )
  {
    SetGlobalKeyboardTableInfo(v26, v51);
    UserSessionState = W32GetUserSessionState(v54, v53);
    v67 = v26;
    v66 = UserSessionState + 15288;
    HMAssignmentLock((__int64)&v66, 0LL);
    xxxSetPKLinThreads((struct tagKL *)v26, 0LL);
  }
  if ( v17 < 0 && !*(_QWORD *)(W32GetUserSessionState(v23, v51) + 15288) )
  {
    SetGlobalKeyboardTableInfo(v26, v56);
  }
  v57 = Win32HMThreadLockBase<tagKL,0,1>::ManualUnlock<void>(v65);
  if ( !v57 )
  {
    Win32HMThreadLockBase<tagKL,0,1>::~Win32HMThreadLockBase<tagKL,0,1>(v65);
    return 0LL;
  }
  v58 = *(_QWORD *)(v57 + 40);
  Win32HMThreadLockBase<tagKL,0,1>::~Win32HMThreadLockBase<tagKL,0,1>(v65);
  return v58;
}
