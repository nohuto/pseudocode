/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180194590
 * Callers:
 *     <none>
 * Callees:
 *     DSA_InsertItem @ 0x180065F98 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18006FC2C (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1800F31A0 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@.c)
 *     ?IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z @ 0x1800F38EC (-IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z.c)
 *     SetEvalStateEx @ 0x1800F4208 (SetEvalStateEx.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18012ACF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z @ 0x18059EEA8 (-BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z.c)
 *     ?Search@?$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEBAHPEBUCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z @ 0x1805A0404 (-Search@-$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEBAHPEBUCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CGrepConditionEvaluator::v_DoesItemMatchLeafCondition(
        CGrepConditionEvaluator *this,
        struct tagPROPVARIANT *a2,
        const struct _tagpropertykey *a3,
        enum tagCONDITION_OPERATION a4,
        struct ICondition *a5,
        unsigned int a6,
        enum TRIBIT *a7,
        int *a8)
{
  int appended; // ebx
  enum tagCONDITION_OPERATION v9; // r10d
  int v12; // r12d
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  const PROPVARIANT *v16; // r9
  __int64 v17; // rcx
  int v18; // eax
  int v19; // ecx
  __int64 v20; // rcx
  const struct _tagpropertykey *v21; // r8
  struct tagPROPVARIANT *v22; // rsi
  ULONG pulRet; // [rsp+40h] [rbp-49h] BYREF
  int v25; // [rsp+44h] [rbp-45h]
  int v26; // [rsp+48h] [rbp-41h] BYREF
  enum tagCONDITION_OPERATION v27; // [rsp+4Ch] [rbp-3Dh]
  struct tagPROPVARIANT *v28; // [rsp+50h] [rbp-39h]
  int *v29; // [rsp+58h] [rbp-31h]
  __int16 v30; // [rsp+60h] [rbp-29h] BYREF
  int v31; // [rsp+68h] [rbp-21h]
  struct ICondition *pitem; // [rsp+78h] [rbp-11h] BYREF
  _DWORD v33[2]; // [rsp+80h] [rbp-9h] BYREF

  appended = 0;
  v9 = a4;
  v29 = a8;
  v12 = 1;
  v27 = a4;
  v28 = a2;
  if ( (a3->pid != 12 || !IsEqualGUID(&a3->fmtid, &PKEY_Generic_String))
    && (!*((_QWORD *)this + 5)
     || !(unsigned int)operator==((__int64)a3, (__int64)&PKEY_FullText)
     && !(unsigned int)operator==(v13, (__int64)&PKEY_ForceFullText)
     && !(unsigned int)operator==(v14, (__int64)&PKEY_Search_Contents))
    || *((_DWORD *)this + 17) )
  {
    goto LABEL_17;
  }
  if ( !*((_DWORD *)this + 48)
    && (!(unsigned int)operator==((__int64)a3, (__int64)&PKEY_ForceFullText)
     && !(unsigned int)operator==(v15, (__int64)&PKEY_Search_Contents)
     || !*((_DWORD *)this + 49)) )
  {
    goto LABEL_14;
  }
  *((_DWORD *)this + 15) = 1;
  appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
               (HDPA *)this + 11,
               a5);
  if ( appended >= 0 )
  {
    ((void (__fastcall *)(struct ICondition *))a5->lpVtbl->AddRef)(a5);
LABEL_14:
    appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                 (HDPA *)this + 10,
                 a5);
    if ( appended >= 0 )
    {
      ((void (__fastcall *)(struct ICondition *))a5->lpVtbl->AddRef)(a5);
      appended = SetEvalStateEx(a5, (__int64)L"Negate", 2 - (unsigned int)(a6 != 0));
    }
  }
  *(_DWORD *)a7 = 0;
  SetEvalStateEx(a5, (__int64)L"ES", 0);
  v9 = v27;
LABEL_17:
  v25 = 0;
  if ( v9 == COP_APPLICATION_SPECIFIC )
  {
    if ( *((_QWORD *)this + 5) )
    {
      if ( (unsigned int)operator==((__int64)a3, (__int64)&PKEY_SFGAOFlags) )
      {
        pulRet = 0;
        appended = PropVariantToUInt32(v16, &pulRet);
        if ( appended >= 0 )
        {
          v17 = *((_QWORD *)this + 26);
          if ( v17 )
          {
            v33[1] = 0;
            v33[0] = 0;
            pitem = a5;
            v18 = CDSA_Base<CONDITIONBITSSETCACHE>::Search(v17, &pitem);
            if ( v18 == -1 )
            {
              appended = IsConditionBitwiseOperation(a5, COP_APPLICATION_SPECIFIC, (enum BITSSET *)v33);
              if ( appended < 0 )
                goto LABEL_31;
              appended = DSA_InsertItem(**((HDSA **)this + 26), 0x7FFFFFFF, &pitem);
              if ( appended < 0 )
                goto LABEL_31;
              v19 = v33[0];
            }
            else
            {
              v19 = *((_DWORD *)DSA_GetItemPtr(**((HDSA **)this + 26), v18) + 2);
              v33[0] = v19;
            }
            if ( v19 )
            {
              v20 = *((_QWORD *)this + 5);
              v26 = 0;
              appended = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v20 + 48LL))(v20, pulRet, &v26);
              if ( appended >= 0 )
              {
                pulRet = 0;
                v30 = 19;
                v31 = v26;
                appended = BitwiseCompareValues(v28, &v30, v33[0], a6, &pulRet);
                if ( appended >= 0 )
                {
                  *(_DWORD *)a7 = 2 - (pulRet != 0);
                  goto LABEL_32;
                }
              }
            }
LABEL_31:
            v12 = v25;
LABEL_32:
            if ( v12 )
              return (unsigned int)appended;
            goto LABEL_33;
          }
          if ( pulRet && ((pulRet - 1LL) & pulRet) == 0 )
          {
            if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, ULONG *))(**((_QWORD **)this + 5) + 48LL))(
                   *((_QWORD *)this + 5),
                   pulRet,
                   &pulRet) )
            {
              if ( a6 )
              {
LABEL_48:
                *(_DWORD *)a7 = v12;
                return (unsigned int)appended;
              }
            }
            else if ( !a6 )
            {
              goto LABEL_48;
            }
            v12 = 2;
            goto LABEL_48;
          }
        }
      }
    }
  }
LABEL_33:
  if ( a3->pid != 19 || !IsEqualGUID(&a3->fmtid, &PKEY_Search_Contents.fmtid) )
  {
    v21 = a3;
    v22 = v28;
    appended = CConditionEvaluator::v_DoesItemMatchLeafCondition(this, v28, v21, v27, a5, a6, a7, v29);
    if ( appended >= 0 && *((_DWORD *)this + 17) && *(_DWORD *)a7 == 2 && v22->vt != 11 )
      *(_DWORD *)a7 = 0;
  }
  return (unsigned int)appended;
}
