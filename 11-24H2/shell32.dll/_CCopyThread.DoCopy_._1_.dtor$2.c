/*
 * XREFs of _CCopyThread::DoCopy_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_struct@UtagSTGMEDIUM@@P6AXPEAU1@@Z$1?ReleaseStgMedium@@YAX0@Z$$T$0A@@wil@@QEAA@XZ
 */

void __fastcall CCopyThread::DoCopy_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  wil::unique_struct<tagSTGMEDIUM,void (*)(tagSTGMEDIUM *),&void ReleaseStgMedium(tagSTGMEDIUM *),std::nullptr_t,0>::~unique_struct<tagSTGMEDIUM,void (*)(tagSTGMEDIUM *),&void ReleaseStgMedium(tagSTGMEDIUM *),std::nullptr_t,0>((LPSTGMEDIUM)(a2 + 320));
}
