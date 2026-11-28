/*
 * XREFs of ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x18001D860
 * Callers:
 *     ?AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z @ 0x18001CEA0 (-AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z.c)
 *     ?GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18004F770 (-GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z @ 0x18004F99C (-_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z.c)
 *     ?Release@CStreamWithLayoutType@@W7EAAKXZ @ 0x18042CF70 (-Release@CStreamWithLayoutType@@W7EAAKXZ.c)
 *     ?GetLayoutDefinition@CLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18042DC80 (-GetLayoutDefinition@CLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1CStreamWithLayoutType@@AEAA@XZ @ 0x180189438 (--1CStreamWithLayoutType@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CStreamWithLayoutType::Release(CStreamWithLayoutType *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CStreamWithLayoutType::~CStreamWithLayoutType(this);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
