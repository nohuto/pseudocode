/*
 * XREFs of ?v_ShutdownServices@CBackstackManager@@MEAAJPEAUIProfferService@@@Z @ 0x1800C49D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CBackstackManager::v_ShutdownServices(CBackstackManager *this, struct IProfferService *a2)
{
  __int64 *v2; // rbx
  IUnknown *v3; // rcx

  v2 = (__int64 *)((char *)this + 112);
  v3 = (IUnknown *)*((_QWORD *)this + 14);
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v2);
  }
  return 0LL;
}
