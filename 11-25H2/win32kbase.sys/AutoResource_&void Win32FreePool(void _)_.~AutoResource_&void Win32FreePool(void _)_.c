/*
 * XREFs of ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 * Callers:
 *     ??1MouseInterceptState@CMouseProcessor@@QEAA@XZ
 *     ?CreateSystemOwnerSecurityDescriptor@@YAPEAXXZ
 *     EtwTraceTrappedAppContainerRender
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>(char **a1)
{
  char *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    GreDeleteFastMutex(v2);
    *a1 = 0LL;
  }
}
