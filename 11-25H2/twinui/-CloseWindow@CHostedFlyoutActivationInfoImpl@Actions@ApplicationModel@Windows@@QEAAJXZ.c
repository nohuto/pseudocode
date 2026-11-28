/*
 * XREFs of ?CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ @ 0x18015EBB8
 * Callers:
 *     ?_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ @ 0x1801649E8 (-_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ.c)
 *     ?_CompleteAction@CRemoveAppointmentOperation@@AEAAJ_N@Z @ 0x180164A54 (-_CompleteAction@CRemoveAppointmentOperation@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A6BE4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::CloseWindow(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *this)
{
  AgileGitPtr *v1; // rdi
  int v2; // ebx
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v1 = (Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *)((char *)this + 120);
  v2 = 0;
  if ( *((_QWORD *)this + 15) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v4);
    v2 = AgileGitPtr::CopyLocal(v1, &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, &v4);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v4 + 328LL))(v4);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v4);
  return (unsigned int)v2;
}
