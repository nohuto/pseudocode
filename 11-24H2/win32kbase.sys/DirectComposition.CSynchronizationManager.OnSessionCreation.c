/*
 * XREFs of ?OnSessionCreation@CSynchronizationManager@DirectComposition@@SAJXZ
 * Callers:
 *     DCompositionSessionInitialize
 * Callees:
 *     ??_GCSynchronizationManager@DirectComposition@@IEAAPEAXI@Z
 *     ?Initialize@CSynchronizationManager@DirectComposition@@IEAAJXZ
 *     DirectComposition::Memory::AllocateAndClear_1
 *     memset
 */

__int64 DirectComposition::CSynchronizationManager::OnSessionCreation(void)
{
  __int64 DCompSessionState; // rsi
  DirectComposition::CSynchronizationManager *v1; // rax
  DirectComposition::CSynchronizationManager *v2; // rbx
  int v3; // edi

  DCompSessionState = W32GetDCompSessionState();
  v1 = (DirectComposition::CSynchronizationManager *)DirectComposition::Memory::AllocateAndClear_1(0x218uLL);
  v2 = v1;
  if ( v1 )
  {
    memset(v1, 0, 0x218uLL);
    v3 = DirectComposition::CSynchronizationManager::Initialize(v2);
    if ( v3 < 0 )
    {
      DirectComposition::CSynchronizationManager::`scalar deleting destructor'((char **)v2);
    }
    else
    {
      *(_QWORD *)(DCompSessionState + 24) = v2;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v3;
}
