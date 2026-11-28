/*
 * XREFs of ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1800F2C8C
 * Callers:
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x1800F0A40 (-s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@.c)
 *     ?_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z @ 0x1800F27C4 (-_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z.c)
 *     ?SetLabelText@CCIDGroupControl@@UEAAJPEBG@Z @ 0x1801B4CB0 (-SetLabelText@CCIDGroupControl@@UEAAJPEBG@Z.c)
 *     ?CreateInstance@?$ClassInfo@VCThumbnailControlHost@@VElement@DirectUI@@V?$StandardCreator@VCThumbnailControlHost@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801CAEE0 (-CreateInstance@-$ClassInfo@VCThumbnailControlHost@@VElement@DirectUI@@V-$StandardCreator@VCThum.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x18021D22C (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_SetElementStringProperty(
        struct DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *(*a2)(void),
        const unsigned __int16 *a3,
        HINSTANCE a4)
{
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v7; // rdi
  unsigned int v8; // ebx

  String = DirectUI::Value::CreateString(a3, 0LL);
  v7 = String;
  if ( String )
  {
    v8 = DirectUI::Element::SetValue(a1, a2, 1, String);
    DirectUI::Value::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
