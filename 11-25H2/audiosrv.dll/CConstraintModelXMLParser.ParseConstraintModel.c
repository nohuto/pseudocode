/*
 * XREFs of ?ParseConstraintModel@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAW4RmResourceType@@PEAV?$CAtlMap@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@U_ResourceValue@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@V?$CElementTraits@U_ResourceValue@@@2@@ATL@@PEAV?$CAtlList@U_ResourceInfo@@VResourceInfoTraits@@@5@PEAV?$CAtlMap@PEAVResourceConsumer@@PEAV?$CAtlList@U_ResourceInfo@@VResourceInfoTraits@@@ATL@@VResourceConsumerTraits@@V?$CElementTraits@PEAV?$CAtlList@U_ResourceInfo@@VResourceInfoTraits@@@ATL@@@3@@5@PEAV?$CAtlArray@PEAV?$CAtlArray@PEAVEndpointInfo@@V?$CElementTraits@PEAVEndpointInfo@@@ATL@@@ATL@@V?$CElementTraits@PEAV?$CAtlArray@PEAVEndpointInfo@@V?$CElementTraits@PEAVEndpointInfo@@@ATL@@@ATL@@@2@@5@@Z
 * Callers:
 *     ?ParseXML@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAW4RmResourceType@@PEAV?$CAtlMap@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@U_ResourceValue@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@V?$CElementTraits@U_ResourceValue@@@2@@ATL@@PEAV?$CAtlList@U_ResourceInfo@@VResourceInfoTraits@@@5@PEAV?$CAtlMap@PEAVResourceConsumer@@PEAV?$CAtlList@U_ResourceInfo@@VResourceInfoTraits@@@ATL@@VResourceConsumerTraits@@V?$CElementTraits@PEAV?$CAtlList@U_ResourceInfo@@VResourceInfoTraits@@@ATL@@@3@@5@PEAV?$CAtlArray@PEAV?$CAtlArray@PEAVEndpointInfo@@V?$CElementTraits@PEAVEndpointInfo@@@ATL@@@ATL@@V?$CElementTraits@PEAV?$CAtlArray@PEAVEndpointInfo@@V?$CElementTraits@PEAVEndpointInfo@@@ATL@@@ATL@@@2@@5@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?FindStartElement@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEBG@Z
 *     ?FindStartOrEndElement@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEBG1HPEAH@Z
 *     ?GrowBuffer@?$CAtlArray@V?$CComQIPtr@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@2@@ATL@@AEAA_N_K@Z
 *     ?LogOutput@@YAXPEBGZZ
 *     ?ParseExclusiveEndpoints@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAV?$CAtlArray@PEAVEndpointInfo@@V?$CElementTraits@PEAVEndpointInfo@@@ATL@@@ATL@@@Z
 *     ?ParseLimits@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAW4RmResourceType@@PEAV?$CAtlMap@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@U_ResourceValue@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@V?$CElementTraits@U_ResourceValue@@@2@@ATL@@PEAV?$CAtlList@U_ResourceInfo@@VResourceInfoTraits@@@5@@Z
 *     ?ParseResourceConsumer@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAV?$CAtlMap@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@U_ResourceValue@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@V?$CElementTraits@U_ResourceValue@@@2@@ATL@@PEAV?$CAtlMap@PEAVResourceConsumer@@PEAV?$CAtlList@U_ResourceInfo@@VResourceInfoTraits@@@ATL@@VResourceConsumerTraits@@V?$CElementTraits@PEAV?$CAtlList@U_ResourceInfo@@VResourceInfoTraits@@@ATL@@@3@@4@@Z
 */

__int64 __fastcall CConstraintModelXMLParser::ParseConstraintModel(
        enum XmlNodeType *this,
        struct IXmlReader *a2,
        int *a3,
        __int64 a4,
        __int64 **a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 v8; // r14
  int v11; // esi
  int v12; // ebp
  int StartElement; // ebx
  int v14; // r15d
  int StartOrEndElement; // eax
  _QWORD *v16; // rax
  _QWORD *v17; // rdi
  unsigned __int64 v18; // r14
  int v19; // edi
  int v21; // [rsp+30h] [rbp-38h] BYREF
  int v22; // [rsp+34h] [rbp-34h]

  v8 = a4;
  LogOutput((size_t *)L"Parsing constraint model");
  v11 = 0;
  v22 = 0;
  v12 = 1;
  v21 = 1;
  StartElement = CConstraintModelXMLParser::FindStartElement(this, a2, (char *)L"Limits");
  if ( StartElement >= 0 )
  {
    StartElement = CConstraintModelXMLParser::ParseLimits((CConstraintModelXMLParser *)this, a2, a3, v8, a5);
  }
  v14 = 0;
  if ( StartElement >= 0 )
  {
    while ( v14 >= 0 && v12 )
    {
      StartOrEndElement = CConstraintModelXMLParser::FindStartOrEndElement(
                            this,
                            a2,
                            (char *)L"ExclusiveEndpoints",
                            (char *)L"ConstraintModel",
                            1,
                            &v21);
      v12 = v21;
      v14 = StartOrEndElement;
      if ( StartOrEndElement >= 0 && v21 )
      {
        v16 = operator new(0x20uLL);
        v17 = v16;
        if ( !v16 )
        {
          return (unsigned int)-2147024882;
        }
        *v16 = 0LL;
        v16[1] = 0LL;
        v16[2] = 0LL;
        *((_DWORD *)v16 + 6) = 0;
        StartElement = CConstraintModelXMLParser::ParseExclusiveEndpoints(this, a2, v16);
        if ( StartElement < 0 )
        {
          return (unsigned int)StartElement;
        }
        v18 = a7[1];
        if ( v18 >= a7[2]
          && !ATL::CAtlArray<ATL::CComQIPtr<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>,ATL::CComQIPtrElementTraits<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>>::GrowBuffer(
                (__int64)a7,
                v18 + 1) )
        {
          ATL::AtlThrowImpl(-2147024882);
        }
        *(_QWORD *)(*a7 + 8 * v18) = v17;
        ++a7[1];
      }
    }
    v8 = a4;
    v11 = v22;
  }
  v19 = 1;
  v21 = 1;
  if ( StartElement >= 0 )
  {
    while ( v19 )
    {
      StartElement = CConstraintModelXMLParser::FindStartOrEndElement(
                       this,
                       a2,
                       (char *)L"ResourceConsumer",
                       (char *)L"ConstraintModel",
                       0,
                       &v21);
      if ( StartElement < 0 )
      {
        return (unsigned int)StartElement;
      }
      v19 = v21;
      if ( !v21 )
      {
        break;
      }
      StartElement = CConstraintModelXMLParser::ParseResourceConsumer(this, a2, v8, a6);
      v11 = 1;
      if ( StartElement < 0 )
      {
        return (unsigned int)StartElement;
      }
    }
    if ( !v11 )
    {
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)StartElement;
}
