/*
 * XREFs of _CCopyThread::DoCopy_::_1_::dtor$2 @ 0x1805F33FE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CCopyThread::DoCopy_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  wil::unique_struct<tagSTGMEDIUM,void (*)(tagSTGMEDIUM *),&void ReleaseStgMedium(tagSTGMEDIUM *),std::nullptr_t,0>::~unique_struct<tagSTGMEDIUM,void (*)(tagSTGMEDIUM *),&void ReleaseStgMedium(tagSTGMEDIUM *),std::nullptr_t,0>((LPSTGMEDIUM)(a2 + 320));
}
