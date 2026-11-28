/*
 * XREFs of ??$_Construct_in_place@VAsimovSyntheticEvent@Diagnostics@Microsoft@@$$V@std@@YAXAEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x1802B8274
 * Callers:
 *     ??$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@XZ @ 0x1802B8BCC (--$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VAsimovSy.c)
 * Callees:
 *     memset_0 @ 0x18019B37C (memset_0.c)
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::AsimovSyntheticEvent,>(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this)
{
  memset_0(this, 0, 0x4A0uLL);
  return Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(this);
}
