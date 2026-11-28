/*
 * XREFs of ?CreateRunningShareUI@CSharePlatformHost@@UEAAJPEAPEAUIRunningShareUI@@@Z @ 0x180109B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSharePlatformHost::CreateRunningShareUI(CSharePlatformHost *this, struct IRunningShareUI **a2)
{
  return Microsoft::WRL::Details::MakeAndInitialize<CRunningShareUI,IRunningShareUI,>(a2);
}
