/*
 * XREFs of ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18028A05C
 * Callers:
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x18009CAF8 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 * Callees:
 *     DllAddRef @ 0x1801022F8 (DllAddRef.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18028FD60 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x180292B30 (-Release@CMultipleValues@@UEAAKXZ.c)
 */

__int64 __fastcall CMultipleValues_CreateInstance(
        const struct tagPROPVARIANT *a1,
        const struct _tagpropertykey *a2,
        const struct _GUID *a3,
        void **a4)
{
  char *v7; // rax
  char *v8; // rbx
  HRESULT inited; // edi

  *a4 = 0LL;
  v7 = (char *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 2) = 1;
    *(_QWORD *)v7 = &CMultipleValues::`vftable';
    *(PROPERTYKEY *)(v7 + 12) = PKEY_Null;
    *((_QWORD *)v7 + 7) = 0LL;
    v7[64] = 0;
    DllAddRef();
    *((_WORD *)v8 + 16) = 0;
    if ( !a1 || (inited = CMultipleValues::InitValue((CMultipleValues *)v8, a1), inited >= 0) )
    {
      *(GUID *)(v8 + 12) = a2->fmtid;
      *((_DWORD *)v8 + 7) = a2->pid;
      inited = QISearch(
                 v8,
                 &`CMultipleValues::QueryInterface'::`2'::qit,
                 &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
                 a4);
    }
    CMultipleValues::Release((CMultipleValues *)v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)inited;
}
