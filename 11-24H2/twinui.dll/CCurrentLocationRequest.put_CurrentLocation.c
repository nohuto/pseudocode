/*
 * XREFs of ?put_CurrentLocation@CCurrentLocationRequest@@UEAAJPEAUIStorageFolder@Storage@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CCurrentLocationRequest::put_CurrentLocation(
        LPVOID *this,
        struct Windows::Storage::IStorageFolder *a2)
{
  int CallingProcessPackageFamilyName; // ebx
  unsigned __int16 **v5; // rdx
  void **v6; // r8
  struct Windows::Storage::IStorageFolder *v8; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 32) )
  {
    return (unsigned int)-2147483634;
  }
  else
  {
    CoTaskMemFree(this[9]);
    CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName((PWSTR *)this + 9, v5, v6);
    if ( CallingProcessPackageFamilyName >= 0 && this[10] != a2 )
    {
      v8 = a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v8);
      v8 = (struct Windows::Storage::IStorageFolder *)this[10];
      this[10] = a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    }
  }
  return (unsigned int)CallingProcessPackageFamilyName;
}
