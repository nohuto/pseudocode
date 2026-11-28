/*
 * XREFs of ?Initialize@CDataTransferBrokerCallbacks@@UEAAJPEAUHWND__@@KPEAPEAUISharePlatformHost@@@Z @ 0x1802EFED0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     WPP_SF_qdq @ 0x1802F16E0 (WPP_SF_qdq.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::Initialize(
        CDataTransferBrokerCallbacks *this,
        HWND a2,
        int a3,
        struct ISharePlatformHost **a4)
{
  __int64 v6; // rdx
  __int64 v7; // r8

  *((_QWORD *)this + 10) = a2;
  *((_DWORD *)this + 22) = a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 9);
  *a4 = (struct ISharePlatformHost *)*((_QWORD *)this + 9);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qdq(*((_QWORD *)WPP_GLOBAL_Control + 12), v6, v7, (char *)this - 64, 0, *((_QWORD *)this + 10));
  }
  return 0LL;
}
