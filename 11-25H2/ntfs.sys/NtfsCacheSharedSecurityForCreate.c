/*
 * XREFs of NtfsCacheSharedSecurityForCreate
 * Callers:
 *     NtfsCreateNewFile
 * Callees:
 *     GetSharedSecurityForCreateUnsafe
 *     NtfsCacheSharedSecurityByDescriptor
 *     NtfsCacheSharedSecurityBySecurityId
 *     NtfsLoadSecurityDescriptor
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

volatile signed __int32 *__fastcall NtfsCacheSharedSecurityForCreate(_LIST_ENTRY *a1, __int64 a2)
{
  volatile signed __int32 *v4; // r14
  char *v5; // rbx
  char v6; // r12
  _LIST_ENTRY *Blink; // rax
  _LIST_ENTRY *v8; // r13
  ULONG v9; // esi
  _LIST_ENTRY *v10; // rdx
  _LIST_ENTRY *v11; // rcx
  char Flink; // al
  char PreviousMode; // al
  int AutoInheritFlags; // esi
  __int64 v15; // rdx
  __int64 v16; // rcx
  char *Unsafe; // rax
  int v18; // r8d
  volatile signed __int32 *v19; // rsi
  __int64 v20; // r8
  __int64 v21; // rdx
  _DWORD *v22; // rcx
  ULONG v23; // eax
  _LIST_ENTRY *v24; // r14
  _LIST_ENTRY *v25; // rdi
  unsigned int *v26; // rbx
  _LIST_ENTRY *v27; // rcx
  unsigned int v28; // eax
  unsigned int v29; // eax
  int v31; // r8d
  unsigned __int64 v32; // rax
  __int64 v33; // r9
  bool v34; // zf
  GENERIC_MAPPING *GenericMapping; // [rsp+38h] [rbp-70h]
  char v36; // [rsp+52h] [rbp-56h]
  BOOLEAN IsDirectoryObject; // [rsp+B8h] [rbp+10h]
  NTSTATUS v38; // [rsp+B8h] [rbp+10h]
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+C0h] [rbp+18h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+C8h] [rbp+20h] BYREF

  NewDescriptor = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0;
  SecurityDescriptor = 0LL;
  v36 = 1;
  Blink = a1[6].Blink[11].Blink;
  IsDirectoryObject = (__int64)Blink[1].Flink & 1;
  v8 = Blink->Blink->Blink;
  if ( !*(_QWORD *)(a2 + 208) )
  {
    NtfsLoadSecurityDescriptor(a1, a2);
  }
  v9 = SeComputeAutoInheritByObjectType(
         IoFileObjectType,
         v8[4].Flink,
         (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL));
  v10 = a1[6].Blink;
  if ( !v10 )
  {
    PreviousMode = ExGetPreviousMode();
    goto LABEL_7;
  }
  v11 = v10[11].Blink;
  Flink = (char)v11->Flink;
  if ( !LOBYTE(v11->Flink) )
  {
    goto LABEL_5;
  }
  if ( Flink != 13 )
  {
    if ( Flink == 6 )
    {
      v31 = (int)v11[1].Flink;
      v32 = (unsigned int)(v31 - 10);
      if ( (unsigned int)v32 <= 0x3E )
      {
        v33 = 0x4080000000000003LL;
        if ( _bittest64(&v33, v32) )
        {
          PreviousMode = (BYTE2(v11->Flink) & 1) == 0;
          goto LABEL_7;
        }
      }
      v34 = v31 == 71;
    }
    else
    {
      if ( Flink != 5 )
      {
        goto LABEL_6;
      }
      v34 = LODWORD(v11[1].Flink) == 71;
    }
    if ( v34 )
    {
LABEL_5:
      if ( (BYTE2(v11->Flink) & 1) != 0 )
      {
LABEL_56:
        AutoInheritFlags = v9 | 0x6000;
        goto LABEL_9;
      }
    }
LABEL_6:
    PreviousMode = (char)v10[4].Flink;
    goto LABEL_7;
  }
  if ( !LOBYTE(v10[4].Flink) && BYTE1(v11->Flink) == 4 )
  {
    goto LABEL_8;
  }
  PreviousMode = 1;
LABEL_7:
  if ( PreviousMode )
  {
    goto LABEL_56;
  }
LABEL_8:
  AutoInheritFlags = v9 | 0x4018;
LABEL_9:
  if ( !v8[4].Flink )
  {
    v15 = *(_QWORD *)(a2 + 208);
    if ( *(_DWORD *)(v15 + 12) )
    {
      v16 = *(_QWORD *)(a2 + 96);
      if ( *(_QWORD *)(v16 + 104) )
      {
        Unsafe = GetSharedSecurityForCreateUnsafe(
                   v16,
                   (_DWORD *)(v15 + 8),
                   AutoInheritFlags,
                   (__int64)&v8[2],
                   IsDirectoryObject);
        v5 = Unsafe;
        if ( Unsafe )
        {
          v18 = *((_DWORD *)Unsafe + 3);
          if ( v18 )
          {
            v4 = NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(a2 + 96), v18);
          }
        }
      }
    }
  }
  if ( v4 )
  {
    v19 = v4;
  }
  else
  {
    GenericMapping = IoGetFileObjectGenericMapping();
    v38 = SeAssignSecurityEx(
            (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL),
            v8[4].Flink,
            &NewDescriptor,
            0LL,
            IsDirectoryObject,
            AutoInheritFlags,
            (PSECURITY_SUBJECT_CONTEXT)&v8[2],
            GenericMapping,
            PoolType);
    if ( v38 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v38 < 0xFFFFFFED
        && v38 != STATUS_MORE_PROCESSING_REQUIRED
        && v38 != STATUS_END_OF_FILE
        && (unsigned int)(v38 + 2147483643) > 1
        && v38 != STATUS_CANT_WAIT )
      {
        NtfsStatusTraceAndDebugInternal(a1, v38, 0x1F1B07u);
      }
      NtfsRaiseStatusInternal((__int64)a1, v38, 0LL, 0LL, 2038535LL);
    }
    v23 = RtlLengthSecurityDescriptor(NewDescriptor);
    if ( !v23 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1F1B2Bu);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC000000D, 0LL, 0LL, 2038571LL);
    }
    v19 = NtfsCacheSharedSecurityByDescriptor(a1, NewDescriptor, v23, 1, 1);
  }
  if ( v19 )
  {
    SecurityDescriptor = NewDescriptor;
    NewDescriptor = (PSECURITY_DESCRIPTOR)(v19 + 7);
    v36 = 0;
  }
  if ( v5 )
  {
    if ( !v4 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)&a1[6].Flink[41].Blink);
      v6 = 1;
      v20 = *(_QWORD *)(a2 + 96);
      if ( *((_DWORD *)v5 + 5) )
      {
        if ( *(_QWORD *)(v20 + 104) )
        {
          v21 = *((_DWORD *)v5 + 1) & 0x7F;
          v22 = *(_DWORD **)(v20 + 8 * v21 + 11792);
          *((_QWORD *)v5 + 1) = *((_QWORD *)v19 + 1);
          *(_QWORD *)(v20 + 8 * v21 + 11792) = v5;
          ++*(_DWORD *)v5;
          if ( v22 )
          {
            v34 = (*v22)-- == 1;
            if ( v34 )
            {
              ExFreePoolWithTag(v22, 0);
            }
          }
        }
      }
    }
  }
  if ( v5 )
  {
    if ( !v6 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)&a1[6].Flink[41].Blink);
      v6 = 1;
    }
    v34 = (*(_DWORD *)v5)-- == 1;
    if ( v34 )
    {
      ExFreePoolWithTag(v5, 0);
    }
  }
  if ( v6 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)&a1[6].Flink[41].Blink);
  }
  v24 = (_LIST_ENTRY *)NewDescriptor;
  v25 = v8[4].Blink;
  v26 = (unsigned int *)&v8->Blink + 1;
  if ( (HIDWORD(v8->Blink) & 0x4000000) == 0 )
  {
    v27 = v25[3].Flink;
    if ( v27 )
    {
      ExFreePoolWithTag(v27, 0);
    }
  }
  v28 = *v26;
  if ( v36 )
  {
    v29 = v28 & 0xFBFFFFFF;
  }
  else
  {
    v29 = v28 | 0x4000000;
  }
  *v26 = v29;
  v25[3].Flink = v24;
  if ( SecurityDescriptor )
  {
    SeDeassignSecurity(&SecurityDescriptor);
  }
  return v19;
}
