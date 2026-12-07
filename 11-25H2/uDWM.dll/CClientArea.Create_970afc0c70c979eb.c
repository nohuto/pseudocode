/*
 * XREFs of ?Create@CClientArea@@KAJPEAVCVisualProxy@@PEAPEAV1@@Z
 * Callers:
 *     ?CloneVisualTree@CClientArea@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?Create@CClientArea@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 * Callees:
 *     ??0CClientArea@@IEAA@XZ
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CClientArea::Create(struct CVisualProxy *this, struct CClientArea **a2)
{
  unsigned int v4; // edi
  CClientArea *v5; // rax
  CClientArea *v6; // rax
  struct CClientArea *v7; // r9

  v4 = 0;
  v5 = (CClientArea *)DefaultHeap::AllocClear(0x98uLL);
  if ( v5 && (v6 = CClientArea::CClientArea(v5), (v7 = v6) != 0LL) )
  {
    *((_QWORD *)v6 + 2) = this;
    if ( this )
    {
      CMILRefCountBase::AddRef(this);
    }
    *a2 = v7;
  }
  else
  {
    v4 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x29u, 0LL);
  }
  return v4;
}
