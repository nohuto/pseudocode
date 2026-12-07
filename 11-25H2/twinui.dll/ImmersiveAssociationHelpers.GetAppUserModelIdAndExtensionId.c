/*
 * XREFs of ?GetAppUserModelIdAndExtensionId@ImmersiveAssociationHelpers@@YAJPEAUHSTRING__@@00PEAPEAU2@1@Z
 * Callers:
 *     GetAppIdFromProgId
 * Callees:
 *     ??$As@UIExeServerActivatableClassRegistration@Foundation@Windows@@@?$ComPtr@UIActivatableClassRegistration@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIExeServerActivatableClassRegistration@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ImmersiveAssociationHelpers::GetAppUserModelIdAndExtensionId(
        ImmersiveAssociationHelpers *this,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        HSTRING *a5)
{
  int ExtensionRegistration; // ebx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, HSTRING **); // rdi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64 *); // rdi
  __int64 v15; // [rsp+20h] [rbp-10h] BYREF
  __int64 v16; // [rsp+28h] [rbp-8h] BYREF
  __int64 v17; // [rsp+68h] [rbp+38h] BYREF

  *a4 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  ExtensionRegistration = RoGetExtensionRegistration((__int64)this, a2, a3, (__int64)&v15);
  if ( ExtensionRegistration >= 0 )
  {
    v10 = v15;
    a5 = 0LL;
    v11 = *(__int64 (__fastcall **)(__int64, HSTRING **))(*(_QWORD *)v15 + 80LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
    ExtensionRegistration = v11(v10, &a5);
    if ( ExtensionRegistration >= 0 )
    {
      v16 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<Windows::Foundation::IActivatableClassRegistration>::As<Windows::Foundation::IExeServerActivatableClassRegistration>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&a5,
                  &v16) >= 0 )
      {
        v12 = v16;
        v17 = 0LL;
        v13 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
        ExtensionRegistration = v13(v12, &v17);
        if ( ExtensionRegistration >= 0 )
        {
          ExtensionRegistration = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v17 + 72LL))(v17, a4);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
      }
      else
      {
        ExtensionRegistration = -2147024809;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return (unsigned int)ExtensionRegistration;
}
