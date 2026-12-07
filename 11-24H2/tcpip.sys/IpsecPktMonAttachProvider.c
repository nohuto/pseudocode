/*
 * XREFs of IpsecPktMonAttachProvider
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall IpsecPktMonAttachProvider(HANDLE NmrBindingHandle, PVOID ClientBindingContext)
{
  unsigned __int32 v4; // ebx
  PVOID ProviderBindingContext; // [rsp+58h] [rbp+20h] BYREF

  ProviderBindingContext = 0LL;
  if ( *((_QWORD *)&xmmword_14022E470 + 1) )
  {
    v4 = -1073741127;
    goto LABEL_3;
  }
  if ( qword_14022E448 )
  {
    ExReInitializeRundownProtectionCacheAware(qword_14022E448);
  }
  else
  {
    qword_14022E448 = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'rdMP');
    if ( !qword_14022E448 )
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
         (const void **)&xmmword_14022E470 + 1);
  if ( !v4 )
  {
    KeWaitForSingleObject(&IpsecPktMonCompMutex, Executive, 0, 0, 0LL);
    *(_QWORD *)&xmmword_14022E470 = ProviderBindingContext;
    ((void (*)(void))qword_14022E458)();
    KeReleaseMutex(&IpsecPktMonCompMutex, 0);
    return v4;
  }
LABEL_3:
  if ( qword_14022E448 )
  {
    ExFreeCacheAwareRundownProtection(qword_14022E448);
    qword_14022E448 = 0LL;
  }
  return v4;
}
