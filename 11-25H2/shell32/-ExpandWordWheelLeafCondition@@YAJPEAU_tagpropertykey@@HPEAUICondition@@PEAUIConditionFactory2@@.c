/*
 * XREFs of ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x1800F5138
 * Callers:
 *     ExpandWordWheelCondition @ 0x1801D9B10 (ExpandWordWheelCondition.c)
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180024090 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F49E0 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1800F5660 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?IsGenericKey@@YAHAEBU_tagpropertykey@@PEAU1@@Z @ 0x1800F5720 (-IsGenericKey@@YAHAEBU_tagpropertykey@@PEAU1@@Z.c)
 *     SHGetComparisonInfoEx @ 0x1800F5848 (SHGetComparisonInfoEx.c)
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801899A0 (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     ?SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180190510 (-SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEB.c)
 *     ?_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DE418 (-_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetCorrespondingGenericKey@@YAHPEAUIPropertyDescription@@PEAU_tagpropertykey@@@Z @ 0x1805533D0 (-GetCorrespondingGenericKey@@YAHPEAUIPropertyDescription@@PEAU_tagpropertykey@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ExpandWordWheelLeafCondition(
        struct _tagpropertykey *a1,
        int a2,
        struct ICondition *a3,
        struct IConditionFactory2 *a4,
        int a5,
        const struct _GUID *a6,
        void **a7)
{
  void **v8; // rsi
  struct _tagpropertykey *v10; // r13
  int WholePropertyCondition; // ebx
  const struct _GUID *v12; // rdx
  __int64 v13; // rcx
  int v14; // r15d
  BOOL v15; // esi
  int v16; // edi
  const struct _tagpropertykey *v17; // r13
  HRESULT v18; // ebx
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rax
  int v22; // ebx
  struct IRichChunk *v23; // rcx
  struct IRichChunk *v24; // rcx
  struct IRichChunk *v25; // rcx
  IUnknown *ppunk; // [rsp+78h] [rbp-88h] BYREF
  IUnknown *punk; // [rsp+80h] [rbp-80h] BYREF
  void *ppv; // [rsp+88h] [rbp-78h] BYREF
  struct IObjectArray *v31; // [rsp+90h] [rbp-70h] BYREF
  struct IRichChunk *v32; // [rsp+98h] [rbp-68h] BYREF
  struct IRichChunk *v33; // [rsp+A0h] [rbp-60h] BYREF
  struct IRichChunk *v34; // [rsp+A8h] [rbp-58h] BYREF
  void *v35; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int16 *v37; // [rsp+C0h] [rbp-40h] BYREF
  enum tagCONDITION_OPERATION v38; // [rsp+C8h] [rbp-38h] BYREF
  struct _tagpropertykey v39; // [rsp+D0h] [rbp-30h] BYREF
  struct _tagpropertykey v40; // [rsp+E8h] [rbp-18h] BYREF
  struct _tagpropertykey v41; // [rsp+100h] [rbp+0h] BYREF
  PROPVARIANT pvar; // [rsp+118h] [rbp+18h] BYREF

  v8 = a7;
  v35 = 0LL;
  v10 = a1;
  LODWORD(ppunk) = a2;
  memset(&v39, 0, sizeof(v39));
  WholePropertyCondition = SHGetComparisonInfo(a3, &v39, 0LL, 0LL);
  if ( WholePropertyCondition < 0 )
    goto LABEL_50;
  memset(&v40, 0, sizeof(v40));
  if ( !(unsigned int)IsGenericKey(&v39, &v40) )
  {
    if ( a5 )
      WholePropertyCondition = _GetWholePropertyCondition(a3, a4, a6, &v35);
    else
      ((void (__fastcall *)(struct ICondition *, const struct _GUID *, void **))a3->lpVtbl->QueryInterface)(
        a3,
        a6,
        &v35);
    goto LABEL_50;
  }
  v38 = COP_IMPLICIT;
  pv = 0LL;
  v37 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  WholePropertyCondition = SHGetComparisonInfoEx(a3, 0LL, &v38, &pvar, &pv, &v37, &v32, &v33, &v34);
  if ( WholePropertyCondition < 0 )
    goto LABEL_50;
  v31 = 0LL;
  WholePropertyCondition = CEnumerableObjectCollection::CreateInstance(v13, v12, (void **)&v31);
  if ( WholePropertyCondition < 0 )
    goto LABEL_41;
  v14 = (int)ppunk;
  v15 = 0;
  v16 = 0;
  while ( v16 < v14 )
  {
    ppv = 0LL;
    v17 = &v10[v16];
    v18 = PSGetPropertyDescription(v17, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
    if ( v18 >= 0 )
    {
      memset(&v41, 0, sizeof(v41));
      if ( (unsigned int)GetCorrespondingGenericKey((struct IPropertyDescription *)ppv, &v41) && v41.pid == v39.pid )
      {
        v19 = *(_QWORD *)&v41.fmtid.Data1 - *(_QWORD *)&v39.fmtid.Data1;
        if ( *(_QWORD *)&v41.fmtid.Data1 == *(_QWORD *)&v39.fmtid.Data1 )
          v19 = *(_QWORD *)v41.fmtid.Data4 - *(_QWORD *)v39.fmtid.Data4;
        if ( !v19 )
        {
          punk = 0LL;
          v18 = SHCreateLeafConditionEx(
                  v17,
                  v38,
                  &pvar,
                  (const unsigned __int16 *)pv,
                  v37,
                  v32,
                  v33,
                  v34,
                  a4,
                  &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                  (void **)&punk);
          if ( v18 >= 0 )
          {
            ppunk = 0LL;
            if ( a5 )
            {
              v18 = _GetWholePropertyCondition(
                      (struct ICondition *)punk,
                      a4,
                      &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                      (void **)&ppunk);
              if ( v18 < 0 )
                goto LABEL_21;
            }
            else
            {
              IUnknown_Set(&ppunk, punk);
            }
            v18 = ((__int64 (__fastcall *)(struct IObjectArray *, IUnknown *))v31->lpVtbl[1].QueryInterface)(v31, ppunk);
            ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
            v20 = v15 + 1;
            if ( v18 < 0 )
              v20 = v15;
            v15 = v20;
LABEL_21:
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v10 = a1;
    ++v16;
    if ( v18 < 0 )
      break;
  }
  if ( v15 )
    goto LABEL_36;
  if ( !v40.pid )
  {
    v21 = *(_QWORD *)&v40.fmtid.Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
    if ( *(_QWORD *)&v40.fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
      v21 = *(_QWORD *)v40.fmtid.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
    if ( !v21 )
      goto LABEL_39;
  }
  ppunk = 0LL;
  if ( (int)SHCreateLeafConditionEx(
              &v40,
              v38,
              &pvar,
              (const unsigned __int16 *)pv,
              v37,
              v32,
              v33,
              v34,
              a4,
              &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
              (void **)&ppunk) < 0 )
  {
LABEL_39:
    WholePropertyCondition = SHCreateAndOrConditionEx(CT_OR_CONDITION, v31, a4, a6, &v35);
    goto LABEL_40;
  }
  punk = 0LL;
  if ( !a5 )
  {
    IUnknown_Set(&punk, ppunk);
    goto LABEL_34;
  }
  if ( _GetWholePropertyCondition(
         (struct ICondition *)ppunk,
         a4,
         &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
         (void **)&punk) >= 0 )
  {
LABEL_34:
    v22 = ((__int64 (__fastcall *)(struct IObjectArray *, IUnknown *))v31->lpVtbl[1].QueryInterface)(v31, punk);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    v15 = v22 >= 0;
  }
  ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
LABEL_36:
  if ( !v15 )
    goto LABEL_39;
  ppv = 0LL;
  WholePropertyCondition = ((__int64 (__fastcall *)(struct IObjectArray *, GUID *, void **))v31->lpVtbl->QueryInterface)(
                             v31,
                             &GUID_00000100_0000_0000_c000_000000000046,
                             &ppv);
  if ( WholePropertyCondition >= 0 )
  {
    WholePropertyCondition = SHNextObjectFromEnumUnknown((struct IEnumUnknown *)ppv, a6, &v35);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
LABEL_40:
  ((void (__fastcall *)(struct IObjectArray *))v31->lpVtbl->Release)(v31);
  v8 = a7;
LABEL_41:
  PropVariantClear(&pvar);
  CoTaskMemFree(pv);
  CoTaskMemFree(v37);
  v23 = v32;
  v32 = 0LL;
  if ( v23 )
    ((void (__fastcall *)(struct IRichChunk *))v23->lpVtbl->Release)(v23);
  v24 = v33;
  v33 = 0LL;
  if ( v24 )
    ((void (__fastcall *)(struct IRichChunk *))v24->lpVtbl->Release)(v24);
  v25 = v34;
  v34 = 0LL;
  if ( v25 )
    ((void (__fastcall *)(struct IRichChunk *))v25->lpVtbl->Release)(v25);
LABEL_50:
  *v8 = v35;
  return (unsigned int)WholePropertyCondition;
}
