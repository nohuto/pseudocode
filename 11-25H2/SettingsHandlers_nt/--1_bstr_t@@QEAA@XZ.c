/*
 * XREFs of ??1_bstr_t@@QEAA@XZ @ 0x180058C4C
 * Callers:
 *     ??4_bstr_t@@QEAAAEAV0@AEBV0@@Z @ 0x18020EF40 (--4_bstr_t@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18020F370 (-GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z @ 0x180211000 (-GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath_::_1_::dtor$8 @ 0x1802E081C (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetStringByNodePath_--_1_--dtor$8.c)
 * Callees:
 *     ?Release@Data_t@_bstr_t@@QEAAKXZ @ 0x18020F9D0 (-Release@Data_t@_bstr_t@@QEAAKXZ.c)
 */

void __fastcall _bstr_t::~_bstr_t(_bstr_t::Data_t **this)
{
  _bstr_t::Data_t *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    _bstr_t::Data_t::Release(v2);
    *this = 0LL;
  }
}
