/*
 * XREFs of ?Release@CEnumSetStg@@UEAAKXZ @ 0x1803FDDC0
 * Callers:
 *     ?Clone@CEnumSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x1803FD290 (-Clone@CEnumSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 *     ?SHCreateSetStgEnum@@YAJQEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x1803FDE84 (-SHCreateSetStgEnum@@YAJQEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CEnumSetStg@@AEAA@XZ @ 0x1803FCE8C (--1CEnumSetStg@@AEAA@XZ.c)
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
