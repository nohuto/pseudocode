/*
 * XREFs of ?GetFrameworkViewType@CImmersiveApp@@UEAAJPEAW4FRAMEWORK_VIEW_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFrameworkViewTypeInternal@CImmersiveApp@@UEAA?AW4FRAMEWORK_VIEW_TYPE@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImmersiveApp::GetFrameworkViewType(CImmersiveApp *this, enum FRAMEWORK_VIEW_TYPE *a2)
{
  __int64 (*v4)(void); // rax
  int FrameworkViewTypeInternal; // eax
  RTL_SRWLOCK *v6; // rcx

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v4 = *(__int64 (**)(void))(*((_QWORD *)this + 1) + 616LL);
  if ( (char *)v4 == (char *)CImmersiveApp::GetFrameworkViewTypeInternal )
  {
    FrameworkViewTypeInternal = CImmersiveApp::GetFrameworkViewTypeInternal((__int64)this + 8);
  }
  else
  {
    FrameworkViewTypeInternal = v4();
  }
  v6 = CApplicationManagerUtility::g_pIAMGlobals;
  *(_DWORD *)a2 = FrameworkViewTypeInternal;
  ReleaseSRWLockShared(v6);
  return 0LL;
}
