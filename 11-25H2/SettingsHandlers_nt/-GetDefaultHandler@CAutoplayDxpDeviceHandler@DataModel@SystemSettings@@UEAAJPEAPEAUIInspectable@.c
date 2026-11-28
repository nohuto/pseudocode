/*
 * XREFs of ?GetDefaultHandler@CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801074B0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  unsigned int v9; // r8d
  const HSTRING__ *v10; // rcx
  int v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  if ( !*((_BYTE *)this + 208) )
    return 2147500037LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  String = QuerySourceCreateFromKey(
             -2147483647LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
             0LL,
             &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
             &v12);
  if ( String >= 0 )
  {
    v11 = 0;
    v6 = v12;
    v7 = *(__int64 (__fastcall **)(__int64, PCWSTR, const unsigned __int16 *, int *))(*(_QWORD *)v12 + 40LL);
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 28), 0LL);
    String = v7(v6, StringRawBuffer, L"DXPDeviceCPLDefault", &v11);
    if ( String >= 0 )
    {
      if ( v11 )
      {
        if ( v11 != 1 )
        {
          if ( v11 == 2 )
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
        v10 = &stru_18037D868;
      }
      else
      {
        v10 = &stru_18037D7F8;
      }
      String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v10, a2, v9);
    }
  }
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)String;
}
