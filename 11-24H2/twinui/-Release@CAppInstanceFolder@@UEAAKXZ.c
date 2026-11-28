/*
 * XREFs of ?Release@CAppInstanceFolder@@UEAAKXZ @ 0x180285DA0
 * Callers:
 *     ?Release@CAppInstanceFolder@@WBI@EAAKXZ @ 0x180285DB0 (-Release@CAppInstanceFolder@@WBI@EAAKXZ.c)
 *     ?Release@CAppInstanceFolder@@WCA@EAAKXZ @ 0x180285DC0 (-Release@CAppInstanceFolder@@WCA@EAAKXZ.c)
 *     ?Release@CAppInstanceFolder@@WDA@EAAKXZ @ 0x180285DD0 (-Release@CAppInstanceFolder@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAppInstanceFolder::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase>::Release(
           this,
           a2);
}
