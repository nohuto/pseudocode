/*
 * XREFs of ?AddSignalToContext@CAdapter@@UEAAJII_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DxgkSignalSynchronizationObjectInternal
 *     memset
 */

__int64 __fastcall CAdapter::AddSignalToContext(CAdapter *this, unsigned int a2, int a3, __int64 a4)
{
  __int64 v7; // r8
  _QWORD v9[58]; // [rsp+20h] [rbp-1E8h] BYREF

  memset(v9, 0, sizeof(v9));
  v9[0] = a2 | 0x100000000LL;
  LODWORD(v9[1]) = a3;
  v9[50] = a4;
  return DxgkSignalSynchronizationObjectInternal((__int64)v9, 0, v7, 0);
}
