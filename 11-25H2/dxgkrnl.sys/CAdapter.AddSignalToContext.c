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
  struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECT2 v9; // [rsp+20h] [rbp-1E8h] BYREF

  memset(&v9, 0, sizeof(v9));
  v9.hContext = a2;
  v9.ObjectCount = 1;
  v9.ObjectHandleArray[0] = a3;
  v9.Fence.FenceValue = a4;
  return DxgkSignalSynchronizationObjectInternal(&v9, 0, v7, 0);
}
