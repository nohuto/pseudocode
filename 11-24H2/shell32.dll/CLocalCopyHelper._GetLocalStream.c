/*
 * XREFs of ?_GetLocalStream@CLocalCopyHelper@@IEAAJKPEAPEAUIStream@@PEAU_FILETIME@@@Z
 * Callers:
 *     ?_DownloadUsingStreams@CLocalCopyHelper@@IEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAUIFileOperationProgressSink@@@Z
 *     ?BindToStream@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAPEAUIStream@@@Z
 * Callees:
 *     ?_GetMTime@@YAXPEAUIStream@@PEAU_FILETIME@@@Z
 *     ?_InitCacheEntry@CLocalCopyHelper@@IEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BindCtx_SetMode_2
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLocalCopyHelper::_GetLocalStream(
        WCHAR *this,
        __int64 a2,
        struct IStream **a3,
        struct _FILETIME *a4)
{
  DWORD v6; // ebp
  int inited; // ebx
  __int64 v9; // rcx
  LPBC v11; // [rsp+30h] [rbp-38h] BYREF

  v6 = a2;
  *a3 = 0LL;
  inited = CLocalCopyHelper::_InitCacheEntry((CLocalCopyHelper *)this, a2);
  if ( inited >= 0 )
  {
    if ( *((_BYTE *)this + 98) )
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      inited = BindCtx_SetMode_2(v9, v6, &v11);
      if ( inited >= 0 )
      {
        inited = (*(__int64 (__fastcall **)(_QWORD, LPBC, const GUID *, GUID *, struct IStream **))(**((_QWORD **)this + 4)
                                                                                                  + 24LL))(
                   *((_QWORD *)this + 4),
                   v11,
                   &BHID_Stream,
                   &GUID_0000000c_0000_0000_c000_000000000046,
                   a3);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    }
    else
    {
      inited = SHCreateStreamOnFileW(this + 50, v6, a3);
    }
    if ( inited >= 0 )
    {
      _GetMTime(*a3, a4);
    }
  }
  return (unsigned int)inited;
}
