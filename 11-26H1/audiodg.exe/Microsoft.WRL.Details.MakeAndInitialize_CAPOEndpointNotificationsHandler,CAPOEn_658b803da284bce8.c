/*
 * XREFs of ??$MakeAndInitialize@VCAPOEndpointNotificationsHandler@@V1@AEAPEAUIMMDevice@@@Details@WRL@Microsoft@@YAJPEAPEAVCAPOEndpointNotificationsHandler@@AEAPEAUIMMDevice@@@Z
 * Callers:
 *     ?GetEndpointNotificationHandler@CAPOProcessingHost@@AEAAJPEAUIMMDevice@@PEAPEAVCAPOEndpointNotificationsHandler@@@Z
 * Callees:
 *     ??0CAPOEndpointNotificationsHandler@@QEAA@XZ
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIMMDevice@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAPOEndpointNotificationsHandler,CAPOEndpointNotificationsHandler,IMMDevice * &>(
        __int64 **a1,
        __int64 *a2)
{
  void *v4; // rax
  __int64 *v6; // rbx
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(192LL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v4;
  if ( v4 )
  {
    v6 = (__int64 *)CAPOEndpointNotificationsHandler::CAPOEndpointNotificationsHandler((CAPOEndpointNotificationsHandler *)v4);
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::operator=(v6 + 5, (struct IMMDevice *)*a2);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64 *))(*v6 + 8))(v6);
    }
    *a1 = v6;
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64 *))(*v6 + 16))(v6);
    }
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>(&v7);
    return 2147942414LL;
  }
}
