/*
 * XREFs of ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z @ 0x1800F9688
 * Callers:
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1800F9660 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18031FC34 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?CreateSoftLandingMetadata@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUhstring@winrt@@PEBG0000W4SoftLandingTemplateType@SoftLanding@345@PEAUHWND__@@PEBUtagRECT@@300000000_N4@Z @ 0x180321E98 (-CreateSoftLandingMetadata@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AUhstring@winr.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::param::hstring::create_string_reference(
        winrt::param::hstring *this,
        const unsigned __int16 *const a2,
        int a3)
{
  char *v4; // rcx

  if ( a3 )
  {
    v4 = (char *)this + 8;
    if ( a2[a3] )
      abort();
    *(_DWORD *)v4 = 1;
    *((_DWORD *)v4 + 1) = a3;
    *((_QWORD *)v4 + 2) = a2;
    *(_QWORD *)this = v4;
  }
  else
  {
    *(_QWORD *)this = 0LL;
  }
}
