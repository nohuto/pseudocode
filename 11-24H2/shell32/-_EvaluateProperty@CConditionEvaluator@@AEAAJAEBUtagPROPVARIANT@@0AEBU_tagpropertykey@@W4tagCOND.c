/*
 * XREFs of ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x180016F2C
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180016AA0 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@.c)
 * Callees:
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180016880 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     ?IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z @ 0x1800171EC (-IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z.c)
 *     GetLocaleFromCondition @ 0x1800172C8 (GetLocaleFromCondition.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1800173B4 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IEAAKXZ @ 0x18058D8A8 (-_GetInputLocale@CConditionEvaluator@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConditionEvaluator::_EvaluateProperty(
        CConditionEvaluator *this,
        const struct tagPROPVARIANT *a2,
        struct tagPROPVARIANT *a3,
        const struct _tagpropertykey *a4,
        enum tagCONDITION_OPERATION a5,
        struct ICondition *a6,
        int a7,
        int *a8,
        int *a9)
{
  int v12; // ebx
  unsigned int InputLocale; // r12d
  struct IConditionVtbl *lpVtbl; // rax
  signed int v15; // esi
  PROPVARIANT *p_pvar; // r8
  int v18; // r14d
  int *v19; // rax
  int v20; // [rsp+88h] [rbp-21h] BYREF
  signed int v21; // [rsp+8Ch] [rbp-1Dh] BYREF
  LPVOID pv; // [rsp+90h] [rbp-19h] BYREF
  void *v23; // [rsp+98h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+A0h] [rbp-9h] BYREF

  v20 = 0;
  v12 = IsConditionBitwiseOperation(a6, a5, (enum BITSSET *)&v20);
  if ( v12 >= 0 )
  {
    v21 = 0;
    if ( (int)GetLocaleFromCondition(a6, &v21) < 0 )
      InputLocale = CConditionEvaluator::_GetInputLocale(this);
    else
      InputLocale = v21;
    lpVtbl = a6->lpVtbl;
    pv = 0LL;
    ((void (__fastcall *)(struct ICondition *, LPVOID *))lpVtbl->GetValueType)(a6, &pv);
    v15 = 0;
    if ( !PropVariantGetElementCount(a3) )
    {
      p_pvar = &pvar;
      memset(&pvar, 0, sizeof(pvar));
      goto LABEL_7;
    }
    if ( (a3->vt & 0x3000) == 0 )
    {
      p_pvar = a3;
LABEL_7:
      v12 = CConditionEvaluator::FilterConditionCompareValues(
              this,
              a2,
              p_pvar,
              a4,
              a5,
              *((_DWORD *)this + 6),
              *((_DWORD *)this + 7),
              *((_QWORD *)this + 4),
              a7,
              *((_QWORD *)this + 6),
              v20,
              pv,
              InputLocale,
              a8,
              a9);
LABEL_8:
      CoTaskMemFree(pv);
      return (unsigned int)v12;
    }
    v23 = 0LL;
    v12 = CMultipleValues_CreateInstance(a3, a4, &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78, &v23);
    if ( v12 < 0 )
      goto LABEL_8;
    v21 = 0;
    v12 = (*(__int64 (__fastcall **)(void *, signed int *))(*(_QWORD *)v23 + 96LL))(v23, &v21);
    if ( v12 < 0 )
    {
LABEL_13:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
      goto LABEL_8;
    }
    v18 = 0;
    while ( 1 )
    {
      if ( v18 || v15 >= v21 )
        goto LABEL_13;
      memset(&pvar, 0, sizeof(pvar));
      v12 = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)v23 + 88LL))(
              v23,
              (unsigned int)v15,
              &pvar);
      if ( v12 >= 0 )
        break;
LABEL_26:
      ++v15;
      if ( v12 < 0 )
        goto LABEL_13;
    }
    v19 = a9;
    if ( v15 )
      v19 = 0LL;
    v12 = CConditionEvaluator::FilterConditionCompareValues(
            this,
            a2,
            &pvar,
            a4,
            a5,
            *((_DWORD *)this + 6),
            *((_DWORD *)this + 7),
            *((_QWORD *)this + 4),
            a7,
            *((_QWORD *)this + 6),
            v20,
            pv,
            InputLocale,
            a8,
            v19);
    if ( v12 < 0 )
    {
LABEL_25:
      PropVariantClear(&pvar);
      goto LABEL_26;
    }
    if ( *a8 )
    {
      if ( a7 )
      {
LABEL_24:
        v18 = 0;
        goto LABEL_25;
      }
    }
    else if ( !a7 )
    {
      goto LABEL_24;
    }
    v18 = 1;
    goto LABEL_25;
  }
  return (unsigned int)v12;
}
