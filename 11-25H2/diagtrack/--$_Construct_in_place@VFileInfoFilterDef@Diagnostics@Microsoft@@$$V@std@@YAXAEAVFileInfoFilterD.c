/*
 * XREFs of ??$_Construct_in_place@VFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVFileInfoFilterDef@Diagnostics@Microsoft@@@Z @ 0x1801980D8
 * Callers:
 *     ??$make_shared@VFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFileInfoFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x18019806C (--$make_shared@VFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFileInfoFil.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
Microsoft::Diagnostics::FileInfoFilterDef *__fastcall std::_Construct_in_place<Microsoft::Diagnostics::FileInfoFilterDef,>(
        Microsoft::Diagnostics::FileInfoFilterDef *this)
{
  return Microsoft::Diagnostics::FileInfoFilterDef::FileInfoFilterDef(this);
}
