/*
 * XREFs of ?WriteAttributes@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z @ 0x18049D470
 * Callers:
 *     ?Write@CUnmappedXmlElement@@UEAAJPEAUIXmlWriter@@@Z @ 0x18049D2F0 (-Write@CUnmappedXmlElement@@UEAAJPEAUIXmlWriter@@@Z.c)
 *     ?_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z @ 0x18049F0F4 (-_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?Write@CUnmappedXmlAttrib@@UEAAJPEAUIXmlWriter@@@Z @ 0x18049D2B0 (-Write@CUnmappedXmlAttrib@@UEAAJPEAUIXmlWriter@@@Z.c)
 */

__int64 __fastcall CXmlElement::WriteAttributes(CXmlElement *this, struct IXmlWriter *a2)
{
  int *v2; // r8
  __int64 result; // rax
  int v6; // edi
  int i; // ebx
  CUnmappedXmlAttrib *Ptr; // rax

  v2 = (int *)*((_QWORD *)this + 2);
  result = 0LL;
  if ( v2 )
  {
    v6 = *v2;
    for ( i = 0; i < v6; ++i )
    {
      if ( (int)result < 0 )
        break;
      Ptr = (CUnmappedXmlAttrib *)DPA_GetPtr(*((HDPA *)this + 2), i);
      result = CUnmappedXmlAttrib::Write(Ptr, a2);
    }
  }
  return result;
}
