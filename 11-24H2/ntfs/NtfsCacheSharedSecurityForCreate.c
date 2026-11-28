/*
 * XREFs of NtfsCacheSharedSecurityForCreate @ 0x140192910
 * Callers:
 *     NtfsCreateNewFile @ 0x140249E70 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsLoadSecurityDescriptor @ 0x140192080 (NtfsLoadSecurityDescriptor.c)
 *     GetSharedSecurityForCreateUnsafe @ 0x140192DB4 (GetSharedSecurityForCreateUnsafe.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1401931E0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1401D7580 (NtfsCacheSharedSecurityByDescriptor.c)
 */

__int64 __fastcall NtfsCacheSharedSecurityForCreate(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  _DWORD *v5; // rbx
  char v6; // r12
  __int64 v7; // rax
  __int64 v8; // r13
  ULONG v9; // esi
  __int64 v10; // rdx
  char *v11; // rcx
  char v12; // al
  char PreviousMode; // al
  ULONG AutoInheritFlags; // esi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 Unsafe; // rax
  __int64 v18; // rsi
  __int64 v19; // r8
  __int64 v20; // rdx
  _DWORD *v21; // rcx
  GENERIC_MAPPING *GenericMapping; // rax
  ULONG v23; // eax
  PSECURITY_DESCRIPTOR v24; // r14
  __int64 v25; // rdi
  unsigned int *v26; // rbx
  void *v27; // rcx
  unsigned int v28; // eax
  unsigned int v29; // eax
  int v31; // r8d
  unsigned __int64 v32; // rax
  __int64 v33; // r9
  bool v34; // zf
  char v35; // [rsp+52h] [rbp-56h]
  BOOLEAN IsDirectoryObject; // [rsp+B8h] [rbp+10h]
  NTSTATUS v37; // [rsp+B8h] [rbp+10h]
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+C0h] [rbp+18h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+C8h] [rbp+20h] BYREF

  NewDescriptor = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0;
  SecurityDescriptor = 0LL;
  v35 = 1;
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
  IsDirectoryObject = *(_BYTE *)(v7 + 16) & 1;
  v8 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL);
  if ( !*(_QWORD *)(a2 + 208) )
    NtfsLoadSecurityDescriptor(a1, a2);
  v9 = SeComputeAutoInheritByObjectType(
         IoFileObjectType,
         *(PSECURITY_DESCRIPTOR *)(v8 + 64),
         (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL));
  v10 = *(_QWORD *)(a1 + 104);
  if ( !v10 )
  {
    PreviousMode = ExGetPreviousMode();
    goto LABEL_7;
  }
  v11 = *(char **)(v10 + 184);
  v12 = *v11;
  if ( !*v11 )
    goto LABEL_5;
  if ( v12 != 13 )
  {
    if ( v12 == 6 )
    {
      v31 = *((_DWORD *)v11 + 4);
      v32 = (unsigned int)(v31 - 10);
      if ( (unsigned int)v32 <= 0x3E )
      {
        v33 = 0x4080000000000003LL;
        if ( _bittest64(&v33, v32) )
        {
          PreviousMode = (v11[2] & 1) == 0;
          goto LABEL_7;
        }
      }
      v34 = v31 == 71;
    }
    else
    {
      if ( v12 != 5 )
        goto LABEL_6;
      v34 = *((_DWORD *)v11 + 4) == 71;
    }
    if ( v34 )
    {
LABEL_5:
      if ( (v11[2] & 1) != 0 )
      {
LABEL_56:
        AutoInheritFlags = v9 | 0x6000;
        goto LABEL_9;
      }
    }
LABEL_6:
    PreviousMode = *(_BYTE *)(v10 + 64);
    goto LABEL_7;
  }
  if ( !*(_BYTE *)(v10 + 64) && v11[1] == 4 )
    goto LABEL_8;
  PreviousMode = 1;
LABEL_7:
  if ( PreviousMode )
    goto LABEL_56;
LABEL_8:
  AutoInheritFlags = v9 | 0x4018;
LABEL_9:
  if ( !*(_QWORD *)(v8 + 64) )
  {
    v15 = *(_QWORD *)(a2 + 208);
    if ( *(_DWORD *)(v15 + 12) )
    {
      v16 = *(_QWORD *)(a2 + 96);
      if ( *(_QWORD *)(v16 + 104) )
      {
        Unsafe = GetSharedSecurityForCreateUnsafe(v16, (int)v15 + 8, AutoInheritFlags, (int)v8 + 32, IsDirectoryObject);
        v5 = (_DWORD *)Unsafe;
        if ( Unsafe )
        {
          if ( *(_DWORD *)(Unsafe + 12) )
            v4 = NtfsCacheSharedSecurityBySecurityId(a1);
        }
      }
    }
  }
  if ( v4 )
  {
    v18 = v4;
  }
  else
  {
    GenericMapping = IoGetFileObjectGenericMapping();
    v37 = SeAssignSecurityEx(
            (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL),
            *(PSECURITY_DESCRIPTOR *)(v8 + 64),
            &NewDescriptor,
            0LL,
            IsDirectoryObject,
            AutoInheritFlags,
            (PSECURITY_SUBJECT_CONTEXT)(v8 + 32),
            GenericMapping,
            PoolType);
    if ( v37 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v37 < 0xFFFFFFED
        && v37 != -1073741802
        && v37 != -1073741807
        && (unsigned int)(v37 + 2147483643) > 1
        && v37 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v37, 0x1F1B07u);
      }
      NtfsRaiseStatusInternal(a1, v37, 0, 0, 2038535LL);
    }
    v23 = RtlLengthSecurityDescriptor(NewDescriptor);
    if ( !v23 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1F1B2Bu);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2038571LL);
    }
    v18 = NtfsCacheSharedSecurityByDescriptor(a1, NewDescriptor, v23, 1);
  }
  if ( v18 )
  {
    SecurityDescriptor = NewDescriptor;
    NewDescriptor = (PSECURITY_DESCRIPTOR)(v18 + 28);
    v35 = 0;
  }
  if ( v5 )
  {
    if ( !v4 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
      v6 = 1;
      v19 = *(_QWORD *)(a2 + 96);
      if ( v5[5] )
      {
        if ( *(_QWORD *)(v19 + 104) )
        {
          v20 = v5[1] & 0x7F;
          v21 = *(_DWORD **)(v19 + 8 * v20 + 11792);
          *((_QWORD *)v5 + 1) = *(_QWORD *)(v18 + 8);
          *(_QWORD *)(v19 + 8 * v20 + 11792) = v5;
          ++*v5;
          if ( v21 )
          {
            v34 = (*v21)-- == 1;
            if ( v34 )
              ExFreePoolWithTag(v21, 0);
          }
        }
      }
    }
  }
  if ( v5 )
  {
    if ( !v6 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
      v6 = 1;
    }
    v34 = (*v5)-- == 1;
    if ( v34 )
      ExFreePoolWithTag(v5, 0);
  }
  if ( v6 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
  v24 = NewDescriptor;
  v25 = *(_QWORD *)(v8 + 72);
  v26 = (unsigned int *)(v8 + 12);
  if ( (*(_DWORD *)(v8 + 12) & 0x4000000) == 0 )
  {
    v27 = *(void **)(v25 + 48);
    if ( v27 )
      ExFreePoolWithTag(v27, 0);
  }
  v28 = *v26;
  if ( v35 )
    v29 = v28 & 0xFBFFFFFF;
  else
    v29 = v28 | 0x4000000;
  *v26 = v29;
  *(_QWORD *)(v25 + 48) = v24;
  if ( SecurityDescriptor )
    SeDeassignSecurity(&SecurityDescriptor);
  return v18;
}
