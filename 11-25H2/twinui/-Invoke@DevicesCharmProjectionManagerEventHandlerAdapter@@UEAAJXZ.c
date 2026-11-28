/*
 * XREFs of ?Invoke@DevicesCharmProjectionManagerEventHandlerAdapter@@UEAAJXZ @ 0x1802F9B00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A6BE4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DevicesCharmProjectionManagerEventHandlerAdapter::Invoke(
        DevicesCharmProjectionManagerEventHandlerAdapter *this)
{
  void *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v3);
  if ( (int)AgileGitPtr::CopyLocal(
              (DevicesCharmProjectionManagerEventHandlerAdapter *)((char *)this + 48),
              &GUID_96466650_5aa4_4148_9851_4001554daae8,
              &v3) >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 24LL))(v3);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v3);
  return 0LL;
}
