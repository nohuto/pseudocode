/*
 * XREFs of ??$Initialize@UIVirtualTouchpadExperienceManager@Experience@Shell@Internal@Windows@@@AgileGitPtr@@QEAAJAEBV?$ComPtr@UIVirtualTouchpadExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualTouchpadExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AgileGitPtr::Initialize<Windows::Internal::Shell::Experience::IVirtualTouchpadExperienceManager>(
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
                       &GUID_17c4ec91_62df_486d_aa0d_6a11c725e414,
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
