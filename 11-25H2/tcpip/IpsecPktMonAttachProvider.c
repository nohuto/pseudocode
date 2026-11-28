/*
 * XREFs of IpsecPktMonAttachProvider @ 0x14018C9A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IpsecPktMonAttachProvider(HANDLE NmrBindingHandle, PVOID ClientBindingContext)
{
  unsigned int v4; // ebx
  PVOID ProviderBindingContext; // [rsp+58h] [rbp+20h] BYREF

  ProviderBindingContext = 0LL;
  if ( *((_QWORD *)&xmmword_14022E360 + 1) )
  {
    v4 = -1073741127;
    goto LABEL_3;
  }
  if ( qword_14022E338 )
  {
    ExReInitializeRundownProtectionCacheAware(qword_14022E338);
  }
  else
  {
    qword_14022E338 = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x72644D50u);
    if ( !qword_14022E338 )
    {
      v4 = -1073741801;
      goto LABEL_3;
    }
  }
  v4 = NmrClientAttachProvider(
         NmrBindingHandle,
         ClientBindingContext,
         &IpsecPktMonClientDispatch,
         &ProviderBindingContext,
         (const void **)&xmmword_14022E360 + 1);
  if ( !v4 )
  {
    KeWaitForSingleObject(&IpsecPktMonCompMutex, Executive, 0, 0, 0LL);
    *(_QWORD *)&xmmword_14022E360 = ProviderBindingContext;
    ((void (*)(void))qword_14022E348)();
    KeReleaseMutex(&IpsecPktMonCompMutex, 0);
    return v4;
  }
LABEL_3:
  if ( qword_14022E338 )
  {
    ExFreeCacheAwareRundownProtection(qword_14022E338);
    qword_14022E338 = 0LL;
  }
  return v4;
}
