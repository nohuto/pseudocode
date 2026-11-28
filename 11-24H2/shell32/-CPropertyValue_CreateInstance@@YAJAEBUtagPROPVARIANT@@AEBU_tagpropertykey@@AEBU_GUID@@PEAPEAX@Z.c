/*
 * XREFs of ?CPropertyValue_CreateInstance@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180016688
 * Callers:
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x18001433C (-s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@.c)
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180016608 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetValue@CTextPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800169C0 (-v_GetValue@CTextPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetValue@CPathPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A2E30 (-v_GetValue@CPathPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CPropertyValue@@QEAA@XZ @ 0x180016750 (--0CPropertyValue@@QEAA@XZ.c)
 *     ?Release@CPropertyValue@@UEAAKXZ @ 0x180016790 (-Release@CPropertyValue@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CPropertyValue_CreateInstance(
        PROPVARIANT *pvarSrc,
        const struct _tagpropertykey *a2,
        const struct _GUID *a3,
        void **a4)
{
  CPropertyValue *v8; // rax
  CPropertyValue *v9; // rax
  CPropertyValue *v10; // rdi
  HRESULT v11; // ebx

  *a4 = 0LL;
  v8 = (CPropertyValue *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 && (v9 = CPropertyValue::CPropertyValue(v8), (v10 = v9) != 0LL) )
  {
    v11 = PropVariantCopy((PROPVARIANT *)((char *)v9 + 16), pvarSrc);
    if ( v11 >= 0 )
    {
      *(GUID *)((char *)v10 + 40) = a2->fmtid;
      *((_DWORD *)v10 + 14) = a2->pid;
      v11 = QISearch(v10, &`CPropertyValue::QueryInterface'::`2'::qit, a3, a4);
    }
    CPropertyValue::Release(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
