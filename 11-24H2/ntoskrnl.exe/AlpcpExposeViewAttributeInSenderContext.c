/*
 * XREFs of AlpcpExposeViewAttributeInSenderContext
 * Callers:
 *     AlpcpCompleteDispatchMessage
 *     AlpcpDispatchReplyToWaitingThread
 * Callees:
 *     __security_check_cookie
 *     AlpcpCreateView
 *     AlpcpDeleteView
 *     AlpcpDereferenceBlobEx
 *     AlpcpLocateView
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpReferenceBlob
 *     AlpcpRestoreWriteAccess
 *     AlpcpUnlockBlob
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmSecureVirtualMemoryAgainstWrites
 *     MmUnsecureVirtualMemory
 */

__int64 __fastcall AlpcpExposeViewAttributeInSenderContext(_DWORD *SiloContext, __int64 a2)
{
  ULONG_PTR v2; // rdi
  int v5; // r15d
  ULONG_PTR v6; // rsi
  _QWORD *View; // rax
  ULONG_PTR v8; // rbx
  _QWORD *v9; // r13
  _QWORD *v10; // rdx
  ULONG_PTR v11; // rcx
  unsigned __int64 v12; // rax
  int v14; // eax
  _QWORD *v15; // r8
  ULONG_PTR v16; // r9
  unsigned __int64 v17; // rax
  _QWORD *v18; // [rsp+20h] [rbp-50h] BYREF
  _QWORD *v19; // [rsp+28h] [rbp-48h]
  _KAPC_STATE ApcState; // [rsp+30h] [rbp-40h] BYREF

  v2 = *(_QWORD *)(a2 + 144);
  memset(&ApcState, 0, sizeof(ApcState));
  v5 = 0;
  v6 = *(_QWORD *)(v2 + 16);
  AlpcpLockForCachedReferenceBlob(v6);
  View = AlpcpLocateView(v6, (__int64)SiloContext);
  v18 = View;
  v8 = (ULONG_PTR)View;
  v9 = View;
  v10 = View;
  v11 = (ULONG_PTR)View;
  if ( View )
  {
    v15 = View;
    v16 = (ULONG_PTR)View;
    while ( 1 )
    {
      v19 = v15;
      v9 = View;
      v18 = (_QWORD *)v16;
      if ( AlpcpReferenceBlob(v8) > 0 )
      {
        break;
      }
      AlpcpUnlockBlob(v6);
      AlpcpLockForCachedReferenceBlob(v6);
      View = AlpcpLocateView(v6, (__int64)SiloContext);
      v8 = (ULONG_PTR)View;
      v9 = View;
      v15 = View;
      v10 = View;
      v16 = (ULONG_PTR)View;
      v11 = (ULONG_PTR)View;
      if ( !View )
      {
        goto LABEL_29;
      }
    }
    v11 = (ULONG_PTR)v18;
    v10 = v19;
LABEL_29:
    v18 = (_QWORD *)v8;
  }
  if ( (*(_DWORD *)(v6 + 48) & 1) != 0 )
  {
    if ( v10 == *(_QWORD **)(v6 + 80) )
    {
LABEL_12:
      *(_QWORD *)(a2 + 144) = v8;
      ++*(_DWORD *)(v8 + 76);
      goto LABEL_13;
    }
    if ( v11 && v8 == *(_QWORD *)(v6 + 72) )
    {
      if ( (*(_DWORD *)(v2 + 72) & 8) == 0 )
      {
        v17 = MmSecureVirtualMemoryAgainstWrites(*(_QWORD *)(v2 + 32), *(_QWORD *)(v2 + 40), *(_QWORD *)(v2 + 48));
        if ( !v17 )
        {
          if ( *(_QWORD *)(v8 + 64) )
          {
            KeStackAttachProcess(*(PRKPROCESS *)(v8 + 32), &ApcState);
            MmUnsecureVirtualMemory(*(HANDLE *)(v8 + 64));
            KiUnstackDetachProcess((__int64)&ApcState, 0);
            *(_QWORD *)(v8 + 64) = 0LL;
          }
          *(_DWORD *)(v8 + 72) |= 1u;
          AlpcpDereferenceBlobEx(v8, 1);
          *(_DWORD *)(v6 + 48) &= ~1u;
          *(_QWORD *)(v6 + 72) = 0LL;
          *(_QWORD *)(v6 + 80) = 0LL;
          goto LABEL_12;
        }
        *(_QWORD *)(v2 + 64) = v17;
      }
      *(_DWORD *)(v2 + 72) &= ~1u;
      AlpcpReferenceBlob(v2);
      if ( *(_QWORD *)(v8 + 64) )
      {
        KeStackAttachProcess(*(PRKPROCESS *)(v8 + 32), &ApcState);
        MmUnsecureVirtualMemory(*(HANDLE *)(v8 + 64));
        KiUnstackDetachProcess((__int64)&ApcState, 0);
        *(_QWORD *)(v8 + 64) = 0LL;
      }
      *(_DWORD *)(v8 + 72) |= 1u;
      *(_QWORD *)(v6 + 72) = v2;
      *(_QWORD *)(v6 + 80) = v8;
      AlpcpDereferenceBlobEx(v8, 1);
      goto LABEL_12;
    }
    if ( (*(_DWORD *)(v2 + 72) & 8) != 0 )
    {
      goto LABEL_8;
    }
    v12 = MmSecureVirtualMemoryAgainstWrites(*(_QWORD *)(v2 + 32), *(_QWORD *)(v2 + 40), *(_QWORD *)(v2 + 48));
    if ( v12 )
    {
      *(_QWORD *)(v2 + 64) = v12;
LABEL_8:
      *(_DWORD *)(v2 + 72) &= ~1u;
      AlpcpReferenceBlob(v2);
      *(_QWORD *)(v6 + 72) = v2;
      *(_QWORD *)(v6 + 80) = 0LL;
      if ( v8 )
      {
        *(_QWORD *)(v6 + 80) = v8;
        goto LABEL_12;
      }
      v5 = AlpcpCreateView(v6, SiloContext, (ULONG_PTR *)&v18);
      if ( v5 >= 0 )
      {
        goto LABEL_10;
      }
      AlpcpRestoreWriteAccess(v2);
      AlpcpDereferenceBlobEx(v2, 1);
      goto LABEL_24;
    }
    *(_DWORD *)(v6 + 48) &= ~1u;
    *(_QWORD *)(v6 + 72) = 0LL;
    *(_QWORD *)(v6 + 80) = 0LL;
    v14 = AlpcpCreateView(v6, SiloContext, (ULONG_PTR *)&v18);
  }
  else
  {
    if ( v9 )
    {
      goto LABEL_11;
    }
    v14 = AlpcpCreateView(v6, SiloContext, (ULONG_PTR *)&v18);
  }
  v5 = v14;
  if ( v14 >= 0 )
  {
LABEL_10:
    v8 = (ULONG_PTR)v18;
LABEL_11:
    *(_DWORD *)(a2 + 40) |= 0x8000u;
    goto LABEL_12;
  }
LABEL_24:
  *(_QWORD *)(a2 + 144) = 0LL;
LABEL_13:
  --*(_DWORD *)(v2 + 76);
  if ( (*(_DWORD *)(v2 + 72) & 2) != 0 )
  {
    AlpcpDeleteView((_QWORD *)v2);
    *(_DWORD *)(v2 + 72) &= ~2u;
  }
  AlpcpUnlockBlob(v6);
  AlpcpDereferenceBlobEx(v2, 1);
  return (unsigned int)v5;
}
