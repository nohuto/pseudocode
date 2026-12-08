/*
 * XREFs of ?Get@DynamicDatabaseProperty@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetProperty@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$As@UIInspectable@@@?$ComPtr@VRadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ?CreateInstance@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@SAJPEBGHPEAPEAV123@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::DynamicDatabaseProperty::Get(
        struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase **this,
        char *a2,
        int a3,
        struct IInspectable **a4)
{
  int Instance; // eax
  unsigned int v9; // edi
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK v14; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  if ( *this
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this),
        Instance = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::CreateInstance(
                     a2,
                     a3,
                     this),
        v9 = Instance,
        Instance >= 0) )
  {
    v14.Ptr = 0LL;
    v11 = Microsoft::WRL::ComPtr<SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase>::As<IInspectable>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this,
            (__int64 *)&v14);
    v12 = v11;
    if ( v11 >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
      v12 = 0;
      *a4 = (struct IInspectable *)v14.Ptr;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        28LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\dynamicdatabaseproperty.cpp",
        (const char *)(unsigned int)v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    return v12;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      24LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\dynamicdatabaseproperty.cpp",
      (const char *)(unsigned int)Instance);
    return v9;
  }
}
