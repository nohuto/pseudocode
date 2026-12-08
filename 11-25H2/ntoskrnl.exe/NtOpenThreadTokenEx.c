/*
 * XREFs of NtOpenThreadTokenEx
 * Callers:
 *     NtOpenThreadToken
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObInsertObjectEx
 *     ObOpenObjectByPointer
 *     ObpPushStackInfo
 *     ObReferenceObjectByHandle
 *     PspLockThreadSecurityExclusive
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityExclusive
 *     PspUnlockThreadSecurityShared
 *     PspWriteTebImpersonationInfo
 *     PsReferencePrimaryTokenWithTag
 *     PsReferenceSiloContext
 *     SepCreateImpersonationTokenDacl
 *     SepDuplicateToken
 *     SeQueryTokenTrustLink
 */

NTSTATUS __stdcall NtOpenThreadTokenEx(
        HANDLE ThreadHandle,
        ACCESS_MASK DesiredAccess,
        BOOLEAN OpenAsSelf,
        ULONG HandleAttributes,
        PHANDLE TokenHandle)
{
  BOOLEAN v5; // bl
  int v7; // esi
  int v8; // edi
  KPROCESSOR_MODE PreviousMode; // r12
  int v10; // r14d
  ULONG v11; // r14d
  __int64 v12; // rcx
  PHANDLE v13; // r13
  KPROCESSOR_MODE v14; // r9
  NTSTATUS result; // eax
  void *v16; // r15
  struct _KTHREAD *v17; // rbx
  char v18; // r12
  struct _KTHREAD *v19; // rdi
  __int64 v20; // rcx
  void *v21; // rcx
  bool v22; // zf
  __int64 v23; // rbx
  ULONG_PTR v24; // rdi
  NTSTATUS ImpersonationTokenDacl; // r12d
  signed __int64 v26; // rax
  signed __int64 v27; // rtt
  PVOID v28; // rbx
  _QWORD *v29; // r14
  PVOID Pool2; // rdi
  void *v31; // rcx
  NTSTATUS inserted; // eax
  struct _KTHREAD *v33; // r14
  struct _KTHREAD *v34; // rdi
  void *v35; // rbx
  __int64 v36; // rcx
  __int64 TokenTrustLink; // rdi
  unsigned __int64 v38; // rbx
  char v39; // bl
  void *v40; // r14
  volatile signed __int32 *v41; // rdi
  struct _KTHREAD *v42; // rbx
  struct _KTHREAD *v43; // rdx
  _DWORD *v44; // rbx
  _QWORD *v45; // rbx
  __int64 v46; // rcx
  PVOID v47; // rcx
  struct _KTHREAD *CurrentThread; // rdi
  _DWORD *v49; // rbx
  _DWORD *v50; // rbx
  unsigned int v51; // eax
  unsigned int v52; // r12d
  unsigned int v53; // eax
  __int64 v54; // rcx
  bool v55; // [rsp+40h] [rbp-E8h]
  char v56; // [rsp+41h] [rbp-E7h]
  KPROCESSOR_MODE v57; // [rsp+42h] [rbp-E6h]
  char v58; // [rsp+43h] [rbp-E5h]
  PVOID Object; // [rsp+48h] [rbp-E0h] BYREF
  unsigned int v60; // [rsp+50h] [rbp-D8h]
  PVOID SiloContext; // [rsp+58h] [rbp-D0h] BYREF
  void *Src; // [rsp+60h] [rbp-C8h]
  __int128 v63; // [rsp+68h] [rbp-C0h]
  PVOID v64; // [rsp+78h] [rbp-B0h]
  PVOID Thread; // [rsp+80h] [rbp-A8h]
  PVOID P; // [rsp+88h] [rbp-A0h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp-98h] BYREF
  struct _KTHREAD *v68; // [rsp+98h] [rbp-90h]
  __int128 v69; // [rsp+A0h] [rbp-88h] BYREF
  __int128 v70; // [rsp+B0h] [rbp-78h]
  _WORD *v71; // [rsp+C0h] [rbp-68h]
  __int64 v72; // [rsp+C8h] [rbp-60h]
  PVOID v73; // [rsp+D0h] [rbp-58h]
  _WORD v74[16]; // [rsp+D8h] [rbp-50h] BYREF
  PVOID v75; // [rsp+F8h] [rbp-30h]

  v5 = OpenAsSelf;
  v7 = 0;
  SiloContext = 0LL;
  LOBYTE(v60) = 0;
  v58 = 0;
  v8 = 0;
  LODWORD(v64) = 0;
  v63 = 0LL;
  v56 = 0;
  Handle = 0LL;
  memset(v74, 0, sizeof(v74));
  v75 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  LODWORD(v72) = 0;
  P = 0LL;
  Src = 0LL;
  v55 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v57 = PreviousMode;
  v10 = 73714;
  if ( PreviousMode )
  {
    v10 = 7666;
  }
  v11 = HandleAttributes & v10;
  if ( PreviousMode )
  {
    v12 = 0x7FFFFFFF0000LL;
    v13 = TokenHandle;
    if ( (unsigned __int64)TokenHandle < 0x7FFFFFFF0000LL )
    {
      v12 = (__int64)TokenHandle;
    }
    *(_QWORD *)v12 = *(_QWORD *)v12;
  }
  else
  {
    v13 = TokenHandle;
  }
  v14 = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  result = ObReferenceObjectByHandle(ThreadHandle, 0x800u, (POBJECT_TYPE)PsThreadType, v14, &Object, 0LL);
  if ( result >= 0 )
  {
    if ( (*((_DWORD *)Object + 360) & 8) != 0 )
    {
      CurrentThread = KeGetCurrentThread();
      v49 = Object;
      PspLockThreadSecurityShared((__int64)Object, (__int64)CurrentThread);
      if ( (v49[360] & 8) != 0 )
      {
        v50 = Object;
        v16 = (void *)(*((_QWORD *)Object + 167) & 0xFFFFFFFFFFFFFFF8uLL);
        v60 = *((_DWORD *)Object + 360);
        ObfReferenceObjectWithTag(v16, 'trhS');
        LODWORD(v64) = v50[334] & 3;
        v58 = (v50[334] & 4) != 0;
        v51 = v60 >> 8;
        LOBYTE(v51) = BYTE1(v60) & 1;
        v60 = v51;
      }
      else
      {
        v16 = 0LL;
      }
      PspUnlockThreadSecurityShared((__int64)Object, (__int64)CurrentThread);
      v5 = OpenAsSelf;
      v8 = (int)v64;
    }
    else
    {
      v16 = 0LL;
    }
    if ( !v16 )
    {
      ObfDereferenceObject(Object);
      return STATUS_NO_TOKEN;
    }
    if ( !v8 )
    {
      ObfDereferenceObjectWithTag(v16, 'trhS');
      ObfDereferenceObject(Object);
      return STATUS_CANT_OPEN_ANONYMOUS;
    }
    if ( v5 )
    {
      v17 = KeGetCurrentThread();
      v18 = 0;
      if ( (*(_DWORD *)(&v17[1].SwapListEntry + 1) & 8) != 0 )
      {
        v19 = KeGetCurrentThread();
        PspLockThreadSecurityExclusive((__int64)v17, v19);
        if ( _interlockedbittestandreset((volatile signed __int32 *)&v17[1].SwapListEntry + 2, 3u) )
        {
          v18 = 1;
          HIDWORD(v63) = *((_DWORD *)&v17[1].0 + 1) & 3;
          v20 = *(__int64 *)((char *)&v17[1].116 + 4);
          BYTE9(v63) = (v20 & 4) != 0;
          BYTE8(v63) = BYTE1(*((_DWORD *)&v17[1].SwapListEntry + 2)) & 1;
          v21 = (void *)(v20 & 0xFFFFFFFFFFFFFFF8uLL);
          if ( v17[1].WaitBlock[1].Thread )
          {
            *(_QWORD *)&v63 = v17[1].WaitBlock[1].Thread;
            v17[1].WaitBlock[1].Thread = 0LL;
            ObfDereferenceObject(v21);
          }
          else
          {
            *(_QWORD *)&v63 = v21;
          }
        }
        PspUnlockThreadSecurityExclusive((__int64)v17, (__int64)v19);
      }
      v5 = OpenAsSelf;
      v22 = v18 == 0;
      PreviousMode = v57;
      if ( v22 )
      {
        HIDWORD(v63) = 0;
        WORD4(v63) = 0;
        *(_QWORD *)&v63 = 0LL;
        v56 = 0;
      }
      else
      {
        v56 = 1;
      }
    }
    if ( !(_BYTE)v60 )
    {
      inserted = ObOpenObjectByPointer(
                   v16,
                   v11,
                   0LL,
                   DesiredAccess,
                   (POBJECT_TYPE)SeTokenObjectType,
                   PreviousMode,
                   &Handle);
      v28 = P;
      goto LABEL_44;
    }
    if ( v5 )
    {
      if ( (_QWORD)v63 )
      {
        Src = *(void **)(v63 + 1104);
        v55 = 1;
      }
    }
    else
    {
      v54 = *((_QWORD *)Object + 201);
      if ( v54 )
      {
        Src = *(void **)(v54 + 1104);
      }
      v55 = v54 != 0;
    }
    v23 = *((_QWORD *)Object + 68);
    v24 = PsReferencePrimaryTokenWithTag(v23, 0x746C6644u);
    ImpersonationTokenDacl = SepCreateImpersonationTokenDacl((__int64)v16, v24, (ACL **)&P);
    _m_prefetchw((const void *)(v23 + 584));
    v26 = *(_QWORD *)(v23 + 584);
    do
    {
      if ( (v24 ^ v26) >= 0xF )
      {
        ObfDereferenceObjectWithTag((PVOID)v24, 'tlfD');
        goto LABEL_31;
      }
      v27 = v26;
      v26 = _InterlockedCompareExchange64((volatile signed __int64 *)(v23 + 584), v26 + 1, v26);
    }
    while ( v27 != v26 );
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo(v24 - 48, 0, 1u, 0x746C6644u);
    }
LABEL_31:
    v28 = P;
    if ( ImpersonationTokenDacl >= 0 )
    {
      if ( P )
      {
        LOBYTE(v74[0]) = 1;
        if ( v74[1] >= 0 )
        {
          v75 = P;
          v74[1] = v74[1] & 0xFFF3 | 4;
        }
      }
      LODWORD(v69) = 48;
      *((_QWORD *)&v69 + 1) = 0LL;
      DWORD2(v70) = v11;
      *(_QWORD *)&v70 = 0LL;
      v71 = P ? v74 : 0LL;
      v72 = 0LL;
      ImpersonationTokenDacl = SepDuplicateToken(
                                 (__int64)v16,
                                 (__int64)&v69,
                                 v58,
                                 2,
                                 (unsigned int)v64,
                                 0,
                                 0,
                                 (char **)&SiloContext);
      if ( ImpersonationTokenDacl >= 0 )
      {
        if ( !v55 )
        {
LABEL_43:
          PsReferenceSiloContext(SiloContext);
          inserted = ObInsertObjectEx(SiloContext, 0LL, DesiredAccess, 0, 0, 0LL, (__int64)&Handle);
LABEL_44:
          ImpersonationTokenDacl = inserted;
          goto LABEL_45;
        }
        v29 = SiloContext;
        Pool2 = 0LL;
        v73 = 0LL;
        if ( !Src )
        {
LABEL_40:
          v31 = (void *)v29[138];
          if ( v31 )
          {
            ExFreePoolWithTag(v31, 0);
          }
          v29[138] = Pool2;
          goto LABEL_43;
        }
        v52 = 4 * *((unsigned __int8 *)Src + 1) + 8;
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (4 * *((unsigned __int8 *)Src + 1) + 11) & 0xFFFFFFFC, 'iSeS');
        if ( Pool2 )
        {
          v53 = 4 * *((unsigned __int8 *)Src + 1) + 8;
          if ( v53 <= v52 )
          {
            memmove(Pool2, Src, v53);
          }
          v73 = Pool2;
          goto LABEL_40;
        }
        ImpersonationTokenDacl = STATUS_INSUFFICIENT_RESOURCES;
      }
    }
LABEL_45:
    if ( v28 )
    {
      ExFreePoolWithTag(v28, 0);
    }
    if ( !v56 )
    {
LABEL_60:
      if ( ImpersonationTokenDacl < 0 )
      {
        goto LABEL_71;
      }
      if ( !(_BYTE)v60 )
      {
        goto LABEL_71;
      }
      Thread = SiloContext;
      v40 = 0LL;
      v41 = (volatile signed __int32 *)Object;
      if ( (*((_DWORD *)Object + 360) & 8) == 0 )
      {
        goto LABEL_71;
      }
      v42 = KeGetCurrentThread();
      v68 = v42;
      PsReferenceSiloContext(SiloContext);
      v43 = v42;
      v44 = Object;
      PspLockThreadSecurityExclusive((__int64)Object, v43);
      if ( (v44[360] & 8) != 0 )
      {
        v45 = Object;
        v46 = *((_QWORD *)Object + 167);
        if ( (void *)(v46 & 0xFFFFFFFFFFFFFFF8uLL) == v16 && (*((_DWORD *)Object + 360) & 0x100) != 0 )
        {
          *((_QWORD *)Object + 167) = (unsigned __int64)Thread | v46 & 7;
          v40 = (void *)v45[201];
          v45[201] = 0LL;
          _InterlockedAnd(v41 + 360, 0xFFFFFEFF);
        }
        else
        {
          v7 = -1073741823;
        }
      }
      else
      {
        v7 = -1073741700;
      }
      PspUnlockThreadSecurityExclusive((__int64)Object, (__int64)v68);
      if ( v7 < 0 )
      {
        v47 = Thread;
      }
      else
      {
        ObfDereferenceObject(v16);
        if ( !v40 )
        {
LABEL_71:
          ObfDereferenceObjectWithTag(v16, 'trhS');
          if ( SiloContext )
          {
            ObfDereferenceObject(SiloContext);
          }
          ObfDereferenceObject(Object);
          if ( ImpersonationTokenDacl >= 0 )
          {
            *v13 = Handle;
          }
          return ImpersonationTokenDacl;
        }
        v47 = v40;
      }
      ObfDereferenceObject(v47);
      goto LABEL_71;
    }
    v33 = KeGetCurrentThread();
    v64 = 0LL;
    Thread = 0LL;
    Src = 0LL;
    v34 = v33;
    v68 = v33;
    v35 = (void *)v63;
    if ( (_QWORD)v63 )
    {
      if ( SeQueryTokenTrustLink(v63) )
      {
        TokenTrustLink = SeQueryTokenTrustLink(v36);
        PsReferenceSiloContext((PVOID)TokenTrustLink);
        Src = v35;
      }
      else
      {
        TokenTrustLink = (__int64)v35;
      }
      v38 = (BYTE9(v63) != 0 ? 4 : 0) | TokenTrustLink & 0xFFFFFFFFFFFFFFF8uLL | BYTE12(v63) & 3;
      v34 = v68;
    }
    else
    {
      v38 = 0LL;
    }
    PspLockThreadSecurityExclusive((__int64)v33, v34);
    if ( (*(_DWORD *)(&v33[1].SwapListEntry + 1) & 8) != 0 )
    {
      v64 = (PVOID)(*(_QWORD *)((char *)&v33[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
      Thread = v33[1].WaitBlock[1].Thread;
    }
    if ( (_QWORD)v63 )
    {
      *($5C317C97467A54311543ACD86ED390B4 *)((char *)&v33[1].116 + 4) = ($5C317C97467A54311543ACD86ED390B4)v38;
      v33[1].WaitBlock[1].Thread = (struct _KTHREAD *)Src;
      if ( BYTE8(v63) )
      {
        _InterlockedOr((volatile signed __int32 *)&v33[1].SwapListEntry + 2, 0x100u);
      }
      else
      {
        _InterlockedAnd((volatile signed __int32 *)&v33[1].SwapListEntry + 2, 0xFFFFFEFF);
      }
      _InterlockedOr((volatile signed __int32 *)&v33[1].SwapListEntry + 2, 8u);
    }
    else if ( _interlockedbittestandreset((volatile signed __int32 *)&v33[1].SwapListEntry + 2, 3u) )
    {
      v39 = 1;
LABEL_59:
      PspUnlockThreadSecurityExclusive((__int64)v33, (__int64)v34);
      if ( v64 )
      {
        ObfDereferenceObject(v64);
        if ( Thread )
        {
          ObfDereferenceObject(Thread);
        }
        if ( v39 )
        {
          PspWriteTebImpersonationInfo((__int64)v33, (__int64)v34);
        }
      }
      goto LABEL_60;
    }
    v39 = 0;
    goto LABEL_59;
  }
  return result;
}
