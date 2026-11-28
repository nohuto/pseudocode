/*
 * XREFs of ??1?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@QEAA@XZ @ 0x180014EE4
 * Callers:
 *     _ATL::CDacl::Copy_::_1_::dtor$1 @ 0x180036A70 (_ATL--CDacl--Copy_--_1_--dtor$1.c)
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$0 @ 0x1800374AA (_ATL--CDacl--AddAllowedAce_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 ATL::CAutoPtr<ATL::CDacl::CAccessAce>::~CAutoPtr<ATL::CDacl::CAccessAce>()
{
  return ATL::CAutoPtr<ATL::CDacl::CAccessAce>::Free();
}
