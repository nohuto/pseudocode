/*
 * XREFs of ?GetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800BC6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005A53C (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x18022E7D0 (-FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall SystemSettings::DataModel::CExtensionListItemSetting::GetValue(
        SystemSettings::DataModel::CExtensionListItemSetting *this)
{
  bool v2; // si
  const unsigned __int16 *v3; // rbx
  const WCHAR *StringRawBuffer; // rax
  struct IAppListItem *v5; // rbx
  __int64 (__fastcall *v6)(struct IAppListItem *, __int64 *); // rdi
  int v7; // eax
  bool v8; // bl
  int v10; // [rsp+50h] [rbp+28h] BYREF
  __int64 v11; // [rsp+58h] [rbp+30h] BYREF
  struct IAppListItem *v12; // [rsp+60h] [rbp+38h] BYREF
  HSTRING string; // [rsp+68h] [rbp+40h] BYREF

  v2 = 0;
  string = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, HSTRING *))(**((_QWORD **)this + 26) + 56LL))(*((_QWORD *)this + 26), &string) >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v3 = (const unsigned __int16 *)*((_QWORD *)this + 27);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( (int)FindFirstAppItemForAppIdAndContractId(StringRawBuffer, v3, &v12) >= 0 )
    {
      v11 = 0LL;
      v5 = v12;
      v6 = *(__int64 (__fastcall **)(struct IAppListItem *, __int64 *))(*(_QWORD *)v12 + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      v7 = v6(v5, &v11);
      v8 = 0;
      if ( v7 >= 0 )
      {
        v10 = 0;
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 64LL))(v11, &v10) >= 0 )
          v8 = v10 == 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      v2 = v8;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  Windows::Internal::String::~String(&string);
  return v2;
}
