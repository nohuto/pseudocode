/*
 * XREFs of _lambda_2e05f4b5582b515c2c6be785142243e4_::operator() @ 0x1802C2CA8
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1800374E0 (-ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWN.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN __fastcall lambda_2e05f4b5582b515c2c6be785142243e4_::operator()(__int64 a1)
{
  CLIENT_CALL_RETURN result; // rax
  BOOL v3; // [rsp+30h] [rbp-18h]

  v3 = **(_DWORD **)(a1 + 32) == 16;
  result.Pointer = NdrClientCall3(
                     (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                     0xAu,
                     0LL,
                     *(_QWORD *)(*(_QWORD *)(a1 + 8) + 240LL),
                     **(_QWORD **)(a1 + 16),
                     **(_QWORD **)(a1 + 24),
                     v3).Pointer;
  **(_DWORD **)a1 = result.Pointer;
  return result;
}
