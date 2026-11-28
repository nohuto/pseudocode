/*
 * XREFs of ?TransitionToApp@ComponentUIHostedActivationManager@@UEAAJXZ @ 0x18029B640
 * Callers:
 *     _lambda_2386dfe53d7820f4d7f574805ed01fea_::operator() @ 0x180298B90 (_lambda_2386dfe53d7820f4d7f574805ed01fea_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::TransitionToApp(ComponentUIHostedActivationManager *this)
{
  __int64 v2; // rdx
  int *v3; // rsi
  int v4; // eax
  unsigned int v5; // ebx
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 174) )
  {
    v7 = (const char *)*((unsigned int *)this + 38);
    if ( (int)v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x23C,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v7);
  }
  else
  {
    v2 = *((_QWORD *)this + 42);
    v3 = (int *)((char *)this + 152);
    *((_BYTE *)this + 174) = 1;
    if ( v2 && *v3 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 24) + 136LL))(*((_QWORD *)this + 24));
      v5 = v4;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x230,
          (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          (const char *)(unsigned int)v4);
        return v5;
      }
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 29) + 24LL))(*((_QWORD *)this + 29));
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 43) + 64LL))(
      *((_QWORD *)this + 43),
      (unsigned int)*v3,
      *((_QWORD *)this + 45));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 45);
    SetEvent(*((HANDLE *)this + 32));
  }
  return 0LL;
}
