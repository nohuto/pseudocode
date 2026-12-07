/*
 * XREFs of ?UpdateHostedApplicationState@CApplicationManager@@QEAAJPEBG_KKHPEAPEAVCApplication@@PEAH@Z
 * Callers:
 *     ?OnHostedAppStateChanged@CApplicationManager@@QEAAJPEBG_KKH@Z
 * Callees:
 *     ?GetApplication@CApplicationManager@@QEAAJPEBG_KKPEAPEAVCApplication@@HPEAH@Z
 *     ?UpdateHostedAppState@CApplication@@QEAAJHPEAH@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::UpdateHostedApplicationState(
        CApplicationManager *this,
        const unsigned __int16 *a2,
        __int64 a3,
        int a4,
        int a5,
        struct CApplication **a6,
        int *a7)
{
  CApplication *v11; // r14
  BOOL v12; // r15d
  int Application; // ebx
  struct CApplication *v14; // rdi
  int v16; // [rsp+40h] [rbp-38h] BYREF
  CApplication *v17[3]; // [rsp+48h] [rbp-30h] BYREF
  int v18; // [rsp+80h] [rbp+8h] BYREF

  v11 = (CApplicationManager *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v17[1] = v11;
  v17[0] = 0LL;
  v18 = 0;
  v16 = 0;
  v12 = 1;
  Application = CApplicationManager::GetApplication(this, a2, a3, a4, v17, 1, &v18);
  if ( Application >= 0 )
  {
    v14 = v17[0];
    Application = CApplication::UpdateHostedAppState(v17[0], a5, &v16);
    if ( Application >= 0 )
    {
      if ( !v18 )
      {
        v12 = v16 != 0;
      }
      *a7 = v12;
      *a6 = v14;
    }
  }
  if ( v11 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)v11);
  }
  return (unsigned int)Application;
}
