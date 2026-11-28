/*
 * XREFs of ?s_ReadName@CXmlEntity@@SAJPEAUIXmlReader@@PEAPEAG@Z @ 0x1804A0704
 * Callers:
 *     ?Init@CUnmappedXmlAttrib@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z @ 0x18049B500 (-Init@CUnmappedXmlAttrib@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z.c)
 *     ?Init@CUnmappedXmlElement@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z @ 0x18049B550 (-Init@CUnmappedXmlElement@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z.c)
 *     ?Init@CUnmappedXmlNameText@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z @ 0x18049B5B0 (-Init@CUnmappedXmlNameText@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CXmlEntity::s_ReadName(struct IXmlReader *a1, char **a2)
{
  struct IXmlReaderVtbl *lpVtbl; // rax
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  const WCHAR *v7; // [rsp+20h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v7 = 0LL;
  result = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR **, _QWORD))lpVtbl->GetLocalName)(a1, &v7, 0LL);
  if ( (int)result >= 0 )
  {
    if ( v7 && *v7 )
    {
      return _AllocString<CTCoAllocPolicy>(v6, v5, v7, a2);
    }
    else
    {
      *a2 = 0LL;
      return 0LL;
    }
  }
  return result;
}
