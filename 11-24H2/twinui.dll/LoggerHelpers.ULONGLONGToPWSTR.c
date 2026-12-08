/*
 * XREFs of ?ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z
 * Callers:
 *     ?_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z
 *     ?_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 */

__int64 __fastcall LoggerHelpers::ULONGLONGToPWSTR(LoggerHelpers *this, _QWORD *a2, unsigned __int16 **a3)
{
  int v4; // ebx
  PVOID Reserved1; // rcx
  HSTRING_HEADER v7; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  memset(&v7, 0, sizeof(v7));
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         &v7,
         L"%llu",
         this);
  if ( v4 >= 0 )
  {
    Reserved1 = v7.Reserved.Reserved1;
    memset(&v7, 0, sizeof(v7));
    *a2 = Reserved1;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  return (unsigned int)v4;
}
