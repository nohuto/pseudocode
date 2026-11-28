/*
 * XREFs of ?QueryService@CTargetViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180125C70
 * Callers:
 *     <none>
 * Callees:
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800250BC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025140 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTargetViewSizePreference::QueryService(
        CTargetViewSizePreference *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  CWRLObjectWithGITSite *v4; // rcx
  __int64 v5; // rax
  unsigned __int32 Service; // ebx
  void **v10; // rax
  void *v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = (CTargetViewSizePreference *)((char *)this - 40);
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_LaunchTargetViewSizePreference.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_LaunchTargetViewSizePreference.Revision )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_LaunchTargetViewSizePreference.SubAuthority;
  if ( v5 )
  {
    v10 = CWRLObjectWithGITSite::SiteUnk(v4, v12);
    Service = IUnknown_QueryService((IUnknown *)*v10, a2, a3, a4);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v12);
  }
  else
  {
    return (**(unsigned int (__fastcall ***)(CWRLObjectWithGITSite *, const struct _GUID *, void **))v4)(v4, a3, a4);
  }
  return Service;
}
