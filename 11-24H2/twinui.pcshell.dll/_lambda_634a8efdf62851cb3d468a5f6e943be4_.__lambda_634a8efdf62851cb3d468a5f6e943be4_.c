/*
 * XREFs of _lambda_634a8efdf62851cb3d468a5f6e943be4_::__lambda_634a8efdf62851cb3d468a5f6e943be4_
 * Callers:
 *     CreationThreadDispatcher::RunAsync__lambda_6bd17a0f38fc15379b652e4a7dca1691___
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4___::_CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4___
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     _lambda_6bd17a0f38fc15379b652e4a7dca1691_::__lambda_6bd17a0f38fc15379b652e4a7dca1691_
 */

void __fastcall lambda_634a8efdf62851cb3d468a5f6e943be4_::__lambda_634a8efdf62851cb3d468a5f6e943be4_(__int64 a1)
{
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((volatile int **)(a1 + 24));
  lambda_6bd17a0f38fc15379b652e4a7dca1691_::__lambda_6bd17a0f38fc15379b652e4a7dca1691_((CWin32ApplicationView **)a1);
}
