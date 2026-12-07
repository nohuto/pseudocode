/*
 * XREFs of ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
 * Callers:
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z
 *     ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z
 *     ?DeleteATSettings@SettingsCopier@@CAJAEAVCRegKey@ATL@@@Z
 *     ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z
 *     ?OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z
 *     ?SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z
 *     ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@AEBUSOFTLANDING_BUTTON@SoftLanding@234@2PEAUHSTRING__@@@Z
 *     ?UpdateToastTemplateWithDataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEAUCreativeVisualDataForGuidedTours@1234@PEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchLengthW(const unsigned __int16 *a1, __int64 a2, unsigned __int64 *a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  if ( !a1 )
  {
    result = 2147942487LL;
LABEL_12:
    if ( a3 )
    {
      *a3 = 0LL;
    }
    return result;
  }
  v3 = a2;
  do
  {
    if ( !*a1 )
    {
      break;
    }
    ++a1;
    --v3;
  }
  while ( v3 );
  result = v3 == 0 ? 0x80070057 : 0;
  if ( a3 )
  {
    if ( v3 )
    {
      *a3 = a2 - v3;
    }
    else
    {
      *a3 = 0LL;
    }
  }
  if ( !v3 )
  {
    goto LABEL_12;
  }
  return result;
}
