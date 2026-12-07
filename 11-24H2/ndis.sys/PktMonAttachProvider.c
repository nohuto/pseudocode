/*
 * XREFs of PktMonAttachProvider
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall PktMonAttachProvider(HANDLE NmrBindingHandle, PVOID ClientBindingContext, __int64 a3)
{
  __int64 v4; // rax
  unsigned __int32 v6; // ebx
  PVOID ProviderBindingContext; // [rsp+50h] [rbp+18h] BYREF

  ProviderBindingContext = 0LL;
  v4 = *(_QWORD *)(a3 + 32);
  if ( v4 && *(_WORD *)(v4 + 4) != 1 || *((_QWORD *)&xmmword_140122890 + 1) )
  {
    v6 = -1073741127;
    goto LABEL_4;
  }
  if ( RunRefCacheAware )
  {
    ExReInitializeRundownProtectionCacheAware(RunRefCacheAware);
  }
  else
  {
    RunRefCacheAware = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'rdMP');
    if ( !RunRefCacheAware )
    {
      v6 = -1073741801;
      goto LABEL_4;
    }
  }
  v6 = NmrClientAttachProvider(
         NmrBindingHandle,
         ClientBindingContext,
         &PktMonClientDispatch,
         &ProviderBindingContext,
         (const void **)&xmmword_140122890 + 1);
  if ( !v6 )
  {
    KeWaitForSingleObject(&PktMonCompMutex, Executive, 0, 0, 0LL);
    *(_QWORD *)&xmmword_140122890 = ProviderBindingContext;
    ((void (*)(void))qword_140122878)();
    KeReleaseMutex(&PktMonCompMutex, 0);
    return v6;
  }
LABEL_4:
  if ( RunRefCacheAware )
  {
    ExFreeCacheAwareRundownProtection(RunRefCacheAware);
    RunRefCacheAware = 0LL;
  }
  return v6;
}
