/*
 * XREFs of ??$Initialize@UIEyeControlManager@Input@Internal@UI@Windows@@@AgileGitPtr@@QEAAJAEBV?$ComPtr@UIEyeControlManager@Input@Internal@UI@Windows@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@AccessibilityExperienceManager@@QEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AgileGitPtr::Initialize<Windows::UI::Internal::Input::IEyeControlManager>(
        IAgileReference **a1,
        IUnknown **a2)
{
  IUnknown *v3; // rsi
  IAgileReference *v4; // rax
  unsigned __int32 AgileReference; // ebx
  IAgileReference *v6; // rdx
  IAgileReference *v7; // rcx
  IAgileReference *ppAgileReference; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a2;
  v4 = 0LL;
  ppAgileReference = 0LL;
  AgileReference = 0;
  if ( v3 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_5e575f11_41b8_4e5f_a100_ceaab370f70c,
                       v3,
                       &ppAgileReference);
    v4 = ppAgileReference;
  }
  v6 = 0LL;
  ppAgileReference = 0LL;
  v7 = *a1;
  *a1 = v4;
  if ( v7 )
  {
    ((void (__fastcall *)(IAgileReference *))v7->lpVtbl->Release)(v7);
    v6 = ppAgileReference;
  }
  if ( v6 )
  {
    ppAgileReference = 0LL;
    ((void (__fastcall *)(IAgileReference *))v6->lpVtbl->Release)(v6);
  }
  return AgileReference;
}
