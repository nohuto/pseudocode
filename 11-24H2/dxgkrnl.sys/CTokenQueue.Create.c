/*
 * XREFs of ?Create@CTokenQueue@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?AddTokenToQueue@CTokenManager@@IEAAJPEAVCToken@@@Z
 *     ?CreateFlipExToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEA_N@Z
 *     ?EnsureTokenQueue@CTokenManager@@IEAAJPEAVCompositionSurfaceObject@@PEAPEAUTokenQueueTableEntry@1@@Z
 *     ?EnsureTokenQueueForPresent@CTokenManager@@UEAAJPEAVCompositionSurfaceObject@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CTokenQueue::Create(struct CTokenQueue **a1)
{
  _QWORD *Pool2; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'qtMT');
  if ( Pool2 )
  {
    Pool2[2] = 0LL;
    *((_DWORD *)Pool2 + 6) = 0;
    Pool2[1] = Pool2;
    *Pool2 = Pool2;
  }
  *a1 = (struct CTokenQueue *)Pool2;
  return Pool2 == 0LL ? 0xC0000017 : 0;
}
