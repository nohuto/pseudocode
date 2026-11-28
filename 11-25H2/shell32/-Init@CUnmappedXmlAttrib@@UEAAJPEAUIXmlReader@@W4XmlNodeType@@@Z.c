/*
 * XREFs of ?Init@CUnmappedXmlAttrib@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z @ 0x18049B500
 * Callers:
 *     <none>
 * Callees:
 *     ?s_ReadName@CXmlEntity@@SAJPEAUIXmlReader@@PEAPEAG@Z @ 0x1804A0704 (-s_ReadName@CXmlEntity@@SAJPEAUIXmlReader@@PEAPEAG@Z.c)
 *     ?s_ReadPrefix@CXmlEntity@@SAJPEAUIXmlReader@@PEAPEAG@Z @ 0x1804A0780 (-s_ReadPrefix@CXmlEntity@@SAJPEAUIXmlReader@@PEAPEAG@Z.c)
 *     ?s_ReadText@CXmlEntity@@SAJPEAUIXmlReader@@PEAPEAG@Z @ 0x1804A07FC (-s_ReadText@CXmlEntity@@SAJPEAUIXmlReader@@PEAPEAG@Z.c)
 */

__int64 __fastcall CUnmappedXmlAttrib::Init(unsigned __int16 **this, struct IXmlReader *a2, enum XmlNodeType a3)
{
  __int64 result; // rax

  result = CXmlEntity::s_ReadName(a2, this + 2);
  if ( (int)result >= 0 )
  {
    result = CXmlEntity::s_ReadText(a2, this + 3);
    if ( (int)result >= 0 )
      return CXmlEntity::s_ReadPrefix(a2, this + 1);
  }
  return result;
}
