/*
 * XREFs of ?SetVisibilityIfDeferred@BLTQUEUE@@QEAAXXZ
 * Callers:
 *     ?IndirectBlt@BLTENTRY@@QEAAJXZ
 *     ?PresentDisplayOnly@BLTQUEUE@@QEAAJPEAU_DXGKARG_PRESENT_DISPLAYONLY@@IW4BltQueuePresentDisplayOnlySource@1@@Z
 * Callees:
 *     ?GetAdapter@DXGDODPRESENT@@QEAAPEAVDXGADAPTER@@XZ
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall BLTQUEUE::SetVisibilityIfDeferred(BLTQUEUE *this)
{
  struct DXGADAPTER *Adapter; // rax
  __int64 v3; // r8
  __int64 v4; // rsi
  int v5; // eax
  __int64 v6; // rbx
  __int64 v7; // [rsp+20h] [rbp-38h]

  if ( _InterlockedExchange((volatile __int32 *)this + 270, 0) )
  {
    Adapter = DXGDODPRESENT::GetAdapter(*(DXGDODPRESENT **)this);
    LOBYTE(v3) = 1;
    v4 = (__int64)Adapter;
    v5 = ADAPTER_DISPLAY::SetVidPnSourceVisibility(
           *((ADAPTER_DISPLAY **)Adapter + 396),
           *((_DWORD *)this + 64),
           v3,
           0x4000u,
           0);
    if ( v5 < 0 )
    {
      v6 = v5;
      WdLogSingleEntry3(2LL, *((unsigned int *)this + 64), v4, v5);
      v7 = *((unsigned int *)this + 64);
      WdLogGlobalForLineNumber = 4254;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to enable scanning from primary on source 0x%I64x of adapter 0x%I64x (status = 0x%I64x)",
        v7,
        v4,
        v6,
        0LL,
        0LL);
    }
  }
}
