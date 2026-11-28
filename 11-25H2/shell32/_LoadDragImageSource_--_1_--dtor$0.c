/*
 * XREFs of _LoadDragImageSource_::_1_::dtor$0 @ 0x1806041D9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall LoadDragImageSource_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wil::unique_struct<tagSTGMEDIUM,void (*)(tagSTGMEDIUM *),&void ReleaseStgMedium(tagSTGMEDIUM *),std::nullptr_t,0>::~unique_struct<tagSTGMEDIUM,void (*)(tagSTGMEDIUM *),&void ReleaseStgMedium(tagSTGMEDIUM *),std::nullptr_t,0>((LPSTGMEDIUM)(a2 + 80));
}
