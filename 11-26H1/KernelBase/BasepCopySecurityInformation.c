/*
 * XREFs of BasepCopySecurityInformation @ 0x1800D52FC
 * Callers:
 *     ReplaceFileExInternal @ 0x1800D3450 (ReplaceFileExInternal.c)
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     BasepCopyCreatorOwnerACE @ 0x1800D59E0 (BasepCopyCreatorOwnerACE.c)
 *     BasepCopyFileCallback @ 0x1800D5AF0 (BasepCopyFileCallback.c)
 *     IsSetSecurityInfoPresent @ 0x180132170 (IsSetSecurityInfoPresent.c)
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
  HANDLE v12; // r14
  SECURITY_INFORMATION v13; // edi
  __int64 v14; // rbx
  SECURITY_INFORMATION v15; // r15d
  int v16; // r13d
  unsigned int v17; // r14d
  HANDLE v18; // r13
  __int64 v19; // r9
  ULONG v20; // r14d
  bool v21; // r14
  PVOID AceByType; // rax
  HANDLE v23; // r15
  PSID v24; // r8
  DWORD v25; // eax
  int ControlSecurityDescriptor; // eax
  PACL v28; // rdx
  PACL v29; // rcx
  __int64 v30; // rdx
  PACL Acl; // [rsp+48h] [rbp-59h] BYREF
  PVOID P; // [rsp+50h] [rbp-51h] BYREF
  PACL pDacl; // [rsp+58h] [rbp-49h] BYREF
  ULONG Revision; // [rsp+60h] [rbp-41h] BYREF
  PSID v35; // [rsp+68h] [rbp-39h] BYREF
  PACL ppSacl; // [rsp+70h] [rbp-31h] BYREF
  PSID ppsidOwner; // [rsp+78h] [rbp-29h] BYREF
  PSECURITY_DESCRIPTOR ppSecurityDescriptor; // [rsp+80h] [rbp-21h] BYREF
  PSID psidGroup; // [rsp+88h] [rbp-19h] BYREF
  PSECURITY_DESCRIPTOR hMem; // [rsp+90h] [rbp-11h] BYREF
  PSECURITY_DESCRIPTOR v41; // [rsp+98h] [rbp-9h] BYREF
  WORD Control; // [rsp+E8h] [rbp+47h] BYREF
  HANDLE handle; // [rsp+F0h] [rbp+4Fh]
  int v44; // [rsp+F8h] [rbp+57h]

  v44 = a3;
  handle = a2;
  pDacl = 0LL;
  Control = 0;
  Revision = 0;
  v12 = a2;
  Acl = 0LL;
  ppSacl = 0LL;
  P = 0LL;
  *a10 = 0;
  ppsidOwner = 0LL;
  psidGroup = 0LL;
  v35 = 0LL;
  ppSecurityDescriptor = 0LL;
  v41 = 0LL;
  hMem = 0LL;
  if ( !a1 || !a4 || !(unsigned __int8)IsSetSecurityInfoPresent() )
    goto LABEL_11;
  if ( (a9 & 8) == 0 )
  {
    if ( (SecurityInfo & 0xFFFFFFDF) != 0 )
    {
      v30 = a8;
      if ( a8 )
      {
        *(_QWORD *)(a8 + 40) = a5;
        *(_DWORD *)(v30 + 20) = 1;
        *(_DWORD *)(v30 + 24) = 50;
        *(_QWORD *)(v30 + 64) = 0LL;
        *(_QWORD *)(v30 + 32) = v12;
      }
      v17 = 0;
      if ( (unsigned int)BasepCopyFileCallback(20LL) )
        goto LABEL_40;
      goto LABEL_41;
    }
LABEL_11:
    v17 = 1;
    goto LABEL_41;
  }
  v13 = SecurityInfo;
  v14 = a8;
  v15 = SecurityInfo;
  v16 = a6;
  if ( (SecurityInfo & 4) != 0 && ((a6 & 0x40000) == 0 || (a3 & 0x80020000) == 0) )
  {
    v13 = SecurityInfo & 0xFFFFFFFB;
    if ( a8 )
    {
      *(_QWORD *)(a8 + 40) = a5;
      *(_DWORD *)(v14 + 20) = 1;
      *(_DWORD *)(v14 + 24) = 5;
      *(_QWORD *)(v14 + 64) = 0LL;
      *(_QWORD *)(v14 + 32) = v12;
    }
    v17 = 0;
    if ( !(unsigned int)BasepCopyFileCallback(16LL) )
      goto LABEL_41;
    v12 = handle;
  }
  if ( (v15 & 3) == 0 || (v16 & 0x80000) != 0 && (a3 & 0x80020000) != 0 )
    goto LABEL_105;
  v13 &= 0xFFFFFFFC;
  if ( v14 )
  {
    *(_QWORD *)(v14 + 40) = a5;
    *(_DWORD *)(v14 + 20) = 1;
    *(_DWORD *)(v14 + 24) = 5;
    *(_QWORD *)(v14 + 64) = 0LL;
    *(_QWORD *)(v14 + 32) = v12;
  }
  v17 = 0;
  if ( (unsigned int)BasepCopyFileCallback(17LL) )
  {
LABEL_105:
    if ( (v15 & 8) == 0 || (v16 & a3 & 0x1000000) != 0 )
      goto LABEL_106;
    v13 &= ~8u;
    if ( v14 )
    {
      *(_QWORD *)(v14 + 32) = handle;
      *(_QWORD *)(v14 + 40) = a5;
      *(_DWORD *)(v14 + 20) = 1;
      *(_DWORD *)(v14 + 24) = 1314;
      *(_QWORD *)(v14 + 64) = 0LL;
    }
    v17 = 0;
    if ( (unsigned int)BasepCopyFileCallback(19LL) )
    {
LABEL_106:
      if ( (v15 & 0x20) != 0 && ((v44 & 0x80020000) == 0 || v16 >= 0 || (v16 & 0x40000) == 0) )
        v13 &= ~0x20u;
      if ( (v15 & 0x10) == 0 || (v16 & 0x80000) != 0 && (v44 & 0x80020000) != 0 )
        goto LABEL_18;
      v13 &= ~0x10u;
      if ( v14 )
      {
        *(_QWORD *)(v14 + 32) = handle;
        *(_QWORD *)(v14 + 40) = a5;
        *(_DWORD *)(v14 + 20) = 1;
        *(_DWORD *)(v14 + 24) = 5;
        *(_QWORD *)(v14 + 64) = 0LL;
      }
      v17 = 0;
      if ( (unsigned int)BasepCopyFileCallback(19LL) )
      {
LABEL_18:
        if ( v13 )
        {
          if ( a11 )
            v15 = v13 | 1;
          v18 = handle;
          v20 = GetSecurityInfo(
                  handle,
                  SE_FILE_OBJECT,
                  v15,
                  &ppsidOwner,
                  &psidGroup,
                  &pDacl,
                  &Acl,
                  &ppSecurityDescriptor);
          if ( !v20 )
          {
            v21 = 0;
            if ( (v13 & 0x20) != 0
              && ((AceByType = RtlFindAceByType(Acl, 0x12u, 0LL), v21 = AceByType != 0LL, a11) || AceByType) )
            {
              v23 = a5;
              if ( GetSecurityInfo(a5, SE_FILE_OBJECT, 0x20u, 0LL, 0LL, 0LL, &ppSacl, &v41) )
                v13 &= ~0x20u;
            }
            else
            {
              v23 = a5;
            }
            if ( !pDacl )
              v13 &= ~4u;
            if ( !Acl )
              v13 &= 0xFFFFFFC7;
            if ( (v13 & 0xC) != 0 )
            {
              ControlSecurityDescriptor = RtlGetControlSecurityDescriptor(ppSecurityDescriptor, &Control, &Revision);
              if ( ControlSecurityDescriptor < 0 )
              {
                BaseSetLastNTError(ControlSecurityDescriptor);
LABEL_71:
                v17 = 0;
                *a10 = 1;
                goto LABEL_41;
              }
            }
            if ( (v13 & 4) != 0 )
            {
              v13 |= (Control & 0x1000) != 0 ? 0x80000000 : 0x20000000;
              if ( a11 )
              {
                if ( GetSecurityInfo(v23, SE_FILE_OBJECT, 1u, &v35, 0LL, 0LL, 0LL, &hMem) )
                {
                  v24 = 0LL;
                  v35 = 0LL;
                }
                else
                {
                  v24 = v35;
                }
                BasepCopyCreatorOwnerACE(pDacl, ppsidOwner, v24);
              }
            }
            if ( (v13 & 8) != 0 )
            {
              if ( (Control & 0x2000) != 0 )
                v13 |= 0x40000000u;
              else
                v13 |= 0x10000000u;
            }
            if ( (v13 & 0x20) == 0 )
            {
LABEL_38:
              while ( v13 )
              {
                v25 = SetSecurityInfo(v23, SE_FILE_OBJECT, v13, ppsidOwner, psidGroup, pDacl, Acl);
                if ( !v25 )
                  break;
                if ( (v13 & 3) != 0 )
                {
                  if ( v14 )
                  {
                    *(_DWORD *)(v14 + 20) = 1;
                    *(_DWORD *)(v14 + 24) = v25;
                    *(_QWORD *)(v14 + 64) = 0LL;
                    *(_QWORD *)(v14 + 32) = v18;
                    *(_QWORD *)(v14 + 40) = v23;
                  }
                  v17 = 0;
                  if ( !(unsigned int)BasepCopyFileCallback(18LL) )
                    goto LABEL_41;
                  v13 &= 0xFFFFFFFC;
                }
                else
                {
                  if ( v14 )
                  {
                    *(_DWORD *)(v14 + 20) = 1;
                    *(_DWORD *)(v14 + 24) = v25;
                    *(_QWORD *)(v14 + 64) = 0LL;
                    *(_QWORD *)(v14 + 32) = v18;
                    *(_QWORD *)(v14 + 40) = v23;
                  }
                  v17 = 0;
                  if ( !(unsigned int)BasepCopyFileCallback(16LL) )
                    goto LABEL_41;
                  v13 = 0;
                }
              }
              goto LABEL_40;
            }
            if ( a11 )
            {
              v28 = Acl;
              LOBYTE(v19) = 1;
              v29 = ppSacl;
            }
            else
            {
              if ( !v21 )
              {
LABEL_76:
                if ( P )
                  Acl = (PACL)P;
                goto LABEL_38;
              }
              v28 = ppSacl;
              v19 = 0LL;
              v29 = Acl;
            }
            if ( (int)RtlpMergeSecurityAttributeInformation(v29, v28, &P, v19) < 0 )
              goto LABEL_38;
            goto LABEL_76;
          }
          if ( RtlGetLastNtStatus() != -1073741637 )
            goto LABEL_70;
          if ( v14 )
          {
            *(_QWORD *)(v14 + 40) = a5;
            *(_DWORD *)(v14 + 20) = 1;
            *(_DWORD *)(v14 + 24) = 50;
            *(_QWORD *)(v14 + 64) = 0LL;
            *(_QWORD *)(v14 + 32) = v18;
          }
          if ( !(unsigned int)BasepCopyFileCallback(20LL) )
          {
LABEL_70:
            RtlSetLastWin32Error(v20);
            goto LABEL_71;
          }
        }
LABEL_40:
        v17 = 1;
      }
    }
  }
LABEL_41:
  if ( ppSecurityDescriptor )
    LocalFree(ppSecurityDescriptor);
  if ( hMem )
    LocalFree(hMem);
  if ( v41 )
    LocalFree(v41);
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v17;
}
