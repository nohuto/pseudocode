/*
 * XREFs of CCrashDetector::CLambdaHandler__lambda_b82cb06509c56e0af9b413c891e241e7___::_CLambdaHandler__lambda_b82cb06509c56e0af9b413c891e241e7___ @ 0x180150298
 * Callers:
 *     CCrashDetector::CLambdaHandler__lambda_b82cb06509c56e0af9b413c891e241e7___::_scalar_deleting_destructor_ @ 0x1801518D0 (CCrashDetector--CLambdaHandler__lambda_b82cb06509c56e0af9b413c891e241e7___--_scalar_deleting_des.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180077820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_180077820.c)
 */

void **__fastcall CCrashDetector::CLambdaHandler__lambda_b82cb06509c56e0af9b413c891e241e7___::_CLambdaHandler__lambda_b82cb06509c56e0af9b413c891e241e7___(
        _QWORD *a1)
{
  __int64 v2; // rcx
  void **result; // rax

  v2 = a1[1];
  if ( v2 )
  {
    a1[1] = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(v2);
  }
  result = &CCrashDetector::CHandler::`vftable';
  *a1 = &CCrashDetector::CHandler::`vftable';
  return result;
}
