/*
 * XREFs of ?SetValue@CSoundSentrySetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CSoundSentrySetting::SetValue(
        SystemSettings::DataModel::CSoundSentrySetting *this,
        SystemSettings::DataModel *a2)
{
  unsigned int i; // ebx
  unsigned __int16 **v5; // r8
  int ResourceStringById; // edi
  const unsigned __int16 *v7; // r8
  HSTRING v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]

  for ( i = 0; i < 4; ++i )
  {
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    v10 = -1LL;
    v11 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById((&off_1802BFF60)[2 * i], (char **)&v9, v5);
    if ( ResourceStringById >= 0 && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)v9, v7) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
      goto LABEL_6;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  }
  if ( ResourceStringById < 0 )
  {
    return (unsigned int)-2147418113;
  }
LABEL_6:
  if ( i < 4 )
  {
    *((_DWORD *)this + 54) = i;
    (*(void (__fastcall **)(SystemSettings::DataModel::CSoundSentrySetting *, SystemSettings::DataModel::CSoundSentrySetting *))(*(_QWORD *)this + 192LL))(
      this,
      this);
    return (unsigned int)ResourceStringById;
  }
  return (unsigned int)-2147418113;
}
