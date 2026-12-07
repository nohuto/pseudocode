/*
 * XREFs of ?ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AEAAXXZ
 * Callers:
 *     ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z
 *     ?DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z
 *     ?StartNewConnection@ProjectCharmSession@@UEAAJPEBG@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(ProjectCharmSession *this)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx

  v1 = (__int64 *)((char *)this + 192);
  v2 = *((_QWORD *)this + 24);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v1);
  }
}
