/*
 * XREFs of ?Release@CEnumPropStg@@UEAAKXZ @ 0x1803F5950
 * Callers:
 *     ?SHCreateEnumPropStg@@YAJAEBU_GUID@@QEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x18022311C (-SHCreateEnumPropStg@@YAJAEBU_GUID@@QEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSTG@@@Z.c)
 *     ?Clone@CEnumPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x1803F4DE0 (-Clone@CEnumPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CEnumPropStg@@AEAA@XZ @ 0x1803F4A3C (--1CEnumPropStg@@AEAA@XZ.c)
 */

__int64 __fastcall CEnumPropStg::Release(CEnumPropStg *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CEnumPropStg::~CEnumPropStg(this);
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return v2;
}
