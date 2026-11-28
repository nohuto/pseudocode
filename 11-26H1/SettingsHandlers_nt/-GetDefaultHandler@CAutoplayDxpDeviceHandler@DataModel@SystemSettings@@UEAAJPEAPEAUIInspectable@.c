/*
 * XREFs of ?GetDefaultHandler@CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800AD080
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAutoplayDxpDeviceHandler::GetDefaultHandler(
        SystemSettings::DataModel::CAutoplayDxpDeviceHandler *this,
        struct IInspectable **a2)
{
  int String; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, PCWSTR, const unsigned __int16 *, int *); // rdi
  PCWSTR StringRawBuffer; // rax
  const HSTRING__ *v9; // rcx
  int v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  if ( !*((_BYTE *)this + 208) )
    return 2147500037LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  String = QuerySourceCreateFromKey(
             -2147483647LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
             0LL,
             &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
             &v11);
  if ( String >= 0 )
  {
    v10 = 0;
    v6 = v11;
    v7 = *(__int64 (__fastcall **)(__int64, PCWSTR, const unsigned __int16 *, int *))(*(_QWORD *)v11 + 40LL);
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 28), 0LL);
    String = v7(v6, StringRawBuffer, L"DXPDeviceCPLDefault", &v10);
    if ( String >= 0 )
    {
      if ( v10 )
      {
        if ( v10 != 1 )
        {
          if ( v10 == 2 )
          {
            *a2 = 0LL;
            String = 0;
          }
          else
          {
            String = -2147467259;
          }
          goto LABEL_13;
        }
        v9 = &stru_1802FF658;
      }
      else
      {
        v9 = &stru_1802FF588;
      }
      String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v9, a2);
    }
  }
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)String;
}
