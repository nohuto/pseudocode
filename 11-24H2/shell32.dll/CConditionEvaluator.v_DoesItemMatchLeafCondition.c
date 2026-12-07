/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z
 * Callees:
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetEvalStateEx
 *     IsEqualGUID
 *     SetEvalStateEx
 */

__int64 __fastcall CConditionEvaluator::v_DoesItemMatchLeafCondition(
        CConditionEvaluator *this,
        struct tagPROPVARIANT *a2,
        struct _tagpropertykey *a3,
        enum tagCONDITION_OPERATION a4,
        struct ICondition *a5,
        int a6,
        enum TRIBIT *a7,
        int *a8)
{
  DWORD pid; // r8d
  int appended; // ebx
  LONG v13; // r8d
  int v14; // r9d
  unsigned int v15; // esi
  int v17; // r9d
  __int64 ulVal; // rdx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  int v22; // r15d
  unsigned int i; // esi
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // eax
  LONG v27; // r8d
  int v28; // eax
  int v29; // [rsp+50h] [rbp-49h] BYREF
  unsigned int v30; // [rsp+54h] [rbp-45h] BYREF
  int v31; // [rsp+58h] [rbp-41h] BYREF
  enum tagCONDITION_OPERATION v32; // [rsp+5Ch] [rbp-3Dh]
  void *ppv; // [rsp+60h] [rbp-39h] BYREF
  PROPVARIANT v34; // [rsp+68h] [rbp-31h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-19h] BYREF

  pid = a3->pid;
  v32 = a4;
  appended = 0;
  if ( pid == 6 && IsEqualGUID(a3, &PKEY_FullText)
    || pid == 5 && IsEqualGUID(a3, PKEY_ForceFullText)
    || pid == 12 && IsEqualGUID(a3, &PKEY_Generic_String) )
  {
    v15 = 2;
    v30 = 2;
    if ( *((_DWORD *)this + 17) == v14 )
    {
      appended = SetEvalStateEx(a5, (__int64)L"FTSearched", 2);
      if ( appended < 0 )
      {
        return (unsigned int)appended;
      }
      appended = SetEvalStateEx(a5, (__int64)L"ES", 0);
      if ( appended < 0 )
      {
        return (unsigned int)appended;
      }
    }
    else
    {
      GetEvalStateEx(a5, (__int64)L"FTSearched", (LONG *)&v30);
      v15 = v30;
    }
    if ( v15 != 1 )
    {
      v21 = *((_QWORD *)this + 1);
      v22 = 0;
      v30 = 0;
      v29 = 0;
      appended = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v21 + 24LL))(v21, &v30);
      for ( i = 0; appended >= 0; ++i )
      {
        if ( i >= v30 || v22 )
        {
          break;
        }
        v24 = *((_QWORD *)this + 1);
        memset(&pvar, 0, 20);
        appended = (*(__int64 (__fastcall **)(__int64, _QWORD, PROPVARIANT *))(*(_QWORD *)v24 + 32LL))(v24, i, &pvar);
        if ( appended >= 0 )
        {
          ppv = 0LL;
          if ( PSGetPropertyDescription(
                 (const PROPERTYKEY *const)&pvar,
                 &GUID_078f91bd_29a2_440f_924e_46a291524520,
                 &ppv) >= 0 )
          {
            v31 = 0;
            if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppv + 192LL))(ppv, &v31) >= 0 && (v31 & 1) != 0 )
            {
              v25 = *((_QWORD *)this + 1);
              memset(&v34, 0, sizeof(v34));
              appended = PSGetCanonicalValue(v25, (__int64)&pvar, (__int64)&v34);
              if ( appended >= 0 )
              {
                v26 = CConditionEvaluator::_EvaluateProperty(
                        this,
                        a2,
                        &v34,
                        (struct _tagpropertykey *)&pvar,
                        v32,
                        a5,
                        0,
                        &v29,
                        0LL);
                v22 = v29;
                appended = v26;
                if ( v26 >= 0 )
                {
                  if ( v29 )
                  {
                    v27 = (a6 != 0) + 1;
                    *(_DWORD *)a7 = v27;
                    SetEvalStateEx(a5, (__int64)L"ES", v27);
                  }
                }
                else if ( v26 != -2147024882 )
                {
                  appended = 0;
                }
                PropVariantClear(&v34);
              }
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
        }
      }
      SetEvalStateEx(a5, (__int64)L"FTSearched", 1);
    }
  }
  else
  {
    memset(&pvar, 0, sizeof(pvar));
    if ( pid == 25
      && IsEqualGUID(a3, &PKEY_SFGAOFlags)
      && a2->vt == 19
      && (ulVal = a2->ulVal, (_DWORD)ulVal)
      && (v19 = *((_QWORD *)this + 5)) != 0 )
    {
      v29 = v17;
      memset(&pvar, 0, sizeof(pvar));
      v20 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v19 + 48LL))(v19, ulVal, &v29);
      if ( v20 >= 0 )
      {
        pvar.lVal = v29;
        pvar.vt = 19;
      }
      appended = 0;
      if ( v20 < 0 )
      {
        appended = v20;
      }
    }
    else
    {
      appended = PSGetCanonicalValue(*((_QWORD *)this + 1), (__int64)a3, (__int64)&pvar);
    }
    if ( appended >= 0 )
    {
      if ( pvar.vt )
      {
        v29 = 0;
        appended = CConditionEvaluator::_EvaluateProperty(this, a2, &pvar, a3, v32, a5, a6, &v29, a8);
        v13 = 2 - (v29 != 0);
        *(_DWORD *)a7 = v13;
        SetEvalStateEx(a5, (__int64)L"ES", v13);
      }
      else
      {
        *(_DWORD *)a7 = 0;
        v28 = SetEvalStateEx(a5, (__int64)L"ES", 0);
        if ( !*((_DWORD *)this + 17) && v28 >= 0 )
        {
          appended = SetEvalStateEx(a5, (__int64)L"Negate", 2 - (unsigned int)(a6 != 0));
          if ( appended >= 0 )
          {
            appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                         (HDPA *)this + 10,
                         a5);
            if ( appended >= 0 )
            {
              ((void (__fastcall *)(struct ICondition *))a5->lpVtbl->AddRef)(a5);
              *((_DWORD *)this + 16) = 1;
            }
          }
        }
      }
      PropVariantClear(&pvar);
    }
  }
  return (unsigned int)appended;
}
