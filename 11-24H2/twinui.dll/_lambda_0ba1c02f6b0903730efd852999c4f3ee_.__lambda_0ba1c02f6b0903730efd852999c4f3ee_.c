/*
 * XREFs of _lambda_0ba1c02f6b0903730efd852999c4f3ee_::__lambda_0ba1c02f6b0903730efd852999c4f3ee_
 * Callers:
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0ba1c02f6b0903730efd852999c4f3ee__&_::_CTaskWrapper__lambda_0ba1c02f6b0903730efd852999c4f3ee__&_
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_0ba1c02f6b0903730efd852999c4f3ee_::__lambda_0ba1c02f6b0903730efd852999c4f3ee_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1);
}
