/*
 * XREFs of ??1DispatcherQueueHelper@@QEAA@XZ
 * Callers:
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z
 *     ?reset@?$unique_ptr@VDispatcherQueueHelper@@U?$default_delete@VDispatcherQueueHelper@@@wistd@@@wistd@@QEAAXPEAVDispatcherQueueHelper@@@Z
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?ShutdownQueueAsync@?$consume_Windows_System_IDispatcherQueueController@UIDispatcherQueueController@System@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall DispatcherQueueHelper::~DispatcherQueueHelper(DispatcherQueueHelper *this)
{
  _DWORD *v2; // rax
  __int64 v3; // rbx
  signed int v4; // eax
  __int64 v5; // r8
  __int64 v6; // [rsp+20h] [rbp-60h] BYREF
  __int64 v7; // [rsp+28h] [rbp-58h] BYREF
  unsigned int v8; // [rsp+30h] [rbp-50h] BYREF
  __int128 v9; // [rsp+38h] [rbp-48h]
  MSG Msg; // [rsp+48h] [rbp-38h] BYREF

  winrt::impl::consume_Windows_System_IDispatcherQueueController<winrt::Windows::System::IDispatcherQueueController>::ShutdownQueueAsync(
    (__int64 *)this,
    &v6);
  v2 = operator new(0x10uLL);
  v3 = (__int64)v2;
  if ( v2 )
  {
    v2[2] = 1;
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *(_QWORD *)v2 = &winrt::impl::delegate<winrt::Windows::Foundation::AsyncActionCompletedHandler,_lambda_82184bc1f5b6a1b265ec6728bdf25fe2_>::`vftable';
  }
  else
  {
    v3 = 0LL;
  }
  v7 = v3;
  v8 = 0;
  v9 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 48LL))(v6, v3);
  if ( v4 < 0 )
  {
    winrt::throw_hresult(v4, &v8, v5);
  }
  if ( v3 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v7);
  }
  memset(&Msg, 0, sizeof(Msg));
  while ( GetMessageW(&Msg, 0LL, 0, 0) )
  {
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
  }
  winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v6);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(this);
}
