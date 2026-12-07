/*
 * XREFs of ?ParseExclusiveEndpoint@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAPEAVEndpointInfo@@@Z
 * Callers:
 *     ?ParseExclusiveEndpoints@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAV?$CAtlArray@PEAVEndpointInfo@@V?$CElementTraits@PEAVEndpointInfo@@@ATL@@@ATL@@@Z
 * Callees:
 *     ??0EndpointInfo@@QEAA@PEBG00K@Z
 *     ??2@YAPEAX_K@Z
 *     ?FindEndElement@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEBG@Z
 *     ?ParseHardwareIDInfo@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAGI1I@Z
 *     ?ParseSimpleElement@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEBGPEAGI@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConstraintModelXMLParser::ParseExclusiveEndpoint(
        enum XmlNodeType *this,
        struct IXmlReader *a2,
        struct EndpointInfo **a3)
{
  __int64 v6; // r9
  int EndElement; // ebx
  unsigned int v8; // r14d
  wchar_t *v9; // rax
  struct EndpointInfo *v10; // rax
  wchar_t *EndPtr; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t String[12]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v14; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v15[414]; // [rsp+52h] [rbp-AEh] BYREF
  unsigned __int16 v16; // [rsp+1F0h] [rbp+F0h] BYREF
  _BYTE v17[414]; // [rsp+1F2h] [rbp+F2h] BYREF
  unsigned __int16 v18; // [rsp+390h] [rbp+290h] BYREF
  _BYTE v19[526]; // [rsp+392h] [rbp+292h] BYREF

  v16 = 0;
  memset_0(v17, 0, 0x190uLL);
  v14 = 0;
  memset_0(v15, 0, 0x190uLL);
  v18 = 0;
  memset_0(v19, 0, 0x208uLL);
  EndElement = CConstraintModelXMLParser::ParseHardwareIDInfo(this, a2, (char *)&v16, v6, &v14);
  if ( EndElement >= 0 )
  {
    EndElement = CConstraintModelXMLParser::ParseSimpleElement(this, a2, (char *)L"TopologyName", (char *)&v18, 0x105u);
    if ( EndElement >= 0 )
    {
      EndElement = CConstraintModelXMLParser::ParseSimpleElement(this, a2, (char *)L"PinId", (char *)String, 0xBu);
      if ( EndElement >= 0 )
      {
        EndPtr = 0LL;
        v8 = wcstoul(String, &EndPtr, 10);
        if ( *EndPtr || EndPtr == String )
        {
          return (unsigned int)-2147024809;
        }
        else
        {
          EndElement = CConstraintModelXMLParser::FindEndElement(this, a2, (char *)L"Endpoint");
          if ( EndElement >= 0 )
          {
            v9 = (wchar_t *)operator new(0x80uLL);
            EndPtr = v9;
            if ( v9 )
            {
              v10 = EndpointInfo::EndpointInfo((EndpointInfo *)v9, &v16, &v14, &v18, v8);
            }
            else
            {
              v10 = 0LL;
            }
            *a3 = v10;
            if ( !v10 )
            {
              return (unsigned int)-2147024882;
            }
          }
        }
      }
    }
  }
  return (unsigned int)EndElement;
}
