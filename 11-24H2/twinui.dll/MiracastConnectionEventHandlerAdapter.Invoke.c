/*
 * XREFs of ?Invoke@MiracastConnectionEventHandlerAdapter@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall MiracastConnectionEventHandlerAdapter::Invoke(MiracastConnectionEventHandlerAdapter *this)
{
  void *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v3);
  if ( (int)AgileGitPtr::CopyLocal(
              (MiracastConnectionEventHandlerAdapter *)((char *)this + 48),
              &GUID_05fc786d_eb22_47a3_90a9_fd5ea5691da4,
              &v3) >= 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 24LL))(v3);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v3);
  return 0LL;
}
