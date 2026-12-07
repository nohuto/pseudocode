/*
 * XREFs of ?Release@UniqueExtendedExecutionSession@@UEAAKXZ
 * Callers:
 *     ?Release@UniqueExtendedExecutionSession@@W7EAAKXZ
 *     ?Release@UniqueExtendedExecutionSession@@WCI@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall UniqueExtendedExecutionSession::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase>::Release(
           this,
           a2);
}
