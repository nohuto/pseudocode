/*
 * XREFs of ?ParseSingleResource@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAGKPEAK@Z
 * Callers:
 *     ?ParseLimits@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAW4RmResourceType@@PEAV?$CAtlMap@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@U_ResourceValue@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@V?$CElementTraits@U_ResourceValue@@@2@@ATL@@PEAV?$CAtlList@U_ResourceInfo@@VResourceInfoTraits@@@5@@Z
 *     ?ParseResourceConsumer@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAV?$CAtlMap@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@U_ResourceValue@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@V?$CElementTraits@U_ResourceValue@@@2@@ATL@@PEAV?$CAtlMap@PEAVResourceConsumer@@PEAV?$CAtlList@U_ResourceInfo@@VResourceInfoTraits@@@ATL@@VResourceConsumerTraits@@V?$CElementTraits@PEAV?$CAtlList@U_ResourceInfo@@VResourceInfoTraits@@@ATL@@@3@@4@@Z
 * Callees:
 *     ?FindEndElement@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEBG@Z
 *     ?ParseSimpleElement@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEBGPEAGI@Z
 *     __security_check_cookie
 */

__int64 __fastcall CConstraintModelXMLParser::ParseSingleResource(
        enum XmlNodeType *this,
        struct IXmlReader *a2,
        char *a3,
        __int64 a4,
        unsigned int *a5)
{
  __int64 result; // rax
  wchar_t *EndPtr; // [rsp+30h] [rbp-48h] BYREF
  wchar_t String; // [rsp+38h] [rbp-40h] BYREF
  __int128 v10; // [rsp+3Ah] [rbp-3Eh]
  int v11; // [rsp+4Ah] [rbp-2Eh]

  result = CConstraintModelXMLParser::ParseSimpleElement(this, a2, (char *)L"ID", a3, 0x101u);
  if ( (int)result >= 0 )
  {
    String = 0;
    v11 = 0;
    v10 = 0LL;
    result = CConstraintModelXMLParser::ParseSimpleElement(this, a2, (char *)L"Consumption", (char *)&String, 0xBu);
    if ( (int)result >= 0 )
    {
      EndPtr = 0LL;
      *a5 = wcstoul(&String, &EndPtr, 10);
      if ( *EndPtr || EndPtr == &String )
      {
        return 2147942487LL;
      }
      else
      {
        return CConstraintModelXMLParser::FindEndElement(this, a2, (char *)L"Resource");
      }
    }
  }
  return result;
}
