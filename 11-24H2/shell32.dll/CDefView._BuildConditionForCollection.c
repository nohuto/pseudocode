/*
 * XREFs of ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z
 * Callers:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z
 * Callees:
 *     ?_AddConditionToDPA@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@PEAUIFilterCondition@@@Z
 *     ?_AddEnumFlagsCondition@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z
 *     ?_UpdateEnumerationFlags@CDefView@@AEAAXXZ
 *     ?IItemFilter_HasFilter@@YAHPEAUIItemFilter@@H@Z
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_Create
 *     DPA_Destroy
 *     DPA_DestroyCallback
 *     DPA_GetPtr
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_BuildConditionForCollection(
        CDefView *this,
        struct IItemFilter *a2,
        struct ICondition **a3,
        struct _tagpropertykey *a4)
{
  HDPA v8; // rbx
  int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // rcx
  unsigned int v15; // eax
  int v16; // eax
  __int64 (__fastcall ***Ptr)(PVOID, GUID *, struct ICondition **); // rax
  HDPA v19; // [rsp+30h] [rbp-30h] BYREF
  __int64 *v20; // [rsp+38h] [rbp-28h] BYREF
  __int64 *v21; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v22; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  *a4 = PKEY_Null;
  v8 = DPA_Create(5);
  v19 = v8;
  if ( !v8 )
  {
    return (unsigned int)-2147024882;
  }
  v9 = 0;
  if ( (unsigned int)IItemFilter_HasFilter(a2, 2LL) )
  {
    v20 = 0LL;
    v9 = (*(__int64 (__fastcall **)(struct IItemFilter *, __int64, __int64 **))(*(_QWORD *)a2 + 32LL))(a2, 2LL, &v20);
    if ( v9 < 0 )
    {
      goto LABEL_35;
    }
    v9 = CDefView::_AddConditionToDPA(v10, &v19, v20);
    (*(void (__fastcall **)(__int64 *))(*v20 + 16))(v20);
    if ( v9 < 0 )
    {
      goto LABEL_32;
    }
    v8 = v19;
  }
  if ( (unsigned int)IItemFilter_HasFilter(a2, 4LL) )
  {
    v20 = 0LL;
    v9 = (*(__int64 (__fastcall **)(struct IItemFilter *, __int64 **))(*(_QWORD *)a2 + 48LL))(a2, &v20);
    if ( v9 < 0 )
    {
      goto LABEL_35;
    }
    v9 = CDefView::_AddConditionToDPA(v11, &v19, v20);
    (*(void (__fastcall **)(__int64 *))(*v20 + 16))(v20);
    if ( v9 < 0 )
    {
      goto LABEL_32;
    }
    v8 = v19;
  }
  if ( (unsigned int)IItemFilter_HasFilter(a2, 8LL) )
  {
    v20 = 0LL;
    v9 = (*(__int64 (__fastcall **)(struct IItemFilter *, struct _tagpropertykey *, __int64 **))(*(_QWORD *)a2 + 56LL))(
           a2,
           a4,
           &v20);
    if ( v9 < 0 )
    {
      goto LABEL_35;
    }
    if ( v20 )
    {
      v9 = CDefView::_AddConditionToDPA(v12, &v19, v20);
      (*(void (__fastcall **)(__int64 *))(*v20 + 16))(v20);
      if ( v9 < 0 )
      {
        goto LABEL_32;
      }
      v8 = v19;
    }
  }
  if ( (unsigned int)IItemFilter_HasFilter(a2, 1LL) )
  {
    v20 = 0LL;
    v9 = (*(__int64 (__fastcall **)(struct IItemFilter *, __int64 **))(*(_QWORD *)a2 + 64LL))(a2, &v20);
    if ( v9 < 0 )
    {
      goto LABEL_35;
    }
    v22 = 0;
    v9 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*v20 + 24))(v20, &v22);
    if ( v9 >= 0 )
    {
      v13 = 0;
      do
      {
        if ( v13 >= v22 )
        {
          break;
        }
        v21 = 0LL;
        v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 **))(*v20 + 32))(
               v20,
               v13,
               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
               &v21);
        if ( v9 >= 0 )
        {
          v9 = CDefView::_AddConditionToDPA(v14, &v19, v21);
          (*(void (__fastcall **)(__int64 *))(*v21 + 16))(v21);
        }
        ++v13;
      }
      while ( v9 >= 0 );
      v8 = v19;
    }
    (*(void (__fastcall **)(__int64 *))(*v20 + 16))(v20);
    if ( v9 < 0 )
    {
      goto LABEL_35;
    }
  }
  if ( !*((_DWORD *)this + 360) )
  {
    goto LABEL_28;
  }
  CDefView::_UpdateEnumerationFlags(this);
  v9 = CDefView::_AddEnumFlagsCondition(this, &v19);
  if ( v9 < 0 )
  {
LABEL_32:
    v8 = v19;
    goto LABEL_35;
  }
  v8 = v19;
LABEL_28:
  if ( !v8 )
  {
    return (unsigned int)v9;
  }
  v15 = *(_DWORD *)v8;
  if ( *(_DWORD *)v8 )
  {
    if ( v15 == 1 )
    {
      Ptr = (__int64 (__fastcall ***)(PVOID, GUID *, struct ICondition **))DPA_GetPtr(v8, 0LL);
      v16 = (**Ptr)(Ptr, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a3);
    }
    else
    {
      v16 = SHCombineMultipleConditions(
              0,
              *((struct ICondition ***)v8 + 1),
              v15,
              &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
              (void **)a3);
    }
    v9 = v16;
  }
LABEL_35:
  if ( v8 )
  {
    DPA_DestroyCallback(v8, DPA_ReleaseCB<IChildId>, 0LL);
  }
  return (unsigned int)v9;
}
