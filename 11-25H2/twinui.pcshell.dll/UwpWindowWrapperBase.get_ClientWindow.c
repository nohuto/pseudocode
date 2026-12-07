/*
 * XREFs of ?get_ClientWindow@UwpWindowWrapperBase@@UEAAJPEAI@Z
 * Callers:
 *     ??$FindEx@VCTaskWindowFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@@@@@QEBAJAEBVCTaskWindowFinder@@AEBV?$ComPtr@UITaskWindow@@@WRL@Microsoft@@PEA_K_K@Z
 *     ?_FindTaskWindow@CImmersiveWindowCollection@CImmersiveApp@@AEBAJAEBVCTaskWindowFinder@@PEA_K@Z
 *     ?ContainsWindow@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NAEBVCTaskWindowFinder@@@Z
 *     ?GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ
 *     ?MatchByWindow@CImmersiveApp@@UEBA_NAEBVCTaskWindowFinder@@W4MatchByWindowFlags@@@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UwpWindowWrapperBase::get_ClientWindow(UwpWindowWrapperBase *this, unsigned int *a2)
{
  __int64 v4; // rcx
  unsigned int (__fastcall *v5)(UwpWindowWrapperBase *__hidden); // rax
  const char *v6; // r9
  unsigned int v7; // eax
  unsigned int v8; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *SRWLock; // [rsp+30h] [rbp+8h]

  v4 = *((_QWORD *)this + 29);
  try
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 216LL))(v4);
    v5 = *(unsigned int (__fastcall **)(UwpWindowWrapperBase *__hidden))(*((_QWORD *)this - 4) + 256LL);
    if ( v5 == UwpWindowWrapperBase::GetWindowId )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 29) + 232LL))(*((_QWORD *)this + 29));
      v7 = *((_DWORD *)this + 62);
    }
    else
    {
      v7 = v5((UwpWindowWrapperBase *)((char *)this - 32));
    }
    *a2 = v7;
    v8 = 0;
    if ( !v7 )
    {
      v8 = -2147023728;
    }
    if ( SRWLock )
    {
      ReleaseSRWLockShared(SRWLock);
    }
    result = v8;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9F7,
                           (unsigned int)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
                           v6);
  }
  return result;
}
