/*
 * XREFs of ?EasGetDeviceLockoutData@OutOfProcEncryptHandle@@UEAAJPEAXPEAEPEAK@Z @ 0x1400A75B0
 * Callers:
 *     <none>
 * Callees:
 *     ?HResultFromRpcException@OutOfProcEncryptHandle@@AEAAJJ@Z @ 0x1400A78D0 (-HResultFromRpcException@OutOfProcEncryptHandle@@AEAAJJ@Z.c)
 */

CLIENT_CALL_RETURN __fastcall OutOfProcEncryptHandle::EasGetDeviceLockoutData(
        OutOfProcEncryptHandle *this,
        void *a2,
        unsigned __int8 *a3,
        unsigned int *a4)
{
  __int64 v5; // r9
  CLIENT_CALL_RETURN result; // rax

  v5 = *((_QWORD *)this + 1);
  if ( a3 )
    result.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400B46B0, 3u, 0LL, v5, a3, a4).Pointer;
  else
    result.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400B46B0, 7u, 0LL, v5, a4).Pointer;
  if ( SLODWORD(result.Simple) >= 0 )
    return 0LL;
  return result;
}
