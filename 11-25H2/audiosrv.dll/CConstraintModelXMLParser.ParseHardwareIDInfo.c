/*
 * XREFs of ?ParseHardwareIDInfo@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAGI1I@Z
 * Callers:
 *     ?ParseExclusiveEndpoint@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAPEAVEndpointInfo@@@Z
 *     ?ParseStreamIDInfo@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAPEAVResourceConsumer@@@Z
 * Callees:
 *     ?FindEndElement@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEBG@Z
 *     ?GetNodeType@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAW4XmlNodeType@@@Z
 *     ?IsElement@CConstraintModelXMLParser@@AEAA_NPEAUIXmlReader@@PEBG@Z
 *     ?LogError@@YAXPEBGZZ
 *     ?ParseText@CConstraintModelXMLParser@@AEAAJPEAUIXmlReader@@PEAGI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CConstraintModelXMLParser::ParseHardwareIDInfo(
        enum XmlNodeType *this,
        struct IXmlReader *a2,
        char *a3,
        __int64 a4,
        unsigned __int16 *a5)
{
  int NodeType; // ebx
  CConstraintModelXMLParser *v9; // rcx
  CConstraintModelXMLParser *v10; // rcx
  unsigned __int16 *v11; // r8
  wchar_t *v12; // rcx
  int v14; // [rsp+48h] [rbp+20h] BYREF

  v14 = 0;
  NodeType = CConstraintModelXMLParser::GetNodeType(this, a2, (enum XmlNodeType *)&v14);
  if ( NodeType < 0 )
  {
    goto LABEL_14;
  }
  if ( v14 != 1 || ((unsigned int (__fastcall *)(struct IXmlReader *))a2->lpVtbl->IsEmptyElement)(a2) )
  {
    v12 = (wchar_t *)L"Unexpected node type or empty element";
    goto LABEL_13;
  }
  if ( CConstraintModelXMLParser::IsElement(v9, a2, (char *)L"HWID") )
  {
    NodeType = CConstraintModelXMLParser::ParseText(this, a2, a3, 0xC9u);
    if ( NodeType >= 0 )
    {
      v11 = L"HWID";
LABEL_10:
      NodeType = CConstraintModelXMLParser::FindEndElement(this, a2, (char *)v11);
      goto LABEL_14;
    }
    goto LABEL_14;
  }
  if ( !CConstraintModelXMLParser::IsElement(v10, a2, (char *)L"COMPATID") )
  {
    v12 = L"Unexpected element, expected either hardware id or compat id";
LABEL_13:
    NodeType = -2147024809;
    LogError((size_t *)v12);
    goto LABEL_14;
  }
  NodeType = CConstraintModelXMLParser::ParseText(this, a2, (char *)a5, 0xC9u);
  if ( NodeType >= 0 )
  {
    v11 = L"COMPATID";
    goto LABEL_10;
  }
LABEL_14:
  *this = (unsigned int)NodeType >> 31;
  return (unsigned int)NodeType;
}
