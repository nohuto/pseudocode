/*
 * XREFs of ?_OrderedPairToString@CJsonSerializer@@AEAAJJJPEAPEAG@Z
 * Callers:
 *     ?_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 */

__int64 __fastcall CJsonSerializer::_OrderedPairToString(
        CJsonSerializer *this,
        unsigned int a2,
        unsigned int a3,
        unsigned __int16 **a4)
{
  int v5; // ebx
  unsigned __int16 *Reserved1; // rcx
  HSTRING_HEADER v8; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  memset(&v8, 0, sizeof(v8));
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         &v8,
         L"%d,%d",
         a2,
         a3);
  if ( v5 >= 0 )
  {
    Reserved1 = (unsigned __int16 *)v8.Reserved.Reserved1;
    memset(&v8, 0, sizeof(v8));
    *a4 = Reserved1;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  return (unsigned int)v5;
}
