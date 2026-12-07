/*
 * XREFs of ?TryStart@?$consume_WindowsUdk_UI_Shell_IConversation@UIConversation@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4MessageReceiverThreadingModel@Shell@UI@WindowsUdk@3@AEBUValueSet@Collections@Foundation@Windows@3@@Z
 * Callers:
 *     ??R_lambda_4c6e5076c835e9ca8cf481b1dee0d894_@@QEBA@XZ
 *     ??R_lambda_a092c82a3d1833cb67e7b87184111625_@@QEBA@XZ
 *     UnderlayInstance::OnInitializingAsync$_ResumeCoro$1
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall winrt::impl::consume_WindowsUdk_UI_Shell_IConversation<winrt::WindowsUdk::UI::Shell::IConversation>::TryStart(
        __int64 **a1,
        unsigned int *a2,
        __int64 *a3)
{
  __int64 *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rax
  signed int v7; // eax
  unsigned int v9; // [rsp+30h] [rbp-28h] BYREF
  __int128 v10; // [rsp+38h] [rbp-20h]
  char v11; // [rsp+60h] [rbp+8h] BYREF
  signed int v12; // [rsp+78h] [rbp+20h] BYREF

  v3 = *a1;
  v4 = *a3;
  v5 = *a2;
  v9 = 0;
  v11 = 0;
  v6 = *v3;
  v10 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, char *))(v6 + 48))(v3, v5, v4, &v11);
  winrt::check_hresult(&v12, v7, &v9);
  return v11;
}
