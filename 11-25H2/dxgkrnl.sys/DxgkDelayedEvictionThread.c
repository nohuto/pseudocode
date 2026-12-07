/*
 * XREFs of ?DxgkDelayedEvictionThread@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     __security_check_cookie
 */

void __fastcall DxgkDelayedEvictionThread(struct DXGADAPTER *a1)
{
  int v2; // r8d
  _BYTE v3[144]; // [rsp+20h] [rbp-A8h] BYREF

  WdLogSingleEntry1(9LL, (__int64)a1);
  WdLogGlobalForLineNumber = 13395;
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v3, a1, 0LL);
  COREADAPTERACCESS::AcquireExclusive((__int64)v3, v2 + 2, v2);
  *((_BYTE *)a1 + 5072) = 1;
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v3);
}
