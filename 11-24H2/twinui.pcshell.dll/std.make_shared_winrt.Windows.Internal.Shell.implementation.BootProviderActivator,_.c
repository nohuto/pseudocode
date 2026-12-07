/*
 * XREFs of ??$make_shared@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@$$V@std@@YA?AV?$shared_ptr@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@0@XZ
 * Callers:
 *     ?CreateInstance@RemoteSessionWindowManagerFactory@implementation@Shell@Internal@Windows@winrt@@SA?AURemoteSessionWindowManager@3456@W4Mode@CloudPCHelpers@@@Z
 * Callees:
 *     ??0?$weak_ptr@VCAppThumbnailWindow@@@std@@QEAA@AEBV01@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 */

_QWORD *__fastcall std::make_shared<winrt::Windows::Internal::Shell::implementation::BootProviderActivator,>(
        _QWORD *a1)
{
  __int64 v2; // rax
  std::_Ref_count_base *v3; // rbx
  __int64 *v4; // rax
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  std::_Ref_count_base *v8; // rcx
  _QWORD v10[2]; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v11[4]; // [rsp+38h] [rbp-20h] BYREF
  char *v12; // [rsp+60h] [rbp+8h]

  v12 = (char *)operator new(88LL);
  *(_OWORD *)v12 = 0LL;
  *((_DWORD *)v12 + 2) = 1;
  *((_DWORD *)v12 + 3) = 1;
  *(_QWORD *)v12 = &std::_Ref_count_obj2<winrt::Windows::Internal::Shell::implementation::BootProviderActivator>::`vftable';
  *((_QWORD *)v12 + 3) = 0LL;
  *((_QWORD *)v12 + 4) = 0LL;
  *((_QWORD *)v12 + 5) = 0LL;
  *((_QWORD *)v12 + 6) = 0LL;
  *((_QWORD *)v12 + 7) = 0LL;
  *((_QWORD *)v12 + 2) = &winrt::Windows::Internal::Shell::implementation::BootProviderActivator::`vftable';
  *((_QWORD *)v12 + 8) = 0LL;
  *((_QWORD *)v12 + 9) = 0LL;
  v12[80] = 0;
  *((_DWORD *)v12 + 21) = 0;
  *a1 = v12 + 16;
  a1[1] = v12;
  if ( v12 != (char *)-16LL )
  {
    v2 = *((_QWORD *)v12 + 7);
    if ( !v2 || !*(_DWORD *)(v2 + 8) )
    {
      _InterlockedAdd((volatile signed __int32 *)v12 + 2, 1u);
      v3 = (std::_Ref_count_base *)a1[1];
      v10[1] = v3;
      v10[0] = v12 + 16;
      v4 = std::weak_ptr<CAppThumbnailWindow>::weak_ptr<CAppThumbnailWindow>(v11, v10);
      v6 = *v4;
      *v4 = *(_QWORD *)(v5 + 32);
      *(_QWORD *)(v5 + 32) = v6;
      v7 = v4[1];
      v4[1] = *(_QWORD *)(v5 + 40);
      v8 = v11[1];
      *(_QWORD *)(v5 + 40) = v7;
      if ( v8 )
      {
        std::_Ref_count_base::_Decwref(v8);
      }
      if ( v3 )
      {
        std::_Ref_count_base::_Decref(v3);
      }
    }
  }
  return a1;
}
