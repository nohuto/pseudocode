/*
 * XREFs of ?_SanitizeStringForXml@CSystemToastPrompt@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z @ 0x18007DBF8
 * Callers:
 *     ?SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@@@Z @ 0x1800A9D20 (-SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@.c)
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z @ 0x180279B80 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007DCFC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CSystemToastPrompt::_SanitizeStringForXml(CSystemToastPrompt *this, HSTRING a2, HSTRING *a3)
{
  PCWSTR StringRawBuffer; // rsi
  int v5; // edx
  int v6; // ecx
  int v7; // eax
  WCHAR *v8; // rbx
  unsigned __int32 String; // edi
  UINT32 v10; // r9d
  UINT32 v11; // edx
  UINT32 i; // r8d
  unsigned int v13; // ecx
  int v14; // r10d
  __int64 v15; // rax
  UINT32 v17; // [rsp+50h] [rbp+8h] BYREF
  int v18; // [rsp+54h] [rbp+Ch]
  PCNZWCH sourceString; // [rsp+68h] [rbp+20h]

  v18 = HIDWORD(this);
  v17 = 0;
  sourceString = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, &v17);
  v7 = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, (unsigned int)&pszDefault, v17 + 1);
  v8 = (WCHAR *)sourceString;
  String = v7;
  if ( v7 >= 0 )
  {
    v10 = v17;
    v11 = 0;
    for ( i = 0; i < v10; ++i )
    {
      v13 = (unsigned __int16)StringRawBuffer[i];
      if ( v13 <= 0x1F )
      {
        v14 = -9729;
        if ( _bittest(&v14, v13) )
          continue;
      }
      if ( (unsigned __int16)(v13 + 10240) > 0x7FFu && (unsigned __int16)v13 < 0xFFFEu )
      {
        v15 = v11++;
        v8[v15] = v13;
        v10 = v17;
      }
    }
    v8[v11] = 0;
    String = WindowsCreateString(v8, v11, a3);
  }
  CoTaskMemFree(v8);
  return String;
}
