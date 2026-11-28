/*
 * XREFs of ?SHCombineMultipleFilterConditions@@YAJPEBGAEBU_tagpropertykey@@W4tagCONDITION_TYPE@@IPEAPEAUIFilterCondition@@AEBU_GUID@@PEAPEAX@Z @ 0x180442C20
 * Callers:
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x180443C48 (-_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180024090 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18014D934 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     SHCreateAndOrCondition @ 0x18053F6E0 (SHCreateAndOrCondition.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHCombineMultipleFilterConditions(
        const unsigned __int16 *a1,
        const struct _tagpropertykey *a2,
        enum tagCONDITION_TYPE a3,
        unsigned int a4,
        struct IFilterCondition **a5,
        const struct _GUID *a6,
        void **a7)
{
  int Instance; // ebx
  __int64 v11; // rdi
  void *v13; // [rsp+40h] [rbp-20h] BYREF
  struct IObjectArray *v14; // [rsp+48h] [rbp-18h] BYREF

  Instance = -2147024809;
  *a7 = 0LL;
  if ( a4 )
  {
    if ( a4 == 1 )
    {
      return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, GUID *, void **))*a5)(
                             *a5,
                             &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                             a7);
    }
    else
    {
      v14 = 0LL;
      Instance = CEnumerableObjectCollection::CreateInstance((__int64)a1, &a2->fmtid, (void **)&v14);
      if ( Instance >= 0 )
      {
        v11 = 0LL;
        while ( 1 )
        {
          v13 = 0LL;
          if ( (unsigned int)v11 >= a4 )
            break;
          Instance = (*(__int64 (__fastcall **)(struct IFilterCondition *, void **))(*(_QWORD *)a5[v11] + 88LL))(
                       a5[v11],
                       &v13);
          if ( Instance >= 0 )
          {
            Instance = ((__int64 (__fastcall *)(struct IObjectArray *, void *))v14->lpVtbl[1].QueryInterface)(v14, v13);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
          }
          v11 = (unsigned int)(v11 + 1);
          if ( Instance < 0 )
            goto LABEL_12;
        }
        Instance = SHCreateAndOrCondition(CT_OR_CONDITION, v14, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, &v13);
        if ( Instance >= 0 )
        {
          Instance = CFilterCondition::s_CreateInstance(
                       (__int64)a1,
                       0LL,
                       (__int64)a2,
                       0,
                       (__int64)v13,
                       &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                       a7);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
        }
LABEL_12:
        ((void (__fastcall *)(struct IObjectArray *))v14->lpVtbl->Release)(v14);
      }
    }
  }
  return (unsigned int)Instance;
}
