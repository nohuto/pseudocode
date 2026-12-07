/*
 * XREFs of CmpCmdHiveOpen
 * Callers:
 *     CmLoadAppKey
 *     CmLoadKey
 *     CmpFlushBackupHive
 *     CmReplaceKey
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmpInitHiveFromFile
 *     IoSetThreadHardErrorMode
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PsImpersonateClient
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityShared
 *     RtlImpersonateSelfEx
 */

__int64 __fastcall CmpCmdHiveOpen(
        UNICODE_STRING *a1,
        char a2,
        char *a3,
        __int64 a4,
        int a5,
        char a6,
        void *a7,
        __int64 a8,
        void *a9)
{
  char *v11; // r15
  BOOLEAN v13; // al
  int v14; // ecx
  int v15; // edx
  int v16; // ecx
  int v17; // edx
  int v18; // ecx
  NTSTATUS inited; // eax
  NTSTATUS v20; // edi
  unsigned int v22; // eax
  int v23; // ecx
  struct _KTHREAD *CurrentThread; // rdi
  BOOLEAN v25; // si
  BOOLEAN v26; // bp
  SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // r14d
  void *Thread; // rbx
  NTSTATUS v29; // eax
  struct _KTHREAD *v30; // rcx
  struct _KTHREAD *v31; // r15
  int v32; // [rsp+30h] [rbp-B8h]
  int v33; // [rsp+30h] [rbp-B8h]
  int v34; // [rsp+38h] [rbp-B0h]
  int v35; // [rsp+38h] [rbp-B0h]
  BOOLEAN EnableHardErrors; // [rsp+50h] [rbp-98h]
  int v37; // [rsp+54h] [rbp-94h]
  int v38[2]; // [rsp+58h] [rbp-90h] BYREF
  void *v39; // [rsp+60h] [rbp-88h]
  char *v40; // [rsp+68h] [rbp-80h]
  __int64 v41; // [rsp+70h] [rbp-78h]
  _BYTE v42[32]; // [rsp+78h] [rbp-70h] BYREF
  int *v43; // [rsp+98h] [rbp-50h]
  int v44; // [rsp+A0h] [rbp-48h]
  int v45; // [rsp+A4h] [rbp-44h]

  v41 = a8;
  v11 = a3;
  v39 = a9;
  *(_QWORD *)v38 = a4;
  v40 = a3;
  v13 = IoSetThreadHardErrorMode(0);
  v14 = 0;
  EnableHardErrors = v13;
  if ( (a6 & 1) != 0 )
  {
    v14 = 0x8000;
    if ( (a6 & 2) == 0 )
    {
      v14 = 294912;
    }
  }
  v15 = v14 | 0x80000;
  if ( (a6 & 4) == 0 )
  {
    v15 = v14;
  }
  v16 = v15 | 0x108000;
  if ( (a6 & 8) == 0 )
  {
    v16 = v15;
  }
  v17 = v16 | 0x8000000;
  if ( (a6 & 0x40) == 0 )
  {
    v17 = v16;
  }
  v18 = v17 | 2;
  if ( (a5 & 0x20000000) == 0 )
  {
    v18 = v17;
  }
  v37 = v18;
  inited = CmpInitHiveFromFile(a1, v18, a4, v11, a5, a7, v32, v34, a8, v39);
  v20 = inited;
  if ( !a7 && a2 && (a6 & 0x20) == 0 )
  {
    if ( inited == STATUS_ACCESS_DENIED
      || (v22 = inited + 1073741724, v22 <= 0xE) && (v23 = 17473, _bittest(&v23, v22))
      || v20 == STATUS_ACCOUNT_EXPIRED )
    {
      CurrentThread = KeGetCurrentThread();
      v25 = 0;
      v26 = 0;
      ImpersonationLevel = SecurityAnonymous;
      if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
      {
        v31 = KeGetCurrentThread();
        PspLockThreadSecurityShared((__int64)CurrentThread, (__int64)v31);
        if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
        {
          Thread = CurrentThread[1].WaitBlock[1].Thread;
          if ( !Thread )
          {
            Thread = (void *)(*(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
            v25 = BYTE1(*((_DWORD *)&CurrentThread[1].SwapListEntry + 2)) & 1;
          }
          ObfReferenceObjectWithTag(Thread, 'tlfD');
          ImpersonationLevel = *((_DWORD *)&CurrentThread[1].0 + 1) & 3;
          v26 = (*(_BYTE *)(&CurrentThread[1].MiscFlags + 1) & 4) != 0;
        }
        else
        {
          Thread = 0LL;
        }
        PspUnlockThreadSecurityShared((__int64)CurrentThread, (__int64)v31);
        v11 = v40;
      }
      else
      {
        Thread = 0LL;
      }
      v20 = RtlImpersonateSelfEx(SecurityImpersonation, 0, 0LL);
      if ( v20 >= 0 )
      {
        v29 = CmpInitHiveFromFile(a1, v37, *(__int64 *)v38, v11, a5, 0LL, v33, v35, v41, v39);
        v30 = KeGetCurrentThread();
        v20 = v29;
        if ( Thread )
        {
          PsImpersonateClient(v30, Thread, v25, v26, ImpersonationLevel);
        }
        else
        {
          PsImpersonateClient(v30, 0LL, 0, 0, SecurityImpersonation);
        }
        if ( v20 >= 0
          && (a5 & 0x2000000) != 0
          && (unsigned int)dword_140E09F68 > 5
          && tlgKeywordOn((__int64)&dword_140E09F68, 0x400000000008LL) )
        {
          v45 = 0;
          v43 = v38;
          *(_QWORD *)v38 = 0x1000000LL;
          v44 = 8;
          tlgWriteTransfer_EtwWriteTransfer(&dword_140E09F68, byte_1400561E3, 0LL, 0LL, 3, v42);
        }
      }
      if ( Thread )
      {
        ObfDereferenceObjectWithTag(Thread, 'tlfD');
      }
    }
  }
  IoSetThreadHardErrorMode(EnableHardErrors);
  return (unsigned int)v20;
}
