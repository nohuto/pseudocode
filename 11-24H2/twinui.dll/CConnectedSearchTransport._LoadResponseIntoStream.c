/*
 * XREFs of ?_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     SHCreateMemoryStream
 */

__int64 __fastcall CConnectedSearchTransport::_LoadResponseIntoStream(
        CConnectedSearchTransport *this,
        void *a2,
        struct IStream **a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  int Error; // edi
  void *v8; // rbx
  struct IStream *v9; // rax
  CConnectedSearchTransport *dwNumberOfBytesRead; // [rsp+40h] [rbp+20h] BYREF
  IStream *pstm; // [rsp+50h] [rbp+30h] BYREF

  dwNumberOfBytesRead = this;
  *a3 = 0LL;
  pstm = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstm);
  Error = SHCreateMemoryStream(v6, v5, &pstm);
  if ( Error >= 0 )
  {
    v8 = operator new[](4096LL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
    {
      while ( 1 )
      {
        LODWORD(dwNumberOfBytesRead) = 0;
        if ( !InternetReadFile(a2, v8, 0x1000u, (LPDWORD)&dwNumberOfBytesRead) )
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
          {
            break;
          }
        }
        if ( (_DWORD)dwNumberOfBytesRead )
        {
          Error = IStream_Write(pstm, v8, (ULONG)dwNumberOfBytesRead);
          if ( Error < 0 )
          {
            break;
          }
          if ( (_DWORD)dwNumberOfBytesRead )
          {
            continue;
          }
        }
        Error = IStream_Reset(pstm);
        break;
      }
    }
    else
    {
      Error = -2147024882;
    }
    operator delete(v8);
    if ( Error >= 0 )
    {
      v9 = pstm;
      pstm = 0LL;
      *a3 = v9;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstm);
  return (unsigned int)Error;
}
