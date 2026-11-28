/*
 * XREFs of ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x18001238C
 * Callers:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x180012740 (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 * Callees:
 *     ?_UpdateEnumerationFlags@CDefView@@AEAAXXZ @ 0x180012A94 (-_UpdateEnumerationFlags@CDefView@@AEAAXXZ.c)
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x1800239A0 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     DPA_DestroyCallback @ 0x1800681EC (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x18006845C (DPA_Destroy.c)
 *     DPA_Create @ 0x18006C158 (DPA_Create.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?IItemFilter_HasFilter@@YAHPEAUIItemFilter@@H@Z @ 0x18017D668 (-IItemFilter_HasFilter@@YAHPEAUIItemFilter@@H@Z.c)
 *     ?_AddConditionToDPA@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@PEAUIFilterCondition@@@Z @ 0x1801DFB7C (-_AddConditionToDPA@CDefView@@AEAAJPEAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICondit.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_AddEnumFlagsCondition@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x1802F2130 (-_AddEnumFlagsCondition@CDefView@@AEAAJPEAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICo.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_BuildConditionForCollection(
        CDefView *this,
        struct IItemFilter *a2,
        struct ICondition **a3,
        struct _tagpropertykey *a4)
{
  struct ICondition ***v8; // rbx
  int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // rcx
  unsigned int v15; // eax
  int v16; // eax
  __int64 (__fastcall ***Ptr)(PVOID, GUID *, struct ICondition **); // rax
  struct ICondition ***v19; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+38h] [rbp-28h] BYREF
  __int64 v21; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v22; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  *a4 = PKEY_Null;
  v8 = (struct ICondition ***)DPA_Create(5);
  v19 = v8;
  if ( !v8 )
    return (unsigned int)-2147024882;
  v9 = 0;
  if ( (unsigned int)IItemFilter_HasFilter(a2, 2) )
  {
    v20 = 0LL;
    v9 = (*(__int64 (__fastcall **)(struct IItemFilter *, __int64, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, 2LL, &v20);
    if ( v9 < 0 )
      goto LABEL_35;
    v9 = CDefView::_AddConditionToDPA(v10, &v19, v20);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    if ( v9 < 0 )
      goto LABEL_32;
    v8 = v19;
  }
  if ( (unsigned int)IItemFilter_HasFilter(a2, 4) )
  {
    v20 = 0LL;
    v9 = (*(__int64 (__fastcall **)(struct IItemFilter *, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, &v20);
    if ( v9 < 0 )
      goto LABEL_35;
    v9 = CDefView::_AddConditionToDPA(v11, &v19, v20);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    if ( v9 < 0 )
      goto LABEL_32;
    v8 = v19;
  }
  if ( (unsigned int)IItemFilter_HasFilter(a2, 8) )
  {
    v20 = 0LL;
    v9 = (*(__int64 (__fastcall **)(struct IItemFilter *, struct _tagpropertykey *, __int64 *))(*(_QWORD *)a2 + 56LL))(
           a2,
           a4,
           &v20);
    if ( v9 < 0 )
      goto LABEL_35;
    if ( v20 )
    {
      v9 = CDefView::_AddConditionToDPA(v12, &v19, v20);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      if ( v9 < 0 )
        goto LABEL_32;
      v8 = v19;
    }
  }
  if ( (unsigned int)IItemFilter_HasFilter(a2, 1) )
  {
    v20 = 0LL;
    v9 = (*(__int64 (__fastcall **)(struct IItemFilter *, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, &v20);
    if ( v9 < 0 )
      goto LABEL_35;
    v22 = 0;
    v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 24LL))(v20, &v22);
    if ( v9 >= 0 )
    {
      v13 = 0;
      do
      {
        if ( v13 >= v22 )
          break;
        v21 = 0LL;
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v20 + 32LL))(
               v20,
               v13,
               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
               &v21);
        if ( v9 >= 0 )
        {
          v9 = CDefView::_AddConditionToDPA(v14, &v19, v21);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
        ++v13;
      }
      while ( v9 >= 0 );
      v8 = v19;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    if ( v9 < 0 )
      goto LABEL_35;
  }
  if ( !*((_DWORD *)this + 360) )
    goto LABEL_28;
  CDefView::_UpdateEnumerationFlags(this);
  v9 = CDefView::_AddEnumFlagsCondition(this);
  if ( v9 < 0 )
  {
LABEL_32:
    v8 = v19;
    goto LABEL_35;
  }
  v8 = v19;
LABEL_28:
  if ( !v8 )
    return (unsigned int)v9;
  v15 = *(_DWORD *)v8;
  if ( *(_DWORD *)v8 )
  {
    if ( v15 == 1 )
    {
      Ptr = (__int64 (__fastcall ***)(PVOID, GUID *, struct ICondition **))DPA_GetPtr((HDPA)v8, 0LL);
      v16 = (**Ptr)(Ptr, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a3);
    }
    else
    {
      v16 = SHCombineMultipleConditions(
              CT_AND_CONDITION,
              v8[1],
              v15,
              &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
              (void **)a3);
    }
    v9 = v16;
  }
LABEL_35:
  if ( v8 )
    DPA_DestroyCallback((HDPA)v8, DPA_ReleaseCB<IChildId>, 0LL);
  return (unsigned int)v9;
}
