/*
 * XREFs of ?CPropertyValue_CreateInstance@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z
 *     ?v_GetValue@CPathPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?v_GetValue@CTextPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CPropertyValue@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CPropertyValue@@UEAAKXZ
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
