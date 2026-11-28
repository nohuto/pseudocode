/*
 * XREFs of ?IsHintSupported@CEdgeInvoker@@UEAAHXZ @ 0x18037B1F0
 * Callers:
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180097940 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeInvoker::IsHintSupported(CEdgeInvoker *this)
{
  return (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 3) + 64LL))((char *)this - 24);
}
