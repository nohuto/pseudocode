/*
 * XREFs of ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x18059F570
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18059F018 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 * Callees:
 *     GetLocaleFromCondition @ 0x1800F39C8 (GetLocaleFromCondition.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1800F3AB4 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     SetEvalStateEx @ 0x1800F4208 (SetEvalStateEx.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1800F5660 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18012ACF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18059F30C (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IEAAKXZ @ 0x1805A0998 (-_GetInputLocale@CConditionEvaluator@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CGrepConditionEvaluator::EvalValueChunk(
        CGrepConditionEvaluator *this,
        struct ICondition *a2,
        LONG *a3)
{
  int DoesItemMatchCondition; // ebx
  GUID v7; // xmm0
  _QWORD *v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // r8
  bool v13; // sf
  unsigned int v14; // eax
  PROPVARIANT *v15; // r8
  int v17; // [rsp+28h] [rbp-D8h]
  unsigned int v18; // [rsp+80h] [rbp-80h] BYREF
  enum tagCONDITION_OPERATION v19; // [rsp+84h] [rbp-7Ch] BYREF
  PROPVARIANT v20; // [rsp+88h] [rbp-78h] BYREF
  PROPVARIANT pvar; // [rsp+A0h] [rbp-60h] BYREF
  PROPVARIANT v22; // [rsp+B8h] [rbp-48h] BYREF
  PROPERTYKEY ppropkey; // [rsp+D0h] [rbp-30h] BYREF
  struct _tagpropertykey v24; // [rsp+E8h] [rbp-18h] BYREF

  v19 = COP_IMPLICIT;
  memset(&v24, 0, sizeof(v24));
  memset(&v22, 0, sizeof(v22));
  DoesItemMatchCondition = SHGetComparisonInfo(a2, &v24, &v19, &v22);
  if ( DoesItemMatchCondition >= 0 )
  {
    memset(&ppropkey, 0, sizeof(ppropkey));
    if ( *((_DWORD *)this + 36) )
    {
      v7 = (GUID)*((_OWORD *)this + 8);
      ppropkey.pid = *((_DWORD *)this + 38);
      ppropkey.fmtid = v7;
    }
    else
    {
      PSGetPropertyKeyFromName(*((PCWSTR *)this + 19), &ppropkey);
    }
    if ( (unsigned int)operator==((__int64)&v24, (__int64)&ppropkey) )
    {
      v8 = (_QWORD *)((char *)this + 200);
      if ( !*((_QWORD *)this + 25) )
        DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 13) + 48LL))(
                                   *((_QWORD *)this + 13),
                                   (char *)this + 200);
      if ( DoesItemMatchCondition < 0 )
        goto LABEL_30;
      v9 = *((_QWORD *)this + 1);
      memset(&v20, 0, sizeof(v20));
      if ( (int)PSGetCanonicalValue(v9, &ppropkey, &v20) >= 0 && v20.vt )
      {
        v10 = *v8;
        memset(&pvar, 0, sizeof(pvar));
        v11 = PropVariantConcatenateAsVector(v10, &v20, &pvar);
        DoesItemMatchCondition = v11;
        if ( v11 < 0 )
        {
          if ( v11 == -2147024809 )
            DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, _QWORD))(**((_QWORD **)this + 1)
                                                                                              + 48LL))(
                                       *((_QWORD *)this + 1),
                                       &ppropkey,
                                       *v8);
        }
        else
        {
          DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, PROPVARIANT *))(**((_QWORD **)this + 1) + 48LL))(
                                     *((_QWORD *)this + 1),
                                     &ppropkey,
                                     &pvar);
          PropVariantClear(&pvar);
        }
        PropVariantClear(&v20);
      }
      else
      {
        DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, _QWORD))(**((_QWORD **)this + 1)
                                                                                          + 48LL))(
                                   *((_QWORD *)this + 1),
                                   &ppropkey,
                                   *v8);
      }
      v13 = DoesItemMatchCondition < 0;
    }
    else
    {
      if ( !(unsigned int)operator==((__int64)&v24, (__int64)&PKEY_FullText)
        && !(unsigned int)operator==((__int64)&v24, (__int64)&PKEY_ForceFullText) )
      {
        goto LABEL_30;
      }
      if ( !*((_QWORD *)this + 25) )
      {
        DoesItemMatchCondition = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 13) + 48LL))(
                                   *((_QWORD *)this + 13),
                                   (char *)this + 200);
        if ( DoesItemMatchCondition < 0 )
          goto LABEL_30;
      }
      v18 = 0;
      v14 = (int)GetLocaleFromCondition(a2, (int *)&v18) >= 0 ? v18 : CConditionEvaluator::_GetInputLocale(this);
      v15 = (PROPVARIANT *)*((_QWORD *)this + 25);
      v17 = *((_DWORD *)this + 6);
      v18 = 0;
      DoesItemMatchCondition = CConditionEvaluator::FilterConditionCompareValues(
                                 this,
                                 &v22,
                                 v15,
                                 &v24,
                                 v19,
                                 v17,
                                 0,
                                 0LL,
                                 0,
                                 0LL,
                                 0,
                                 0LL,
                                 v14,
                                 (int *)&v18,
                                 0LL);
      if ( DoesItemMatchCondition < 0 || !v18 )
        goto LABEL_30;
      DoesItemMatchCondition = SetEvalStateEx(a2, (__int64)L"ES", 1);
      v13 = DoesItemMatchCondition < 0;
    }
    if ( !v13 )
      DoesItemMatchCondition = CConditionEvaluator::DoesItemMatchCondition((struct ICondition **)this, a3, v12);
LABEL_30:
    PropVariantClear(&v22);
  }
  return (unsigned int)DoesItemMatchCondition;
}
