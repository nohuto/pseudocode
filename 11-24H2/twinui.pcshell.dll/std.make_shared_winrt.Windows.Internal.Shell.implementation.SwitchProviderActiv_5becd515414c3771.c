/*
 * XREFs of ??$make_shared@USwitchProviderActivator@implementation@Shell@Internal@Windows@winrt@@AEAV?$shared_ptr@URemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@YA?AV?$shared_ptr@USwitchProviderActivator@implementation@Shell@Internal@Windows@winrt@@@0@AEAV?$shared_ptr@URemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@@0@@Z
 * Callers:
 *     ?CreateInstance@RemoteSessionWindowManagerFactory@implementation@Shell@Internal@Windows@winrt@@SA?AURemoteSessionWindowManager@3456@W4Mode@CloudPCHelpers@@@Z
 * Callees:
 *     ??$?0AEAV?$shared_ptr@URemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@@std@@@?$_Ref_count_obj2@USwitchProviderActivator@implementation@Shell@Internal@Windows@winrt@@@std@@QEAA@AEAV?$shared_ptr@URemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@@1@@Z
 *     ??0?$weak_ptr@VCAppThumbnailWindow@@@std@@QEAA@AEBV01@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 */

_QWORD *__fastcall std::make_shared<winrt::Windows::Internal::Shell::implementation::SwitchProviderActivator,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection> &>(
        _QWORD *a1,
        _QWORD *a2)
{
  volatile signed __int32 *v4; // rax
  __int64 v5; // rcx
  std::_Ref_count_base *v6; // rbx
  __int64 *v7; // rax
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  std::_Ref_count_base *v11; // rcx
  _QWORD v13[2]; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v14[4]; // [rsp+38h] [rbp-20h] BYREF
  void *v15; // [rsp+60h] [rbp+8h]

  v15 = operator new(112LL);
  v4 = (volatile signed __int32 *)std::_Ref_count_obj2<winrt::Windows::Internal::Shell::implementation::SwitchProviderActivator>::_Ref_count_obj2<winrt::Windows::Internal::Shell::implementation::SwitchProviderActivator>(
                                    (__int64)v15,
                                    a2);
  a1[1] = v4;
  *a1 = v4 + 4;
  if ( v4 != (volatile signed __int32 *)-16LL )
  {
    v5 = *((_QWORD *)v4 + 7);
    if ( !v5 || !*(_DWORD *)(v5 + 8) )
    {
      if ( v4 )
      {
        _InterlockedIncrement(v4 + 2);
      }
      v6 = (std::_Ref_count_base *)a1[1];
      v13[1] = v6;
      v13[0] = v4 + 4;
      v7 = std::weak_ptr<CAppThumbnailWindow>::weak_ptr<CAppThumbnailWindow>(v14, v13);
      v9 = *v7;
      *v7 = *(_QWORD *)(v8 + 32);
      *(_QWORD *)(v8 + 32) = v9;
      v10 = v7[1];
      v7[1] = *(_QWORD *)(v8 + 40);
      v11 = v14[1];
      *(_QWORD *)(v8 + 40) = v10;
      if ( v11 )
      {
        std::_Ref_count_base::_Decwref(v11);
      }
      if ( v6 )
      {
        std::_Ref_count_base::_Decref(v6);
      }
    }
  }
  return a1;
}
