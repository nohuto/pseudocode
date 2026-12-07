/*
 * XREFs of ?RuntimeClassInitialize@CProjectionManager@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCProjectionManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z
 */

__int64 __fastcall CProjectionManager::RuntimeClassInitialize(CProjectionManager *this)
{
  __int64 result; // rax
  CCriticalFailureHandler *v2; // rcx
  int v3; // [rsp+40h] [rbp+8h] BYREF

  *((_QWORD *)this + 32) = 0LL;
  result = CImmersiveShellComponent::RegisterServiceInformation(
             (CProjectionManager *)((char *)this + 72),
             &IID_IProjectionManager);
  v3 = result;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v2, &v3);
    result = (unsigned int)v3;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( (int)result < 0 && (_DWORD)result != -2147024882 && (_DWORD)result != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      v2,
      &v3,
      L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      244,
      0LL);
    return (unsigned int)v3;
  }
  return result;
}
