/*
 * XREFs of ?IsTokenManagerReady@@YAHXZ
 * Callers:
 *     ?DxgkCancelSwapChainBinding@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?DxgkQuerySwapChainBindingStatus@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?NotifyPendingFlipManagerPresent@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callees:
 *     ?IsTokenManagerReady@CTokenManager@@UEAAHXZ
 *     ?Release@CTokenManager@@UEAAJXZ
 *     _guard_dispatch_icall
 *     DxgkGetSessionTokenManager
 */

__int64 IsTokenManagerReady(void)
{
  unsigned int v0; // edi
  CTokenManager *v1; // rbx
  _BOOL8 (__fastcall *v2)(CTokenManager *); // rax
  BOOL v3; // eax
  __int64 (__fastcall *v4)(CTokenManager *); // rax
  CTokenManager *v6; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v6 = 0LL;
  if ( (int)DxgkGetSessionTokenManager(&v6) >= 0 )
  {
    v1 = v6;
    v2 = *(_BOOL8 (__fastcall **)(CTokenManager *))(*(_QWORD *)v6 + 200LL);
    if ( v2 == CTokenManager::IsTokenManagerReady )
    {
      v3 = CTokenManager::IsTokenManagerReady(v6);
    }
    else
    {
      v3 = v2(v6);
    }
    v0 = v3;
    v4 = *(__int64 (__fastcall **)(CTokenManager *))(*(_QWORD *)v1 + 8LL);
    if ( v4 == CTokenManager::Release )
    {
      CTokenManager::Release(v1);
    }
    else
    {
      v4(v1);
    }
  }
  return v0;
}
