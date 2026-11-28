/*
 * XREFs of ??1SH_HSLC@@QEAA@XZ @ 0x1800F8724
 * Callers:
 *     _SystemSettings::DataModel::CActivationStateSingleton::IsPKeyDefault_::_1_::dtor$0 @ 0x1802D60C6 (_SystemSettings--DataModel--CActivationStateSingleton--IsPKeyDefault_--_1_--dtor$0.c)
 *     _CLicensingPage::Activate_::_1_::dtor$0 @ 0x1802D633A (_CLicensingPage--Activate_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall SH_HSLC::~SH_HSLC(void **this)
{
  void *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    SLClose(v2);
    *this = 0LL;
  }
}
