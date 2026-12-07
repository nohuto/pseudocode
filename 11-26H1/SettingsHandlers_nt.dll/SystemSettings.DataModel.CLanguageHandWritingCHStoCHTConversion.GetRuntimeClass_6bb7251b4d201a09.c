/*
 * XREFs of ?GetRuntimeClassName@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"SystemSettings.DataModel.CLanguageHandWritingCHStoCHTConversion", 0x3Fu, a2);
}
