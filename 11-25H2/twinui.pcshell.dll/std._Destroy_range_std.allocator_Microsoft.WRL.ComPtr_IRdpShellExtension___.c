/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$ComPtr@UIRdpShellExtension@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIRdpShellExtension@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIRdpShellExtension@@@WRL@Microsoft@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEBV?$ComPtr@UIRdpShellExtension@@@WRL@Microsoft@@@?$vector@V?$ComPtr@UIRdpShellExtension@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIRdpShellExtension@@@WRL@Microsoft@@@std@@@std@@AEAAPEAV?$ComPtr@UIRdpShellExtension@@@WRL@Microsoft@@QEAV234@AEBV234@@Z
 *     ??$_Uninitialized_move@PEAV?$ComPtr@UIRdpShellExtension@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIRdpShellExtension@@@WRL@Microsoft@@@std@@@std@@YAPEAV?$ComPtr@UIRdpShellExtension@@@WRL@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@V?$ComPtr@UIRdpShellExtension@@@WRL@Microsoft@@@0@@Z
 *     ??1?$vector@V?$ComPtr@UIRdpShellExtension@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIRdpShellExtension@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ
 *     ??1RdpShellExtensionHost@@UEAA@XZ
 *     ?StopAllRdpShellExtensions@RdpShellExtensionHost@@IEAAJXZ
 *     _std::vector_Microsoft::WRL::ComPtr_IRdpShellExtension__std::allocator_Microsoft::WRL::ComPtr_IRdpShellExtension_____::_Emplace_reallocate_Microsoft::WRL::ComPtr_IRdpShellExtension__const_&__::_1_::catch$1
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IRdpShellExtension>>>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 *v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = Microsoft::WRL::ComPtr<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>::InternalRelease(v3++);
    }
    while ( v3 != a2 );
  }
  return result;
}
