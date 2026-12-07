/*
 * XREFs of ?GetPristineCursor@DISPLAY_SOURCE@@QEAAPEAU_DXGKARG_SETPOINTERSHAPE@@K@Z
 * Callers:
 *     ?SetPointerShapeForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAVSESSION_VIEW@@QEAXII_N55@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

struct _DXGKARG_SETPOINTERSHAPE *__fastcall DISPLAY_SOURCE::GetPristineCursor(DISPLAY_SOURCE *this, unsigned int a2)
{
  SIZE_T v3; // rdi
  PVOID v5; // rax

  v3 = a2;
  if ( !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(*((ADAPTER_DISPLAY **)this + 1)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5571;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_DisplayCore->IsCoreResourceSharedOwner()",
      5571LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_DWORD *)this + 204) < (unsigned int)v3 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 100));
    *((_DWORD *)this + 204) = 0;
    v5 = operator new[](v3, 0x4B677844u, POOL_FLAG_PAGED);
    *((_QWORD *)this + 100) = v5;
    if ( v5 )
    {
      *((_DWORD *)this + 204) = v3;
    }
  }
  return (struct _DXGKARG_SETPOINTERSHAPE *)((char *)this + 776);
}
