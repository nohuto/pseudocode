/*
 * XREFs of SepDeReferenceLogonSession
 * Callers:
 *     SepDeReferenceLogonSession
 *     SepDeReferenceLogonSessionDirect
 *     SepTokenDeleteMethod
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     Feature_2045735225__private_IsEnabledDeviceUsageNoInline
 *     Feature_2460356921__private_IsEnabledDeviceUsageNoInline
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline
 *     KeBugCheckEx
 *     KeLeaveCriticalRegion
 *     ObDereferenceDeviceMap
 *     ObDestroyHandleRevocationBlock
 *     ObfDereferenceObject
 *     ObReleaseHandleRevocationBlock
 *     SepCleanupLUIDDeviceMapDirectory
 *     SepDeleteCachedHandlesTable
 *     SepDeleteLogonSessionClaims
 *     SepDeleteLogonSessionSidValues
 *     SepDeleteSessionAntiTamperEntries
 *     SepDeleteSessionLowboxEntries
 *     SepDeReferenceLogonSession
 *     SepInformFileSystemsOfDeletedLogon
 *     SepInformLsaOfDeletedLogon
 */

void __fastcall SepDeReferenceLogonSession(_DWORD *a1, _EJOB *a2)
{
  __int64 v4; // rbp
  __int64 *v5; // r14
  struct _KTHREAD *CurrentThread; // rax
  _ERESOURCE *v7; // rbx
  __int64 i; // rdi
  __int64 v9; // rax
  struct _KTHREAD *v10; // rax
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // rcx
  bool v14; // zf
  int v15; // eax
  void *v16; // rcx
  volatile signed __int64 *v17; // rbx
  void *v18; // rcx

  v4 = (unsigned int)(1529154084 * *a1) >> 28;
  v5 = (__int64 *)(SepLogonSessions + 8 * v4);
  CurrentThread = KeGetCurrentThread();
  v7 = (_ERESOURCE *)((char *)&SepRmDbLock + 104 * (v4 & 3));
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(v7, 1u);
  for ( i = *v5; ; i = *(_QWORD *)i )
  {
    if ( !i )
    {
      ExReleaseResourceLite((PERESOURCE)&SepRmDbLock + (v4 & 3));
      KeLeaveCriticalRegion();
      KeBugCheckEx(0x46u, 0LL, 0LL, 0LL, 0LL);
    }
    if ( *(_EJOB **)(i + 192) == a2 && *a1 == *(_DWORD *)(i + 8) && a1[1] == *(_DWORD *)(i + 12) )
    {
      break;
    }
    v5 = (__int64 *)i;
  }
  v9 = _InterlockedDecrement64((volatile signed __int64 *)(i + 32));
  if ( v9 > 0 )
  {
    ExReleaseResourceLite(v7);
    KeLeaveCriticalRegion();
    return;
  }
  if ( v9 )
  {
    __fastfail(0xEu);
  }
  *v5 = *(_QWORD *)i;
  ExReleaseResourceLite(v7);
  KeLeaveCriticalRegion();
  if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *(_QWORD *)(i + 56) )
    {
      v10 = KeGetCurrentThread();
      --v10->KernelApcDisable;
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(i + 56) + 48LL), 1u);
      v11 = *(_QWORD *)(i + 56);
      v12 = *(_DWORD *)(v11 + 200);
      ExReleaseResourceLite(*(PERESOURCE *)(v11 + 48));
      KeLeaveCriticalRegion();
      if ( (v12 & 0x8000000) != 0 )
      {
        if ( !(unsigned int)Feature_2045735225__private_IsEnabledDeviceUsageNoInline() )
        {
          v13 = i + 16;
          if ( !*(_DWORD *)(i + 16) )
          {
            v14 = *(_DWORD *)(i + 20) == 0;
            goto LABEL_22;
          }
          goto LABEL_23;
        }
        v15 = *(_DWORD *)(i + 40);
        if ( (v15 & 2) != 0 )
        {
          if ( *(_DWORD *)(i + 16) || *(_DWORD *)(i + 20) )
          {
            SepDeReferenceLogonSession(i + 16, *(_QWORD *)(i + 192));
          }
          v13 = i + 24;
          if ( !*(_DWORD *)(i + 24) )
          {
            v14 = *(_DWORD *)(i + 28) == 0;
LABEL_22:
            if ( v14 )
            {
              goto LABEL_25;
            }
          }
LABEL_23:
          SepDeReferenceLogonSession(v13, *(_QWORD *)(i + 192));
          goto LABEL_25;
        }
        *(_DWORD *)(i + 40) = v15 & 0xFFFFFFFB;
      }
    }
  }
LABEL_25:
  if ( (*(_DWORD *)(i + 40) & 4) != 0 && (*(_DWORD *)(i + 16) || *(_DWORD *)(i + 20)) )
  {
    SepDeReferenceLogonSession(i + 16, *(_QWORD *)(i + 192));
  }
  v16 = *(void **)(i + 56);
  if ( v16 )
  {
    ObfDereferenceObject(v16);
    *(_QWORD *)(i + 56) = 0LL;
  }
  v17 = *(volatile signed __int64 **)(i + 48);
  if ( v17 )
  {
    *(_QWORD *)(i + 48) = 0LL;
    SepCleanupLUIDDeviceMapDirectory(a1, a2);
    ObDereferenceDeviceMap(v17, 1u);
  }
  if ( (*(_DWORD *)(i + 40) & 1) != 0 )
  {
    SepInformFileSystemsOfDeletedLogon((struct _LIST_ENTRY **)a1, (struct _LIST_ENTRY *)a2);
  }
  v18 = *(void **)(i + 72);
  if ( v18 )
  {
    ExFreePoolWithTag(v18, 0);
  }
  SepDeleteLogonSessionClaims(i);
  if ( SepTokenSidSharingEnabled )
  {
    SepDeleteLogonSessionSidValues(i);
  }
  if ( (unsigned int)Feature_2460356921__private_IsEnabledDeviceUsageNoInline() )
  {
    ObReleaseHandleRevocationBlock(*(volatile signed __int64 **)(i + 184));
    *(_QWORD *)(i + 184) = 0LL;
  }
  else
  {
    ObDestroyHandleRevocationBlock((_EX_RUNDOWN_REF *)(i + 136));
  }
  SepDeleteCachedHandlesTable(i + 96);
  SepInformLsaOfDeletedLogon((__int64 *)a1, *(void **)(i + 192), (_QWORD *)i);
  SepDeleteSessionLowboxEntries();
  if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
  {
    SepDeleteSessionAntiTamperEntries();
  }
}
