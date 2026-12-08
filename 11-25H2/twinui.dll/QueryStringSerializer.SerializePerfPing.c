/*
 * XREFs of ?SerializePerfPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z
 * Callers:
 *     _lambda_bcbb7e4b6593598590769be8d81de487_::operator()
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     UrlEncode
 */

__int64 __fastcall QueryStringSerializer::SerializePerfPing(
        QueryStringSerializer *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  int v8; // ebx
  PVOID Reserved1; // rax
  HSTRING_HEADER v11; // [rsp+30h] [rbp-30h] BYREF
  LPWSTR v12; // [rsp+48h] [rbp-18h] BYREF
  __int64 v13; // [rsp+50h] [rbp-10h]
  __int64 v14; // [rsp+58h] [rbp-8h]

  *(_QWORD *)a4 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  v13 = -1LL;
  v14 = -1LL;
  v8 = UrlEncode(a3, &v12);
  if ( v8 >= 0 )
  {
    memset(&v11, 0, sizeof(v11));
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           &v11,
           L"IG=%s&Type=Event.CPT&DATA=%s&%s",
           this,
           v12,
           a2);
    if ( v8 >= 0 )
    {
      Reserved1 = v11.Reserved.Reserved1;
      memset(&v11, 0, sizeof(v11));
      *(_QWORD *)a4 = Reserved1;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return (unsigned int)v8;
}
