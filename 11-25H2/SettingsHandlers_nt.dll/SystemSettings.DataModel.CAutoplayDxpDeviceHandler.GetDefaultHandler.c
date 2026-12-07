/*
 * XREFs of ?GetDefaultHandler@CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    return 2147500037LL;
  }
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  String = QuerySourceCreateFromKey(
             -2147483647LL,
             (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
             0LL,
             (__int64)&GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
             (__int64)&v11);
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
        v9 = &stru_18037D868;
      }
      else
      {
        v9 = &stru_18037D7F8;
      }
      String = SystemSettings::DataModel::PropValueHelper::CreateString((const unsigned __int16 *)v9, a2);
    }
  }
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)String;
}
