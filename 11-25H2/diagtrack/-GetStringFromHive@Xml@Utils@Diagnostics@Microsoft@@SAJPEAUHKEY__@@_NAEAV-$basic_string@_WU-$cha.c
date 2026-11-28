/*
 * XREFs of ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800462E8
 * Callers:
 *     ?ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180045EF0 (-ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@_NAEAVXmlWriterFacade@23@@Z @ 0x180145AB4 (-EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_.c)
 *     ?EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x1803370A4 (-EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 *     ?ToString@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180337E90 (-ToString@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(__int64 a1, char a2, void *a3)
{
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 != 0xFFFFFFFF80000000uLL
    && a1 != -2147483643
    && a1 != -2147483646
    && a1 != -2147483644
    && a1 != -2147483552
    && a1 != -2147483568
    && a1 != -2147483645 )
  {
    if ( !a2 )
    {
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x177,
        (int)"onecore\\base\\telemetry\\utc\\include\\XmlUtils.h",
        (const char *)0x87C52434LL);
      return 2277844020LL;
    }
    if ( a1 != -2147483647 )
    {
      if ( a1 == -2147483641 )
      {
        std::wstring::assign(a3);
        return 0LL;
      }
      goto LABEL_13;
    }
  }
  try
  {
    std::wstring::assign(a3);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x17A,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\include\\XmlUtils.h",
                           v3);
  }
  return 0LL;
}
