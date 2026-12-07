/*
 * XREFs of ?GetWindows@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     _lambda_3244086198da98ac0fb1ddcbac704197_::operator()
 * Callees:
 *     ?GetWindowsInternal@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImmersiveApp::GetWindows(__int64 a1, unsigned int a2, __int64 a3, __int64 *a4)
{
  _QWORD *v8; // rcx
  __int64 (__fastcall *v9)(_QWORD *, __int64, __int64, __int64 *); // rax
  unsigned int WindowsInternal; // eax
  unsigned int v11; // ebx

  *a4 = 0LL;
  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v8 = (_QWORD *)(a1 + 24);
  v9 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, __int64 *))(*(_QWORD *)(a1 + 24) + 352LL);
  if ( v9 == CImmersiveApp::GetWindowsInternal )
  {
    WindowsInternal = CImmersiveApp::GetWindowsInternal(v8, a2, a3, a4);
  }
  else
  {
    WindowsInternal = v9(v8, a2, a3, a4);
  }
  v11 = WindowsInternal;
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  return v11;
}
