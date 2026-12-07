/*
 * XREFs of NtGdiGetCertificateSizeByHandle
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCertificateSize@COPM@@QEAAJPEAXW4_DXGKMDT_CERTIFICATE_TYPE@@PEAK@Z
 *     SafelyCopyKernelModeDataToUserModeData_unsigned_long_
 */

__int64 __fastcall NtGdiGetCertificateSizeByHandle(unsigned __int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  enum _DXGKMDT_CERTIFICATE_TYPE v5; // ebx
  __int64 SessionState; // rax
  __int64 result; // rax
  unsigned int v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0;
  v5 = (int)a2;
  SessionState = W32GetSessionState(a1, a2, a3, a4);
  result = COPM::GetCertificateSize(*(void ***)(*(_QWORD *)(SessionState + 88) + 3648LL), a1, v5, &v9);
  if ( (int)result >= 0 )
  {
    result = SafelyCopyKernelModeDataToUserModeData_unsigned_long_(a3, &v9);
    if ( (int)result >= 0 )
    {
      return 0LL;
    }
  }
  return result;
}
