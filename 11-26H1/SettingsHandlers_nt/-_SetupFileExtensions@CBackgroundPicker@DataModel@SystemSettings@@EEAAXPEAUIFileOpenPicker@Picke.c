/*
 * XREFs of ?_SetupFileExtensions@CBackgroundPicker@DataModel@SystemSettings@@EEAAXPEAUIFileOpenPicker@Pickers@Storage@Windows@@@Z @ 0x1801D4C80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180050D70 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CBackgroundPicker::_SetupFileExtensions(
        SystemSettings::DataModel::CBackgroundPicker *this,
        struct Windows::Storage::Pickers::IFileOpenPicker *a2)
{
  __int64 (__fastcall *v3)(struct Windows::Storage::Pickers::IFileOpenPicker *, __int64 *); // rbx
  int v4; // eax
  __int64 i; // rsi
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, _QWORD); // rdi
  __int64 v8[2]; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int16 *v9[24]; // [rsp+38h] [rbp-D0h]
  _QWORD v10[4]; // [rsp+F8h] [rbp-10h] BYREF

  v9[0] = L".jpg";
  v9[1] = L".jpeg";
  v9[2] = L".bmp";
  v9[3] = L".dib";
  v9[4] = L".png";
  v9[5] = L".jfif";
  v9[6] = L".jpe";
  v9[7] = L".gif";
  v9[8] = L".tif";
  v9[9] = L".tiff";
  v9[10] = L".wdp";
  v9[11] = L".heic";
  v9[12] = L".heif";
  v9[13] = L".heics";
  v9[14] = L".heifs";
  v9[15] = L".hif";
  v9[16] = L".avci";
  v9[17] = L".avcs";
  v9[18] = L".avif";
  v9[19] = L".avifs";
  v9[20] = L".jxr";
  v9[21] = L".jxl";
  v9[22] = L".webp";
  v8[0] = 0LL;
  v3 = *(__int64 (__fastcall **)(struct Windows::Storage::Pickers::IFileOpenPicker *, __int64 *))(*(_QWORD *)a2 + 112LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  v4 = v3(a2, v8);
  for ( i = 0LL; v4 >= 0 && (unsigned int)i < 0x17; i = (unsigned int)(i + 1) )
  {
    v6 = v8[0];
    v7 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8[0] + 104LL);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v10,
      (const WCHAR *)v9[i]);
    v4 = v7(v6, v10[0]);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
}
