/*
 * XREFs of ?GetSyncContextForKey@CAdapter@@IEAAJPEAXPEAPEAUSwapchainSyncContext@1@@Z
 * Callers:
 *     ?IssueFlipManagerSignal@CAdapter@@QEAAJPEAUFlipManagerObject@@PEAXPEAU_KEVENT@@_K@Z
 *     ?IssueFlipManagerWaitForFrameRenderingComplete@CAdapter@@QEAAJPEAUFlipManagerObject@@_K@Z
 *     ?IssueWaitForFlipAwayByKey@CAdapter@@QEAAJPEAXAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@_K@Z
 *     ?SignalSwapchainFenceByKey@CAdapter@@QEAAJPEAX0_K_N@Z
 * Callees:
 *     DxgkCreateContextVirtualInternal
 */

__int64 __fastcall CAdapter::GetSyncContextForKey(CAdapter *this, void *a2, struct CAdapter::SwapchainSyncContext **a3)
{
  int v3; // ebx
  __int64 v6; // rdx
  _DWORD *inserted; // rdi
  __int64 v8; // r8
  D3DKMT_HANDLE v9; // eax
  void *Buffer; // [rsp+20h] [rbp-50h] BYREF
  int v12; // [rsp+28h] [rbp-48h]
  __int64 v13; // [rsp+30h] [rbp-40h]
  char v14; // [rsp+38h] [rbp-38h]
  struct _D3DKMT_CREATECONTEXTVIRTUAL v15; // [rsp+40h] [rbp-30h] BYREF
  BOOLEAN NewElement; // [rsp+90h] [rbp+20h] BYREF

  v3 = 0;
  Buffer = a2;
  v12 = 0;
  v13 = 0LL;
  v14 = 0;
  NewElement = 0;
  inserted = RtlInsertElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 120), &Buffer, 0x20u, &NewElement);
  if ( !inserted )
  {
    return (unsigned int)-1073741801;
  }
  if ( NewElement )
  {
    v9 = *((_DWORD *)this + 11);
    memset(&v15, 0, sizeof(v15));
    v15.Flags.Value = 8;
    v15.hDevice = v9;
    v3 = DxgkCreateContextVirtualInternal(&v15, v6, v8);
    if ( v3 < 0 )
    {
      RtlDeleteElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 120), inserted);
      return (unsigned int)v3;
    }
    inserted[2] = v15.hContext;
  }
  *a3 = (struct CAdapter::SwapchainSyncContext *)inserted;
  return (unsigned int)v3;
}
