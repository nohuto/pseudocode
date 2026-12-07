/*
 * XREFs of ?HasContextWithAnyHintType@DXGDEVICE@@QEAAEPEBW4_D3DKMT_CLIENTHINT@@I@Z
 * Callers:
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall DXGDEVICE::HasContextWithAnyHintType(
        ADAPTER_RENDER **this,
        const enum _D3DKMT_CLIENTHINT *a2)
{
  ADAPTER_RENDER **v4; // rcx
  __int64 i; // rdx

  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(this[2]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5502;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      5502LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a2 )
  {
    return 0;
  }
  v4 = (ADAPTER_RENDER **)this[62];
LABEL_5:
  if ( v4 == this + 62 || !v4 )
  {
    return 0;
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 8 )
    {
      v4 = (ADAPTER_RENDER **)*v4;
      goto LABEL_5;
    }
    if ( *((_DWORD *)v4 + 36) == a2[i] )
    {
      break;
    }
  }
  return 1;
}
