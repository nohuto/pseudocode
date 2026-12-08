/*
 * XREFs of ?GetGroupNameFromLocalType@LoggerHelpers@@YAJW4UI_LOCAL_RESULT_TYPE@@PEAPEAG@Z
 * Callers:
 *     ?SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 */

__int64 __fastcall LoggerHelpers::GetGroupNameFromLocalType(int a1, HSTRING_HEADER *a2)
{
  int v3; // ebx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  const wchar_t *v7; // rdx
  void *v8; // rcx
  LPVOID v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  __int64 v12; // [rsp+30h] [rbp-10h]

  a2->Reserved.Reserved1 = 0LL;
  v10 = 0LL;
  v3 = -2147024809;
  v11 = 0LL;
  v12 = 0LL;
  if ( a1 )
  {
    v4 = a1 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 4;
        if ( v6 )
        {
          if ( v6 != 1 )
          {
            goto LABEL_13;
          }
          v7 = L"MusicAgg";
        }
        else
        {
          v7 = L"PhotoAndVideoAgg";
        }
      }
      else
      {
        v7 = L"SettingAgg";
      }
    }
    else
    {
      v7 = L"FileAgg";
    }
  }
  else
  {
    v7 = L"AppAgg";
  }
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &v10,
         (__int64)v7,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v3 >= 0 )
  {
    v8 = v10;
    v10 = 0LL;
    v12 = 0LL;
    v11 = 0LL;
    a2->Reserved.Reserved1 = v8;
  }
LABEL_13:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  return (unsigned int)v3;
}
