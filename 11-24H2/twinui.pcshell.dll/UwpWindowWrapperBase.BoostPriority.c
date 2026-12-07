/*
 * XREFs of ?BoostPriority@UwpWindowWrapperBase@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_2a43ebb49f2e9221dd99f0faba3896bb____long_&__lambda_2a43ebb49f2e9221dd99f0faba3896bb___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UwpWindowWrapperBase::BoostPriority(UwpWindowWrapperBase *this)
{
  DWORD CurrentThreadId; // esi
  HRESULT ApartmentType; // eax
  unsigned int v3; // edi
  int v4; // edi
  __int64 result; // rax
  volatile signed __int32 **v6; // rax
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rcx
  const char *v9; // r9
  int v10; // [rsp+20h] [rbp-38h]
  char *v11; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  APTTYPE pAptType; // [rsp+60h] [rbp+8h] BYREF
  char *v14; // [rsp+68h] [rbp+10h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+70h] [rbp+18h] BYREF
  volatile signed __int32 *v16; // [rsp+78h] [rbp+20h] BYREF

  v11 = (char *)this - 40;
  CurrentThreadId = GetCurrentThreadId();
  pAptType = APTTYPE_STA;
  pAptQualifier = APTTYPEQUALIFIER_NONE;
  ApartmentType = CoGetApartmentType(&pAptType, &pAptQualifier);
  try
  {
    if ( ApartmentType < 0 || pAptType == APTTYPE_STA || pAptType == APTTYPE_MAINSTA )
    {
      v3 = 0;
    }
    else
    {
      v3 = 4;
    }
    LODWORD(v14) = 0;
    v6 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_2a43ebb49f2e9221dd99f0faba3896bb____long____lambda_2a43ebb49f2e9221dd99f0faba3896bb___(
           &v16,
           (__int64)&v14,
           &v11);
    v7 = (__int64)*v6;
    *v6 = 0LL;
    v8 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v8);
    }
    v4 = SHTaskPoolQueueTask(v3, 32LL, CurrentThreadId, 0LL, v7, 0LL);
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    if ( v4 >= 0 )
    {
      v4 = (int)v14;
    }
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2261LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
        (const char *)(unsigned int)v4,
        v10);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8D9,
                           (unsigned int)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
                           v9);
  }
  return result;
}
