/*
 * XREFs of ?GetViewForHwnd@ApplicationViewManagerVisibilityDebouncer@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z
 *     ??1CAutoSRWSharedLock@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?IsEqualByHwnd@@YA_NPEAUHWND__@@PEAUIApplicationView@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ApplicationViewManagerVisibilityDebouncer::GetViewForHwnd(
        ApplicationViewManagerVisibilityDebouncer *this,
        HWND a2,
        struct IApplicationView **a3)
{
  int v6; // esi
  __int64 *v7; // rbx
  __int64 *v8; // rdi
  RTL_SRWLOCK *v10; // [rsp+40h] [rbp+8h] BYREF

  v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 48LL))(*((_QWORD *)this + 18));
  if ( v6 < 0 )
  {
    CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&v10, (RTL_SRWLOCK *)this + 21);
    v7 = (__int64 *)*((_QWORD *)this + 22);
    v8 = &v7[*((_QWORD *)this + 23)];
    while ( v7 != v8 )
    {
      if ( (unsigned __int8)IsEqualByHwnd(a2, (struct IApplicationView *)*v7) )
      {
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v7);
        *a3 = (struct IApplicationView *)*v7;
        CAutoSRWSharedLock::~CAutoSRWSharedLock(&v10);
        return 0LL;
      }
      ++v7;
    }
    CAutoSRWSharedLock::~CAutoSRWSharedLock(&v10);
  }
  return (unsigned int)v6;
}
