/*
 * XREFs of ?Release@CStreamWithLayoutType@@UEAAKXZ
 * Callers:
 *     ?_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z
 *     ?AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z
 *     ?GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z
 *     ?GetLayoutDefinition@CLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z
 *     ?Release@CStreamWithLayoutType@@W7EAAKXZ
 * Callees:
 *     ??1CStreamWithLayoutType@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
