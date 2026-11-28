/*
 * XREFs of ?AddRef@CReadOnlyRandomAccessStream@@WBI@EAAKXZ @ 0x18012DDE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CReadOnlyRandomAccessStream::AddRef(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::AddRef(a1 - 24);
}
