/*
 * XREFs of SepDeleteLogonSessionTrack
 * Callers:
 *     SeInitServerSilo
 *     SepDeleteUnreferencedLogonSessionsInSilo
 *     SepRmDeleteLogonSessionWrkr
 *     SepRmInteractiveLogoffLogonSessionWrkr
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     Feature_2460356921__private_IsEnabledDeviceUsageNoInline
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     ObDereferenceDeviceMap
 *     ObDestroyHandleRevocationBlock
 *     ObfDereferenceObjectWithTag
 *     ObReleaseHandleRevocationBlock
 *     ObRevokeHandles
 *     PsGetCurrentServerSilo
 *     SepCleanupLUIDDeviceMapDirectory
 *     SepDeleteCachedHandlesTable
 *     SepDeleteLogonSessionClaims
 *     SepDeleteLogonSessionSidValues
 *     SepDeleteSessionAntiTamperEntries
 *     SepDeleteSessionLowboxEntries
 */

__int64 __fastcall SepDeleteLogonSessionTrack(_DWORD *a1, char a2)
{
  volatile signed __int64 *v4; // rbp
  unsigned __int64 v5; // r8
  __int64 *v6; // r14
  struct _KTHREAD *CurrentThread; // rax
  _ERESOURCE *v8; // rdi
  __int64 i; // rbx
  unsigned int v10; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  volatile signed __int64 *v15; // rax
  void *v16; // rcx
  void *v17; // rcx

  v4 = 0LL;
  v5 = (unsigned __int64)(unsigned int)(1529154084 * *a1) >> 28;
  v6 = (__int64 *)(SepLogonSessions + 8 * v5);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v8 = (_ERESOURCE *)((char *)&SepRmDbLock + 104 * (v5 & 3));
  ExAcquireResourceExclusiveLite(v8, 1u);
  for ( i = *v6; ; i = *(_QWORD *)i )
  {
    if ( !i )
    {
      v10 = -1073741729;
      goto LABEL_8;
    }
    if ( *(PESILO *)(i + 192) == PsGetCurrentServerSilo() && *a1 == *(_DWORD *)(i + 8) && a1[1] == *(_DWORD *)(i + 12) )
    {
      break;
    }
    v6 = (__int64 *)i;
  }
  if ( !a2 )
  {
    v14 = *(_QWORD *)(i + 32);
    if ( !v14 || (*(_DWORD *)(i + 40) & 8) == 0 && v14 == 1 )
    {
      *v6 = *(_QWORD *)i;
      v15 = *(volatile signed __int64 **)(i + 48);
      if ( v15 )
      {
        *(_QWORD *)(i + 48) = 0LL;
        v4 = v15;
      }
      ExReleaseResourceLite(v8);
      KeLeaveCriticalRegion();
      if ( v4 )
      {
        SepCleanupLUIDDeviceMapDirectory(a1, *(_EJOB **)(i + 192));
        ObDereferenceDeviceMap(v4, 1u);
      }
      v16 = *(void **)(i + 192);
      if ( v16 )
      {
        ObfDereferenceObjectWithTag(v16, 'sLeS');
      }
      v17 = *(void **)(i + 72);
      if ( v17 )
      {
        ExFreePoolWithTag(v17, 0);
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
      ExFreePoolWithTag((PVOID)i, 0);
      SepDeleteSessionLowboxEntries();
      if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
      {
        SepDeleteSessionAntiTamperEntries();
      }
      return 0LL;
    }
    v10 = -1073741564;
LABEL_8:
    ExReleaseResourceLite(v8);
    KeLeaveCriticalRegion();
    return v10;
  }
  *(_DWORD *)(i + 40) |= 0x10u;
  IsEnabledDeviceUsageNoInline = Feature_2460356921__private_IsEnabledDeviceUsageNoInline();
  v13 = i + 136;
  if ( IsEnabledDeviceUsageNoInline )
  {
    v13 = *(_QWORD *)(i + 184);
  }
  ObRevokeHandles(v13);
  ExReleaseResourceLite(v8);
  KeLeaveCriticalRegion();
  return 0LL;
}
