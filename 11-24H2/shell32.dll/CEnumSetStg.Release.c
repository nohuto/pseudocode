/*
 * XREFs of ?Release@CEnumSetStg@@UEAAKXZ
 * Callers:
 *     ?Clone@CEnumSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z
 *     ?SHCreateSetStgEnum@@YAJQEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSETSTG@@@Z
 * Callees:
 *     ??1CEnumSetStg@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CEnumSetStg::Release(CEnumSetStg *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CEnumSetStg::~CEnumSetStg(this);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
