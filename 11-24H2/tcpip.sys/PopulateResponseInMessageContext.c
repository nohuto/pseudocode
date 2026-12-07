/*
 * XREFs of PopulateResponseInMessageContext
 * Callers:
 *     FseSendRequestMessage
 * Callees:
 *     PopulateResponseData
 */

void __fastcall PopulateResponseInMessageContext(__int64 a1, int a2)
{
  KIRQL v4; // r10

  ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 8));
  PopulateResponseData(*(_DWORD *)(a1 + 84), *(_DWORD *)(a1 + 80), a2, 0LL, *(_QWORD *)(a1 + 96));
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 8), v4);
}
