/*
 * XREFs of ?v_PublishServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z
 */

__int64 __fastcall CShellExperienceManagerFactory::v_PublishServices(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        struct IProfferService *a3)
{
  CWRLObjectWithGITSite::SetSite(this - 5, a2);
  CShellExperienceManagerFactory::SetReady(this - 6, 1);
  return 0LL;
}
