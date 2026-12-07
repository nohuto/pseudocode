/*
 * XREFs of ?Enum@CFontPropertySetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCreateSetStgEnum@@YAJQEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSETSTG@@@Z
 */

__int64 __fastcall CFontPropertySetStg::Enum(
        const struct _tagpropertykey *const *this,
        struct IEnumSTATPROPSETSTG **a2)
{
  return SHCreateSetStgEnum(this, (__int64)a2, a2);
}
