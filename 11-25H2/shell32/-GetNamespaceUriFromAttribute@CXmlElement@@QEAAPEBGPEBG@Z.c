/*
 * XREFs of ?GetNamespaceUriFromAttribute@CXmlElement@@QEAAPEBGPEBG@Z @ 0x18049A5BC
 * Callers:
 *     ?Write@CUnmappedXmlElement@@UEAAJPEAUIXmlWriter@@@Z @ 0x18049D2F0 (-Write@CUnmappedXmlElement@@UEAAJPEAUIXmlWriter@@@Z.c)
 *     ?_WriteItemStartElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@PEBG1@Z @ 0x18049F2E0 (-_WriteItemStartElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@PEBG1@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?IsNamespaceUri@CUnmappedXmlAttrib@@QEBA_NPEBG@Z @ 0x18049BA94 (-IsNamespaceUri@CUnmappedXmlAttrib@@QEBA_NPEBG@Z.c)
 */

const unsigned __int16 *__fastcall CXmlElement::GetNamespaceUriFromAttribute(
        CXmlElement *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rbx
  int i; // edi
  struct _DPA *v6; // rcx
  int v7; // eax
  CUnmappedXmlAttrib *Ptr; // rsi

  v2 = 0LL;
  for ( i = 0; ; ++i )
  {
    v6 = (struct _DPA *)*((_QWORD *)this + 2);
    if ( v6 )
    {
      v7 = *(_DWORD *)v6;
    }
    else
    {
      v7 = 0;
      v6 = 0LL;
    }
    if ( i >= v7 )
      break;
    Ptr = (CUnmappedXmlAttrib *)DPA_GetPtr(v6, i);
    if ( CUnmappedXmlAttrib::IsNamespaceUri(Ptr, a2) )
      return (const unsigned __int16 *)*((_QWORD *)Ptr + 3);
  }
  return (const unsigned __int16 *)v2;
}
