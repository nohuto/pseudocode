/*
 * XREFs of ?InternalRelease@?$ComPtr@VRegistration@LightDismissWatcher@@@WRL@Microsoft@@IEAAKXZ
 * Callers:
 *     ??$MakeAndInitialize@VRegistration@LightDismissWatcher@@V12@AEAPEAUIServiceProvider@@U?$weak_ref@ULightDismissWatcher@@@winrt@@@Details@WRL@Microsoft@@YAJPEAPEAVRegistration@LightDismissWatcher@@AEAPEAUIServiceProvider@@$$QEAU?$weak_ref@ULightDismissWatcher@@@winrt@@@Z
 *     ??1?$ComPtr@VRegistration@LightDismissWatcher@@@WRL@Microsoft@@QEAA@XZ
 *     ?Initialize@LightDismissWatcher@@AEAAXPEAUIServiceProvider@@@Z
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$09@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<LightDismissWatcher::Registration>::InternalRelease(volatile int **a1)
{
  volatile int *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<10>,1,0,0,IUnknown>::Release(
             (__int64)v1,
             v1);
  }
  return result;
}
