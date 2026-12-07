/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z
 * Callees:
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetEvalStateEx
 *     SetEvalStateEx
 */

__int64 __fastcall CConditionEvaluator::v_DoesItemMatchLeafCondition(
        CConditionEvaluator *this,
        PROPVARIANT *propvarIn,
        PROPERTYKEY *propkey,
        enum tagCONDITION_OPERATION a4,
        struct ICondition *a5,
        int a6,
        enum TRIBIT *a7,
        int *a8)
{
  DWORD pid; // ecx
  int appended; // ebx
  __int64 v13; // rax
  unsigned int v14; // edi
  __int64 v15; // rcx
  int v16; // r15d
  unsigned int i; // edi
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // eax
  LONG v21; // r8d
  __int64 v22; // rax
  __int64 ulVal; // rdx
  __int64 v24; // rcx
  int v25; // eax
  int v26; // eax
  LONG v27; // r8d
  int v29; // [rsp+50h] [rbp-49h] BYREF
  unsigned int v30; // [rsp+54h] [rbp-45h] BYREF
  int v31; // [rsp+58h] [rbp-41h] BYREF
  tagCONDITION_OPERATION v32; // [rsp+5Ch] [rbp-3Dh]
  void *ppv; // [rsp+60h] [rbp-39h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-31h] BYREF
  PROPVARIANT propkeya; // [rsp+80h] [rbp-19h] BYREF

  v32 = a4;
  pid = propkey->pid;
  appended = 0;
  switch ( pid )
  {
    case 6u:
      v13 = *(_QWORD *)&propkey->fmtid.Data1 - *(_QWORD *)&PKEY_FullText.fmtid.Data1;
      if ( *(_QWORD *)&propkey->fmtid.Data1 == *(_QWORD *)&PKEY_FullText.fmtid.Data1 )
      {
        v13 = *(_QWORD *)propkey->fmtid.Data4 - *(_QWORD *)PKEY_FullText.fmtid.Data4;
      }
      break;
    case 5u:
      v13 = *(_QWORD *)&propkey->fmtid.Data1 - PKEY_ForceFullText;
      if ( *(_QWORD *)&propkey->fmtid.Data1 == PKEY_ForceFullText )
      {
        v13 = *(_QWORD *)propkey->fmtid.Data4 + 0x5C081FED8E732952LL;
      }
      break;
    case 0xCu:
      v13 = *(_QWORD *)&propkey->fmtid.Data1 - PKEY_Generic_String;
      if ( *(_QWORD *)&propkey->fmtid.Data1 == PKEY_Generic_String )
      {
        v13 = *(_QWORD *)propkey->fmtid.Data4 - 0x229B831ACD2A3782LL;
      }
      break;
    default:
      goto LABEL_34;
  }
  if ( v13 )
  {
LABEL_34:
    memset(&propkeya, 0, sizeof(propkeya));
    if ( pid != 25 )
    {
      goto LABEL_46;
    }
    v22 = *(_QWORD *)&propkey->fmtid.Data1 - *(_QWORD *)&PKEY_SFGAOFlags.fmtid.Data1;
    if ( *(_QWORD *)&propkey->fmtid.Data1 == *(_QWORD *)&PKEY_SFGAOFlags.fmtid.Data1 )
    {
      v22 = *(_QWORD *)propkey->fmtid.Data4 - *(_QWORD *)PKEY_SFGAOFlags.fmtid.Data4;
    }
    if ( !v22 && propvarIn->vt == 19 && (ulVal = propvarIn->ulVal, (_DWORD)ulVal) && (v24 = *((_QWORD *)this + 5)) != 0 )
    {
      v29 = 0;
      memset(&propkeya, 0, sizeof(propkeya));
      v25 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v24 + 48LL))(v24, ulVal, &v29);
      if ( v25 >= 0 )
      {
        propkeya.lVal = v29;
        propkeya.vt = 19;
      }
      appended = 0;
      if ( v25 < 0 )
      {
        appended = v25;
      }
    }
    else
    {
LABEL_46:
      appended = PSGetCanonicalValue(*((_QWORD *)this + 1), (__int64)propkey, (__int64)&propkeya);
    }
    if ( appended >= 0 )
    {
      if ( propkeya.vt )
      {
        v29 = 0;
        appended = CConditionEvaluator::_EvaluateProperty(this, propvarIn, &propkeya, propkey, v32, a5, a6, &v29, a8);
        v27 = 2 - (v29 != 0);
        *(_DWORD *)a7 = v27;
        SetEvalStateEx(a5, (__int64)L"ES", v27);
      }
      else
      {
        *(_DWORD *)a7 = 0;
        v26 = SetEvalStateEx(a5, (__int64)L"ES", 0);
        if ( !*((_DWORD *)this + 17) && v26 >= 0 )
        {
          appended = SetEvalStateEx(a5, (__int64)L"Negate", 2 - (unsigned int)(a6 != 0));
          if ( appended >= 0 )
          {
            appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr((HDPA *)this + 10, a5);
            if ( appended >= 0 )
            {
              ((void (__fastcall *)(struct ICondition *))a5->lpVtbl->AddRef)(a5);
              *((_DWORD *)this + 16) = 1;
            }
          }
        }
      }
      PropVariantClear(&propkeya);
    }
    return (unsigned int)appended;
  }
  v14 = 2;
  v30 = 2;
  if ( *((_DWORD *)this + 17) )
  {
    GetEvalStateEx(a5, (__int64)L"FTSearched", (LONG *)&v30);
    v14 = v30;
  }
  else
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
  if ( v14 != 1 )
  {
    v15 = *((_QWORD *)this + 1);
    v16 = 0;
    v30 = 0;
    v29 = 0;
    appended = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v30);
    for ( i = 0; appended >= 0; ++i )
    {
      if ( i >= v30 || v16 )
      {
        break;
      }
      v18 = *((_QWORD *)this + 1);
      memset(&propkeya, 0, 20);
      appended = (*(__int64 (__fastcall **)(__int64, _QWORD, PROPVARIANT *))(*(_QWORD *)v18 + 32LL))(v18, i, &propkeya);
      if ( appended >= 0 )
      {
        ppv = 0LL;
        if ( PSGetPropertyDescription(
               (const PROPERTYKEY *const)&propkeya,
               &GUID_078f91bd_29a2_440f_924e_46a291524520,
               &ppv) >= 0 )
        {
          v31 = 0;
          if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppv + 192LL))(ppv, &v31) >= 0 && (v31 & 1) != 0 )
          {
            v19 = *((_QWORD *)this + 1);
            memset(&pvar, 0, sizeof(pvar));
            appended = PSGetCanonicalValue(v19, (__int64)&propkeya, (__int64)&pvar);
            if ( appended >= 0 )
            {
              v20 = CConditionEvaluator::_EvaluateProperty(
                      this,
                      propvarIn,
                      &pvar,
                      (PROPERTYKEY *)&propkeya,
                      v32,
                      a5,
                      0,
                      &v29,
                      0LL);
              v16 = v29;
              appended = v20;
              if ( v20 < 0 )
              {
                if ( v20 != -2147024882 )
                {
                  appended = 0;
                }
              }
              else if ( v29 )
              {
                v21 = (a6 != 0) + 1;
                *(_DWORD *)a7 = v21;
                SetEvalStateEx(a5, (__int64)L"ES", v21);
              }
              PropVariantClear(&pvar);
            }
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
    }
    SetEvalStateEx(a5, (__int64)L"FTSearched", 1);
  }
  return (unsigned int)appended;
}
