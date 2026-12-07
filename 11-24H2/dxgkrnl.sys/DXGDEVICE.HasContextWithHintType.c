/*
 * XREFs of ?HasContextWithHintType@DXGDEVICE@@QEAAEW4_D3DKMT_CLIENTHINT@@@Z
 * Callers:
 *     ?AcquireVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@PEBW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@PEBIIU_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@@Z
 * Callees:
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall DXGDEVICE::HasContextWithHintType(ADAPTER_RENDER **this, enum _D3DKMT_CLIENTHINT a2)
{
  ADAPTER_RENDER **i; // rax

  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(this[2]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5461;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      5461LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  for ( i = (ADAPTER_RENDER **)this[62]; ; i = (ADAPTER_RENDER **)*i )
  {
    if ( i == this + 62 || !i )
    {
      return 0;
    }
    if ( *((_DWORD *)i + 36) == 1 )
    {
      break;
    }
  }
  return 1;
}
