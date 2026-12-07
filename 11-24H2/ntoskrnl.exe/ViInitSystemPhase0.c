/*
 * XREFs of ViInitSystemPhase0
 * Callers:
 *     VerifierInitSystem
 * Callees:
 *     ?KiInitializeMutant@@YAXPEAU_KMUTANT@@EEK@Z
 *     KeQueryPerformanceCounter
 *     RtlEqualUnicodeString
 *     strstr
 *     VfInitSetVerifyDriverTargets
 *     VfInitSystemNoRebootNeeded
 *     VfSetVerifierRunningMode
 *     VfTriageSystem
 *     ViDisableVerification
 *     ViInitPickRandomTargets
 */

void __fastcall ViInitSystemPhase0(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rbx
  int v4; // edi
  int v5; // eax
  const char *v6; // rcx
  char *v7; // rax
  bool v8; // zf
  unsigned int v9; // eax
  LARGE_INTEGER v10; // rcx
  __int64 v11; // r15
  char *v12; // rdi
  unsigned __int64 v13; // rdx
  char *v14; // rbx
  __int64 v15; // rdx
  unsigned __int64 v16; // rdx
  int v17; // edx
  UNICODE_STRING String2; // [rsp+20h] [rbp-38h] BYREF

  String2 = 0LL;
  v1 = *(_QWORD *)(a1 + 240);
  v3 = *(_QWORD *)(v1 + 280);
  v4 = *(_DWORD *)(v1 + 132) & 2;
  *(_BYTE *)&VfExtendedParameters.0 = 1;
  VfExtendedParameters.PreferredNode = 32;
  KiInitializeMutant(&ViDriversLoadLock, 0, 1u, 0);
  qword_140F04BB8 = (__int64)&VfSuspectDriversList;
  VfSuspectDriversList = (__int64)&VfSuspectDriversList;
  qword_140F04AF8 = (__int64)&VfExcludedDriversList;
  VfExcludedDriversList = (__int64)&VfExcludedDriversList;
  qword_140F04B08 = (__int64)&VfXdvExcludedDriversList;
  VfXdvExcludedDriversList = (__int64)&VfXdvExcludedDriversList;
  if ( VfVerifyMode == -1 )
  {
    VfVerifyMode = (VfRuleClasses & 0x400000) != 0 ? 2 : 4;
    dword_140F04C64 = VfVerifyMode;
  }
  if ( MmVerifyDriverLevel == -1 )
  {
    if ( (_DWORD)VfRuleClasses )
    {
      ViDisableVerification(0);
      if ( (VfOptionFlags & 0x410) != 0 )
      {
        VfClearanceFlag = 1;
      }
      return;
    }
  }
  else
  {
    LODWORD(VfRuleClasses) = MmVerifyDriverLevel;
  }
  if ( !v4 && v3 )
  {
    *(_QWORD *)&VfBugcheckTmpData = *(unsigned int *)(v3 + 56);
    BugCheckParameter1 = *(_QWORD *)(v3 + 64);
    qword_140FFEA40 = *(_QWORD *)(v3 + 72);
    *(_OWORD *)&xmmword_140FFEA48 = *(_OWORD *)(v3 + 80);
  }
  VfRuleClassesRecord = VfRuleClasses;
  if ( (VfOptionFlags & 0x410) == 0
    || MmVerifyDriverLevel == -1
    || (((_DWORD)MmVerifyDriverBufferLength + 1) & 0xFFFFFFFE) == 0 && !VfRandomVerifiedDrivers
    || (v5 = 1, v4) )
  {
    v5 = 0;
  }
  v6 = *(const char **)(a1 + 216);
  VfClearanceFlag = v5;
  v7 = strstr(v6, "SAFEBOOT:");
  v8 = v7 == 0LL;
  if ( v7 )
  {
LABEL_72:
    ViDisableVerification(!v8);
    return;
  }
  if ( VfClearanceFlag )
  {
    v8 = 1;
    goto LABEL_72;
  }
  VfTriageSystem(a1);
  if ( MmVerifyDriverLevel != -1 )
  {
    if ( !VfRandomVerifiedDrivers && (_DWORD)MmVerifyDriverBufferLength == -1 && (MmVerifyDriverLevel & 4) == 0 )
    {
      VfInitSetVerifyDriverTargets(L"*", 4u);
    }
    if ( MmVerifyDriverLevel != -1 && (MmVerifyDriverLevel & 0x400004) != 0 )
    {
      VfRandomVerifiedDrivers = 1;
    }
  }
  if ( VfRandomVerifiedDrivers )
  {
    v9 = HIWORD(VfRandomVerifiedDrivers);
    ViExpectedDriversCount = v9;
    HIWORD(VfRandomVerifiedDrivers) = 0;
    if ( v9 >= 3 )
    {
      if ( v9 > 0x200 )
      {
        ViExpectedDriversCount = 512;
      }
    }
    else
    {
      ViExpectedDriversCount = 256;
    }
  }
  ViRandomSeed = KeQueryPerformanceCounter(0LL).LowPart;
  if ( ViVerifyAllDrivers == 1 )
  {
    goto LABEL_33;
  }
  if ( ViVerifyAllDrivers == 2 )
  {
    ViVerifyAllDrivers = 1;
    KernelVerifier = 1;
    ViForceAllDriversSuspect = 1;
LABEL_33:
    LODWORD(MmVerifyDriverBufferLength) = 0;
    goto LABEL_34;
  }
  if ( (_DWORD)MmVerifyDriverBufferLength == -1 )
  {
    if ( !(unsigned int)ViInitPickRandomTargets() )
    {
      return;
    }
    LODWORD(MmVerifyDriverBufferLength) = 0;
    if ( VfVerifyMode > 2 )
    {
      VfSetVerifierRunningMode(2, v15);
    }
    goto LABEL_35;
  }
LABEL_34:
  VfRandomVerifiedDrivers = 0;
LABEL_35:
  if ( (VfOptionFlags & 1) != 0 && !VfRandomVerifiedDrivers )
  {
LABEL_67:
    ViVerifyAllDrivers = 1;
  }
  else if ( !ViVerifyAllDrivers && !VfRandomVerifiedDrivers )
  {
    v10.QuadPart = (LONGLONG)MmVerifyDriverBuffer;
    v11 = 0x100002601LL;
    v12 = (char *)MmVerifyDriverBuffer + 2 * (((unsigned __int64)(unsigned int)MmVerifyDriverBufferLength - 2) >> 1);
    while ( v10.QuadPart < (unsigned __int64)v12 )
    {
      v13 = *(unsigned __int16 *)v10.QuadPart;
      if ( (unsigned __int16)v13 <= 0x20u && _bittest64(&v11, v13) || (_WORD)v13 == 12288 )
      {
        v10.QuadPart += 2LL;
      }
      else
      {
        if ( (_DWORD)v13 == 42 )
        {
          goto LABEL_67;
        }
        v14 = (char *)(v10.QuadPart + 2);
        if ( (_DWORD)v13 == 34 )
        {
          v10.QuadPart += 2LL;
          while ( 1 )
          {
            v14 += 2;
            if ( v14 >= v12 )
            {
              goto LABEL_68;
            }
            if ( *(_WORD *)v14 == 34 )
            {
              goto LABEL_61;
            }
          }
        }
        while ( v14 < v12 )
        {
          v16 = *(unsigned __int16 *)v14;
          if ( (unsigned __int16)v16 <= 0x20u )
          {
            if ( _bittest64(&v11, v16) )
            {
              break;
            }
          }
          if ( (_WORD)v16 == 12288 )
          {
            break;
          }
          v14 += 2;
        }
LABEL_61:
        v17 = 2 * ((__int64)&v14[-v10.QuadPart] >> 1);
        if ( v17 )
        {
          String2.Length = 2 * ((__int64)&v14[-v10.QuadPart] >> 1);
          String2.MaximumLength = v17 + 2;
          if ( (unsigned __int16)(v17 + 2) < (unsigned __int16)v17 )
          {
            break;
          }
          String2.Buffer = (wchar_t *)v10.QuadPart;
          if ( RtlEqualUnicodeString(&VfKernelImageName, &String2, 1u) )
          {
            KernelVerifier = 1;
            break;
          }
        }
        v10.QuadPart = (LONGLONG)(v14 + 2);
      }
    }
  }
LABEL_68:
  if ( (VfOptionFlags & 0x2000) != 0 )
  {
    KernelVerifier = 1;
  }
  VfInitSystemNoRebootNeeded(v10.QuadPart, 1);
}
