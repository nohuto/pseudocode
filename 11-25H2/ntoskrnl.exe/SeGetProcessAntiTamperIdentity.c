/*
 * XREFs of SeGetProcessAntiTamperIdentity
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObjectWithTag
 *     PsReferencePrimaryToken
 */

__int64 __fastcall SeGetProcessAntiTamperIdentity(PEPROCESS Process)
{
  __int64 result; // rax
  unsigned int ExclusiveWaiters; // ebx
  PERESOURCE *v4; // rax
  PERESOURCE *v5; // rdi
  struct _KTHREAD *CurrentThread; // rcx
  PERESOURCE v7; // rax
  int v8; // eax

  result = Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    ExclusiveWaiters = 0;
    v4 = (PERESOURCE *)PsReferencePrimaryToken(Process);
    v5 = v4;
    if ( !v4 )
    {
      goto LABEL_6;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(v4[6], 1u);
    v7 = v5[184];
    if ( v7 )
    {
      ExclusiveWaiters = (unsigned int)v7->ExclusiveWaiters;
    }
    ExReleaseResourceLite(v5[6]);
    KeLeaveCriticalRegion();
    ObfDereferenceObjectWithTag(v5, 'tlfD');
    if ( !ExclusiveWaiters )
    {
LABEL_6:
      v8 = BYTE2(Process[3].ActiveGroupsMask.Masks[1]);
      if ( (v8 & 7) != 0 )
      {
        return 16 * (((v8 & 8) << 9) | v8 & 0xFFFFFFF0 | ((v8 & 7) << 20));
      }
    }
    return ExclusiveWaiters;
  }
  return result;
}
