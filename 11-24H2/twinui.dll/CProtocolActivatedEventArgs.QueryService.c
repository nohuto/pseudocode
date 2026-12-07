/*
 * XREFs of ?QueryService@CProtocolActivatedEventArgs@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 */

__int64 __fastcall CProtocolActivatedEventArgs::QueryService(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  void **v7; // rax
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  v7 = CWRLObjectWithGITSite::SiteUnk(this + 2, &v9);
  LODWORD(a4) = IUnknown_QueryService((IUnknown *)*v7, a2, a3, a4);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v9);
  return (unsigned int)a4;
}
