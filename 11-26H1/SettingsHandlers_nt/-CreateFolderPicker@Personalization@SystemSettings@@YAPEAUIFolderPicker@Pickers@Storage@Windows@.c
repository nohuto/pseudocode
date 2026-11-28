/*
 * XREFs of ?CreateFolderPicker@Personalization@SystemSettings@@YAPEAUIFolderPicker@Pickers@Storage@Windows@@QEBG0QEBQEBGI@Z @ 0x18019E608
 * Callers:
 *     ?Invoke@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18012CF30 (-Invoke@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180145EE0 (-Invoke@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180011662 (memcmp_0.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0$0CF@@StringReference@Internal@Windows@@QEAA@AEAY0CF@$$CBG@Z @ 0x18004A100 (--$-0$0CF@@StringReference@Internal@Windows@@QEAA@AEAY0CF@$$CBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180050D70 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
struct Windows::Storage::Pickers::IFolderPicker *__fastcall SystemSettings::Personalization::CreateFolderPicker(
        const WCHAR *this,
        const WCHAR *a2,
        const unsigned __int16 *const a3,
        const unsigned __int16 *const *const a4)
{
  unsigned int v4; // r14d
  HSTRING v8; // rcx
  int v9; // ebx
  void (__fastcall *v10)(__int64, HSTRING); // rbx
  HSTRING *v11; // r8
  int (__fastcall *v12)(__int64, __int64 *); // rbx
  __int64 i; // rsi
  __int64 v14; // rbx
  int (__fastcall *v15)(__int64, HSTRING); // rdi
  __int64 v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-40h] BYREF
  __int64 v19; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF
  HSTRING v21[4]; // [rsp+38h] [rbp-28h] BYREF

  v4 = (unsigned int)a4;
  v8 = *Windows::Internal::StringReference::StringReference(v21, L"Windows.Storage.Pickers.FolderPicker");
  v18 = 0LL;
  v19 = 0LL;
  v9 = RoActivateInstance(v8, &v19);
  if ( v9 >= 0 )
  {
    if ( !memcmp_0(&GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, 0x10uLL) )
    {
      v18 = v19;
    }
    else
    {
      v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v19)(
             v19,
             &GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d,
             &v18);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    if ( v9 >= 0 )
    {
      v10 = *(void (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v18 + 72LL);
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v21, a2);
      v10(v18, v21[0]);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 88LL))(v18, 6LL);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 56LL))(v18, 1LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      if ( (int)SystemSettings::DataModel::GetResourceStringById(this, &string, v11) >= 0 )
        (*(void (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v18 + 104LL))(v18, string);
      v19 = 0LL;
      v12 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 112LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      if ( v12(v18, &v19) >= 0 )
      {
        for ( i = 0LL; (unsigned int)i < v4; i = (unsigned int)(i + 1) )
        {
          v14 = v19;
          v15 = *(int (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v19 + 104LL);
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)v21,
            *(const WCHAR **)&a3[4 * i]);
          if ( v15(v14, v21[0]) < 0 )
          {
            v16 = v18;
            v18 = 0LL;
            if ( v16 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
            break;
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      WindowsDeleteString(string);
    }
  }
  return (struct Windows::Storage::Pickers::IFolderPicker *)v18;
}
