/*
 * XREFs of ?AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x18048E430
 * Callers:
 *     ?_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z @ 0x180492070 (-_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_ECMappedXmlElement@@UEAAPEAXI@Z @ 0x18048E140 (--_ECMappedXmlElement@@UEAAPEAXI@Z.c)
 *     ?AddChild@CXmlElement@@QEAAJPEAVCXmlEntity@@@Z @ 0x18048E398 (-AddChild@CXmlElement@@QEAAJPEAVCXmlEntity@@@Z.c)
 *     ?SetComments@CXmlElement@@QEAAJPEAV1@@Z @ 0x180491700 (-SetComments@CXmlElement@@QEAAJPEAV1@@Z.c)
 */

__int64 __fastcall CXmlElement::AddChildMappedElem(CXmlElement *this, const struct XMLPROP_ITEM *a2, LPVOID **a3)
{
  LPVOID *v6; // rax
  LPVOID *v7; // rbx
  int v8; // edi

  v6 = (LPVOID *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    v6[2] = 0LL;
    v6[3] = 0LL;
    v6[5] = 0LL;
    *v6 = &CMappedXmlElement::`vftable';
    v6[4] = a2;
    v8 = CXmlElement::AddChild(this, (struct CXmlEntity *)v6);
    if ( v8 < 0 )
    {
      CMappedXmlElement::`vector deleting destructor'(v7, 1);
      v7 = 0LL;
    }
    else
    {
      CXmlElement::SetComments((CXmlElement *)v7, this);
    }
  }
  else
  {
    v7 = 0LL;
    v8 = -2147024882;
  }
  if ( a3 )
    *a3 = v7;
  return (unsigned int)v8;
}
