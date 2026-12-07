/*
 * XREFs of ?v_ShutdownServices@LockScreenDirectorServiceProviderImpl@@MEAAJPEAUIProfferService@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StopDirectorThread@LockScreenDirectorServiceProviderImpl@@AEAAXXZ
 */

__int64 __fastcall LockScreenDirectorServiceProviderImpl::v_ShutdownServices(
        RTL_SRWLOCK *this,
        struct IProfferService *a2)
{
  NTSTATUS v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int Buffer; // [rsp+40h] [rbp+8h] BYREF

  Buffer = 0;
  v3 = RtlPublishWnfStateData(WNF_SHEL_LOCKSCREENDIRECTOR_SERVICEPROVIDER_ACTIVE, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      105LL,
      (__int64)"pcshell\\twinui\\lockscreenservice\\lockscreendirectorserviceproviderimpl.cpp",
      (const char *)(unsigned int)v3);
  }
  LockScreenDirectorServiceProviderImpl::StopDirectorThread(this - 6);
  return 0LL;
}
