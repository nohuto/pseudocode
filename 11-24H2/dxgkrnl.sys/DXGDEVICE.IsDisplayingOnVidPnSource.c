/*
 * XREFs of ?IsDisplayingOnVidPnSource@DXGDEVICE@@QEAA_NI@Z
 * Callers:
 *     DXGDEVICE_IsDisplayingOnVidPnSource
 * Callees:
 *     ?IsVidPnSourcePrimaryValid@DXGDEVICE@@QEAAEI@Z
 *     ?IsVidPnSourceVisible@ADAPTER_DISPLAY@@QEBAEI@Z
 */

bool __fastcall DXGDEVICE::IsDisplayingOnVidPnSource(DXGDEVICE *this, unsigned int a2)
{
  unsigned int v2; // edx
  __int64 v3; // rcx
  __int64 v4; // rcx
  ADAPTER_DISPLAY *v5; // rcx

  if ( DXGDEVICE::IsVidPnSourcePrimaryValid(this, a2) )
  {
    return 1;
  }
  v4 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 16LL);
  return v4 && (v5 = *(ADAPTER_DISPLAY **)(v4 + 3168)) != 0LL && ADAPTER_DISPLAY::IsVidPnSourceVisible(v5, v2) != 0;
}
