/*
 * XREFs of ?IsReportingEnabled@PiiScrubberManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800D4CF4
 * Callers:
 *     ?Update@PiiScrubberManager@Diagnostics@Microsoft@@QEAAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1800D49B0 (-Update@PiiScrubberManager@Diagnostics@Microsoft@@QEAAXAEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?SetPrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012FD20 (-SetPrivacyGuardPatterns@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetPiiScrubbingMode@PiiScrubberManager@Diagnostics@Microsoft@@QEBA?AVPiiScrubbingMode@23@XZ @ 0x1800BD540 (-GetPiiScrubbingMode@PiiScrubberManager@Diagnostics@Microsoft@@QEBA-AVPiiScrubbingMode@23@XZ.c)
 */

char __fastcall Microsoft::Diagnostics::PiiScrubberManager::IsReportingEnabled(
        Microsoft::Diagnostics::PiiScrubberManager *this)
{
  _BYTE *PiiScrubbingMode; // rax
  char v2; // cl
  char v4; // [rsp+38h] [rbp+10h] BYREF

  PiiScrubbingMode = (_BYTE *)Microsoft::Diagnostics::PiiScrubberManager::GetPiiScrubbingMode(
                                (__int64)this,
                                (__int64)&v4);
  v2 = 1;
  if ( *PiiScrubbingMode != 1 )
    return *PiiScrubbingMode == 3;
  return v2;
}
