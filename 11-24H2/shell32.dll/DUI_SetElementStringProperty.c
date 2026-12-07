/*
 * XREFs of ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z
 * Callers:
 *     ?_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z
 *     ?CreateInstance@?$ClassInfo@VCThumbnailControlHost@@VElement@DirectUI@@V?$StandardCreator@VCThumbnailControlHost@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z
 *     ?SetLabelText@CCIDGroupControl@@UEAAJPEBG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_SetElementStringProperty(
        struct DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *(*a2)(void),
        const unsigned __int16 *a3,
        HINSTANCE a4)
{
  __int64 String; // rax
  __int64 v7; // rdi
  unsigned int v8; // ebx

  String = DirectUI::Value::CreateString((__int64)a3, 0LL);
  v7 = String;
  if ( String )
  {
    v8 = DirectUI::Element::SetValue((__int64)a1, (__int64)a2, 1LL, String);
    DirectUI::Value::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
