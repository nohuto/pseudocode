/*
 * XREFs of ?SetDirectorReference@LockScreenDirectorServiceProviderImpl@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Initialize@UILockScreenDirector@@@AgileGitPtr@@QEAAJAEBV?$ComPtr@UILockScreenDirector@@@WRL@Microsoft@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LockScreenDirectorServiceProviderImpl::SetDirectorReference(
        LockScreenDirectorServiceProviderImpl *this,
        struct IUnknown *a2)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  IUnknown *v7; // rcx
  int v8; // eax
  __int64 v9; // r9
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  IUnknown *v13; // [rsp+38h] [rbp+10h] BYREF
  RTL_SRWLOCK *v14; // [rsp+40h] [rbp+18h] BYREF

  v13 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IUnknown **))QueryInterface)(
         a2,
         &GUID_6119bcc6_cac2_4d37_9bbf_76a34697e7fb,
         &v13);
  v6 = v5;
  if ( v5 >= 0 )
  {
    wil::AcquireSRWLockExclusive(&v14, (RTL_SRWLOCK *)this + 18);
    v8 = AgileGitPtr::Initialize<ILockScreenDirector>((__int64 *)this + 19, &v13);
    v6 = v8;
    if ( v8 >= 0 )
    {
      if ( *((_QWORD *)this + 19) )
      {
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v14);
        SetEvent(*((HANDLE *)this + 17));
        v6 = 0;
        goto LABEL_11;
      }
      v6 = -2147418113;
      v9 = 2147549183LL;
      v10 = 76LL;
    }
    else
    {
      v9 = (unsigned int)v8;
      v10 = 75LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"pcshell\\twinui\\lockscreenservice\\lockscreendirectorserviceproviderimpl.cpp",
      (const char *)v9);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v14);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    return v6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    69LL,
    (__int64)"pcshell\\twinui\\lockscreenservice\\lockscreendirectorserviceproviderimpl.cpp",
    (const char *)(unsigned int)v5);
  v7 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    ((void (__fastcall *)(IUnknown *))v7->lpVtbl->Release)(v7);
  }
  return v6;
}
