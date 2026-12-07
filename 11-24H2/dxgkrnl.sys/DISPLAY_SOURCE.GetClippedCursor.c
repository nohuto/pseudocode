/*
 * XREFs of ?GetClippedCursor@DISPLAY_SOURCE@@QEAAPEAU_DXGKARG_SETPOINTERSHAPE@@_N@Z
 * Callers:
 *     ?SetPointerPositionForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEAVSESSION_VIEW@@PEBU_DXGKARG_SETPOINTERPOSITION@@HH@Z
 *     ?SetPointerShapeForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAVSESSION_VIEW@@QEAXII_N55@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 *     memset
 */

struct _DXGKARG_SETPOINTERSHAPE *__fastcall DISPLAY_SOURCE::GetClippedCursor(ADAPTER_DISPLAY **this, char a2)
{
  ADAPTER_DISPLAY *v4; // rcx
  __int64 v5; // rdi
  SIZE_T v7; // rax
  ADAPTER_DISPLAY *v8; // rax

  if ( !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(this[1]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5628;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_DisplayCore->IsCoreResourceSharedOwner()",
      5628LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v4 = this[111];
  v5 = *((_QWORD *)this[1] + 2);
  if ( v4 )
  {
    goto LABEL_4;
  }
  if ( a2 )
  {
    v7 = 4LL * (unsigned int)(*(_DWORD *)(v5 + 2472) * *(_DWORD *)(v5 + 2476));
    if ( !is_mul_ok((unsigned int)(*(_DWORD *)(v5 + 2472) * *(_DWORD *)(v5 + 2476)), 4uLL) )
    {
      v7 = -1LL;
    }
    v8 = (ADAPTER_DISPLAY *)operator new[](v7, 0x4B677844u, POOL_FLAG_PAGED);
    this[111] = v8;
    v4 = v8;
    if ( v8 )
    {
LABEL_4:
      memset(v4, 0, 4 * *(unsigned int *)(v5 + 2476) * (unsigned __int64)*(unsigned int *)(v5 + 2472));
    }
  }
  return (struct _DXGKARG_SETPOINTERSHAPE *)(this + 108);
}
