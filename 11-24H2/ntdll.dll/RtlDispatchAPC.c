/*
 * XREFs of RtlDispatchAPC
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlActivateActivationContextUnsafeFast
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlReleaseActivationContext
 */

void RtlDispatchAPC(PAPCFUNC ApcRoutine, PVOID Parameter, HANDLE ActxContext)
{
  _QWORD v6[2]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v7; // [rsp+30h] [rbp-48h]
  __int128 v8; // [rsp+40h] [rbp-38h]
  __int128 v9; // [rsp+50h] [rbp-28h]
  __int64 v10; // [rsp+60h] [rbp-18h]

  v6[0] = 72LL;
  v6[1] = 1LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( ActxContext == (HANDLE)-1LL )
  {
    ((void (__fastcall *)(PVOID))ApcRoutine)(Parameter);
  }
  else
  {
    RtlActivateActivationContextUnsafeFast((PTP_CALLBACK_INSTANCE)v6, (__int64)ActxContext);
    ((void (__fastcall *)(PVOID))ApcRoutine)(Parameter);
    RtlDeactivateActivationContextUnsafeFast((__int64)v6);
    RtlReleaseActivationContext((PACTIVATION_CONTEXT)ActxContext);
  }
}
