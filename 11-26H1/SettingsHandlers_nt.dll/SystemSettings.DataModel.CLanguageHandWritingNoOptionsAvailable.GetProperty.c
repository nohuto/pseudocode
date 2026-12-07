/*
 * XREFs of ?GetProperty@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::GetProperty(
        SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v5; // ebx
  const unsigned __int16 *v6; // r8
  struct IInspectable **v7; // r8
  WCHAR *v8; // rcx

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  v5 = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803076D8, v6) )
  {
    v8 = L"SystemSettings_Language_HandwritingNoOptionsAvailableHeaderDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(v8, a3, v7);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180307780, (const unsigned __int16 *)v7) )
  {
    v8 = L"SystemSettings_Language_HandwritingNoOptionsAvailableTextDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(v8, a3, v7);
  }
  return v5;
}
