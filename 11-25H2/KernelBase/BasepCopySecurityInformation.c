/*
 * XREFs of BasepCopySecurityInformation @ 0x1800D44A8
 * Callers:
 *     ReplaceFileExInternal @ 0x1800D2600 (ReplaceFileExInternal.c)
 *     BaseCopyStream @ 0x1800D52C4 (BaseCopyStream.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BasepCopyFileCallback @ 0x1800D1E20 (BasepCopyFileCallback.c)
 *     BasepCopyCreatorOwnerACE @ 0x1800D4B10 (BasepCopyCreatorOwnerACE.c)
 *     IsSetSecurityInfoPresent @ 0x180128568 (IsSetSecurityInfoPresent.c)
 */

__int64 __fastcall BasepCopySecurityInformation(
        __int64 a1,
        void *a2,
        int a3,
        __int64 a4,
        HANDLE a5,
        int a6,
        SECURITY_INFORMATION SecurityInfo,
        __int64 a8,
        char a9,
        _DWORD *a10,
        int a11)
{
  SECURITY_INFORMATION v11; // edi
  void *v13; // r14
  SECURITY_INFORMATION v14; // r12d
  BOOL v15; // esi
  int v16; // r15d
  unsigned int v17; // r14d
  int v18; // r8d
  int v19; // edx
  __int64 v20; // r9
  ULONG v21; // r14d
  PVOID AceByType; // rax
  bool v23; // r14
  PSID v24; // r8
  DWORD v25; // eax
  bool v27; // zf
  int ControlSecurityDescriptor; // eax
  PACL v29; // rdx
  PACL v30; // rcx
  WORD Control; // [rsp+48h] [rbp-59h] BYREF
  PACL Acl; // [rsp+50h] [rbp-51h] BYREF
  PVOID P; // [rsp+58h] [rbp-49h] BYREF
  PACL pDacl; // [rsp+60h] [rbp-41h] BYREF
  ULONG Revision; // [rsp+68h] [rbp-39h] BYREF
  PSID v36; // [rsp+70h] [rbp-31h] BYREF
  PACL ppSacl; // [rsp+78h] [rbp-29h] BYREF
  PSID ppsidOwner; // [rsp+80h] [rbp-21h] BYREF
  PSECURITY_DESCRIPTOR ppSecurityDescriptor; // [rsp+88h] [rbp-19h] BYREF
  PSID psidGroup; // [rsp+90h] [rbp-11h] BYREF
  PSECURITY_DESCRIPTOR hMem; // [rsp+98h] [rbp-9h] BYREF
  PSECURITY_DESCRIPTOR v42; // [rsp+A0h] [rbp-1h] BYREF

  v11 = SecurityInfo;
  pDacl = 0LL;
  v13 = a2;
  Acl = 0LL;
  v14 = SecurityInfo;
  *a10 = 0;
  ppSacl = 0LL;
  P = 0LL;
  ppsidOwner = 0LL;
  psidGroup = 0LL;
  v36 = 0LL;
  ppSecurityDescriptor = 0LL;
  v42 = 0LL;
  hMem = 0LL;
  Control = 0;
  Revision = 0;
  if ( !a1 || !a4 || !(unsigned __int8)IsSetSecurityInfoPresent() )
  {
    v17 = 1;
    goto LABEL_42;
  }
  v15 = 1;
  if ( (a9 & 8) == 0 )
  {
    if ( (SecurityInfo & 0xFFFFFFDF) != 0 )
    {
      if ( a8 )
      {
        *(_QWORD *)(a8 + 40) = a5;
        *(_DWORD *)(a8 + 20) = 1;
        *(_DWORD *)(a8 + 24) = 50;
        *(_QWORD *)(a8 + 64) = 0LL;
        *(_QWORD *)(a8 + 32) = v13;
      }
      v15 = BasepCopyFileCallback(20, a8) != 0;
    }
    goto LABEL_41;
  }
  if ( (SecurityInfo & 4) != 0 )
  {
    v27 = (a3 & 0x80020000) == 0;
    v16 = a6;
    if ( v27 || (a6 & 0x40000) == 0 )
    {
      v11 = SecurityInfo & 0xFFFFFFFB;
      if ( a8 )
      {
        *(_DWORD *)(a8 + 20) = 1;
        *(_DWORD *)(a8 + 24) = 5;
        *(_QWORD *)(a8 + 64) = 0LL;
        *(_QWORD *)(a8 + 32) = v13;
        *(_QWORD *)(a8 + 40) = a5;
      }
      v17 = 0;
      if ( !(unsigned int)BasepCopyFileCallback(16, a8) )
        goto LABEL_42;
      v13 = a2;
    }
  }
  else
  {
    v16 = a6;
  }
  if ( (SecurityInfo & 3) != 0 && ((a3 & 0x80020000) == 0 || (v16 & 0x80000) == 0) )
  {
    v11 &= 0xFFFFFFFC;
    if ( a8 )
    {
      *(_DWORD *)(a8 + 20) = 1;
      *(_DWORD *)(a8 + 24) = 5;
      *(_QWORD *)(a8 + 64) = 0LL;
      *(_QWORD *)(a8 + 32) = v13;
      *(_QWORD *)(a8 + 40) = a5;
    }
    v17 = 0;
    if ( !(unsigned int)BasepCopyFileCallback(17, a8) )
      goto LABEL_42;
  }
  v18 = a3;
  v19 = a6;
  if ( (SecurityInfo & 8) != 0 && (a6 & a3 & 0x1000000) == 0 )
  {
    v11 &= ~8u;
    if ( a8 )
    {
      *(_QWORD *)(a8 + 32) = a2;
      *(_DWORD *)(a8 + 20) = 1;
      *(_DWORD *)(a8 + 24) = 1314;
      *(_QWORD *)(a8 + 64) = 0LL;
      *(_QWORD *)(a8 + 40) = a5;
    }
    v17 = 0;
    if ( !(unsigned int)BasepCopyFileCallback(19, a8) )
      goto LABEL_42;
    v19 = a6;
    v18 = a3;
  }
  if ( (SecurityInfo & 0x20) != 0 && ((v18 & 0x80020000) == 0 || (v19 & 0x80040000) != -2147221504) )
    v11 &= ~0x20u;
  if ( (SecurityInfo & 0x10) != 0 && ((v18 & 0x80020000) == 0 || (v19 & 0x80000) == 0) )
  {
    v11 &= ~0x10u;
    if ( a8 )
    {
      *(_QWORD *)(a8 + 32) = a2;
      *(_DWORD *)(a8 + 20) = 1;
      *(_DWORD *)(a8 + 24) = 5;
      *(_QWORD *)(a8 + 64) = 0LL;
      *(_QWORD *)(a8 + 40) = a5;
    }
    v17 = 0;
    if ( !(unsigned int)BasepCopyFileCallback(19, a8) )
      goto LABEL_42;
  }
  if ( !v11 )
    goto LABEL_41;
  if ( a11 )
    v14 = v11 | 1;
  v21 = GetSecurityInfo(a2, SE_FILE_OBJECT, v14, &ppsidOwner, &psidGroup, &pDacl, &Acl, &ppSecurityDescriptor);
  if ( !v21 )
  {
    if ( (v11 & 0x20) != 0 )
    {
      AceByType = RtlFindAceByType(Acl, 0x12u, 0LL);
      v23 = AceByType != 0LL;
      if ( (a11 || AceByType) && GetSecurityInfo(a5, SE_FILE_OBJECT, 0x20u, 0LL, 0LL, 0LL, &ppSacl, &v42) )
        v11 &= ~0x20u;
    }
    else
    {
      v23 = 0;
    }
    if ( !pDacl )
      v11 &= ~4u;
    if ( !Acl )
      v11 &= 0xFFFFFFC7;
    if ( (v11 & 0xC) != 0 )
    {
      ControlSecurityDescriptor = RtlGetControlSecurityDescriptor(ppSecurityDescriptor, &Control, &Revision);
      if ( ControlSecurityDescriptor < 0 )
      {
        BaseSetLastNTError(ControlSecurityDescriptor);
        goto LABEL_73;
      }
    }
    if ( (v11 & 4) != 0 )
    {
      v11 |= (Control & 0x1000) != 0 ? 0x80000000 : 0x20000000u;
      if ( a11 )
      {
        if ( GetSecurityInfo(a5, SE_FILE_OBJECT, 1u, &v36, 0LL, 0LL, 0LL, &hMem) )
        {
          v24 = 0LL;
          v36 = 0LL;
        }
        else
        {
          v24 = v36;
        }
        BasepCopyCreatorOwnerACE(pDacl, ppsidOwner, v24);
      }
    }
    if ( (v11 & 8) != 0 )
    {
      if ( (Control & 0x2000) != 0 )
        v11 |= 0x40000000u;
      else
        v11 |= 0x10000000u;
    }
    if ( (v11 & 0x20) == 0 )
    {
LABEL_39:
      while ( v11 )
      {
        v25 = SetSecurityInfo(a5, SE_FILE_OBJECT, v11, ppsidOwner, psidGroup, pDacl, Acl);
        if ( !v25 )
          break;
        if ( (v11 & 3) != 0 )
        {
          if ( a8 )
          {
            *(_QWORD *)(a8 + 64) = 0LL;
            *(_DWORD *)(a8 + 20) = 1;
            *(_DWORD *)(a8 + 24) = v25;
            *(_QWORD *)(a8 + 32) = a2;
            *(_QWORD *)(a8 + 40) = a5;
          }
          if ( !(unsigned int)BasepCopyFileCallback(18, a8) )
            goto LABEL_74;
          v11 &= 0xFFFFFFFC;
        }
        else
        {
          if ( a8 )
          {
            *(_QWORD *)(a8 + 64) = 0LL;
            *(_DWORD *)(a8 + 20) = 1;
            *(_DWORD *)(a8 + 24) = v25;
            *(_QWORD *)(a8 + 32) = a2;
            *(_QWORD *)(a8 + 40) = a5;
          }
          if ( !(unsigned int)BasepCopyFileCallback(16, a8) )
            goto LABEL_74;
          v11 = 0;
        }
      }
      goto LABEL_41;
    }
    if ( a11 )
    {
      v29 = Acl;
      LOBYTE(v20) = 1;
      v30 = ppSacl;
    }
    else
    {
      if ( !v23 )
      {
LABEL_80:
        if ( P )
          Acl = (PACL)P;
        goto LABEL_39;
      }
      v29 = ppSacl;
      v20 = 0LL;
      v30 = Acl;
    }
    if ( (int)RtlpMergeSecurityAttributeInformation(v30, v29, &P, v20) < 0 )
      goto LABEL_39;
    goto LABEL_80;
  }
  if ( RtlGetLastNtStatus() == -1073741637 )
  {
    if ( a8 )
    {
      *(_QWORD *)(a8 + 64) = 0LL;
      *(_DWORD *)(a8 + 20) = 1;
      *(_DWORD *)(a8 + 24) = 50;
      *(_QWORD *)(a8 + 32) = a2;
      *(_QWORD *)(a8 + 40) = a5;
    }
    if ( (unsigned int)BasepCopyFileCallback(20, a8) )
    {
LABEL_41:
      v17 = v15;
      goto LABEL_42;
    }
  }
  RtlSetLastWin32Error(v21);
LABEL_73:
  *a10 = 1;
LABEL_74:
  v17 = 0;
LABEL_42:
  if ( ppSecurityDescriptor )
    LocalFree(ppSecurityDescriptor);
  if ( hMem )
    LocalFree(hMem);
  if ( v42 )
    LocalFree(v42);
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v17;
}
