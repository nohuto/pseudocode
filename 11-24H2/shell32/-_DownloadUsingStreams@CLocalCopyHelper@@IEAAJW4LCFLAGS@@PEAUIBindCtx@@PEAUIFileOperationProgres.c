/*
 * XREFs of ?_DownloadUsingStreams@CLocalCopyHelper@@IEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAUIFileOperationProgressSink@@@Z @ 0x1803F2968
 * Callers:
 *     ?Download@CLocalCopyHelper@@UEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIBindCtx@@PEAPEAG@Z @ 0x1803F0D30 (-Download@CLocalCopyHelper@@UEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIBindCtx@@PEAPEAG@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetLocalStream@CLocalCopyHelper@@IEAAJKPEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x1803F2A64 (-_GetLocalStream@CLocalCopyHelper@@IEAAJKPEAPEAUIStream@@PEAU_FILETIME@@@Z.c)
 *     ?_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x1803F2BD4 (-_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLocalCopyHelper::_DownloadUsingStreams(
        struct _FILETIME *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  int LocalStream; // ebx
  __int64 v9; // r8
  IStream *v11; // [rsp+38h] [rbp-40h] BYREF
  IStream *pstm; // [rsp+40h] [rbp-38h] BYREF

  pstm = 0LL;
  LocalStream = CLocalCopyHelper::_GetLocalStream((CLocalCopyHelper *)a1, 1u, &pstm, a1 + 9);
  if ( LocalStream >= 0 )
  {
    v11 = 0LL;
    LocalStream = CLocalCopyHelper::_GetRemoteStream(a1, a2, v9, a3, &v11, &a1[8]);
    if ( LocalStream >= 0 )
    {
      IStream_Reset(pstm);
      IStream_Reset(v11);
      LocalStream = SHCopyStreamWithProgress(v11, pstm, a4);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pstm);
  return (unsigned int)LocalStream;
}
