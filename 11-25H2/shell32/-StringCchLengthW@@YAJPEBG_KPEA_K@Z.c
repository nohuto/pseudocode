/*
 * XREFs of ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800B73A8
 * Callers:
 *     ?_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z @ 0x18034A164 (-_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z.c)
 *     ?StringFromHgidWithoutBraces@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1803ADFD4 (-StringFromHgidWithoutBraces@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?_GetAppletFromTask@CAppletAndTaskEnum@@AEAAPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@@Z @ 0x1803CBF8C (-_GetAppletFromTask@CAppletAndTaskEnum@@AEAAPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@@Z.c)
 *     ?_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z @ 0x18044E224 (-_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z.c)
 *     ?_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z @ 0x18049FC94 (-_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?GetHDRSourcePath@CTranscodedImage@@QEBAJPEAGIPEAM@Z @ 0x180502960 (-GetHDRSourcePath@CTranscodedImage@@QEBAJPEAGIPEAM@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchLengthW(const unsigned __int16 *a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 i; // r9
  __int64 result; // rax

  if ( !a1 || a2 > 0x7FFFFFFF )
  {
    result = 2147942487LL;
LABEL_13:
    if ( a3 )
      *a3 = 0LL;
    return result;
  }
  for ( i = a2; i; --i )
  {
    if ( !*a1 )
      break;
    ++a1;
  }
  result = i == 0 ? 0x80070057 : 0;
  if ( a3 )
  {
    if ( i )
      *a3 = a2 - i;
    else
      *a3 = 0LL;
  }
  if ( !i )
    goto LABEL_13;
  return result;
}
