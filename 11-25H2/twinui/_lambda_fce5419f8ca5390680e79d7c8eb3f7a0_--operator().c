/*
 * XREFs of _lambda_fce5419f8ca5390680e79d7c8eb3f7a0_::operator() @ 0x1800AC060
 * Callers:
 *     ?OnIdleStateChanged@CPlaybackManager@@UEAAJH@Z @ 0x1800ABFD0 (-OnIdleStateChanged@CPlaybackManager@@UEAAJH@Z.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN __fastcall lambda_fce5419f8ca5390680e79d7c8eb3f7a0_::operator()(__int64 a1)
{
  CLIENT_CALL_RETURN result; // rax

  result.Pointer = NdrClientCall3(
                     (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                     9u,
                     0LL,
                     *(_QWORD *)(*(_QWORD *)(a1 + 8) + 240LL)).Pointer;
  **(_DWORD **)a1 = result.Pointer;
  return result;
}
