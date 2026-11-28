/*
 * XREFs of ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x180026C30
 * Callers:
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x18009D81C (-_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropert.c)
 *     ?CreateFilterCondition@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUICondition@@@Z @ 0x1800AACAC (-CreateFilterCondition@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUICondition@@@Z.c)
 *     CreateFilterConditionFromPropertyValue @ 0x180543548 (CreateFilterConditionFromPropertyValue.c)
 *     ?GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z @ 0x18058A5A0 (-GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z.c)
 * Callees:
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x180026860 (-AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180027320 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHCombineMultipleConditions(
        unsigned int a1,
        struct ICondition **a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int v5; // esi
  const struct _GUID *v9; // rdx
  int v10; // ecx
  HRESULT Instance; // ebx
  LPVOID v12; // rdi
  unsigned int v13; // r14d
  struct IUnknown *v14; // rdx
  __int64 (__fastcall *v15)(CEnumerableObjectCollection *, struct IUnknown *); // rax
  int v16; // eax
  HRESULT v17; // eax
  CEnumerableObjectCollection *v19; // [rsp+40h] [rbp-20h] BYREF
  LPVOID v20; // [rsp+48h] [rbp-18h] BYREF
  _QWORD v21[2]; // [rsp+50h] [rbp-10h] BYREF

  v5 = 0;
  v21[0] = 0LL;
  v20 = 0LL;
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               &v20);
  if ( Instance >= 0 )
  {
    v12 = v20;
    Instance = -2147024809;
    if ( a1 > 1 )
    {
LABEL_17:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
      goto LABEL_18;
    }
    v19 = 0LL;
    Instance = CEnumerableObjectCollection::CreateInstance(v10, v9, (void **)&v19);
    if ( Instance < 0 )
    {
LABEL_16:
      v12 = v20;
      goto LABEL_17;
    }
    v13 = 0;
    while ( v5 < a3 )
    {
      v14 = (struct IUnknown *)a2[v5];
      if ( v14
        && ((v15 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, struct IUnknown *))(*(_QWORD *)v19 + 40LL),
             v15 != CEnumerableObjectCollection::AddObject)
          ? (v16 = ((__int64 (*)(void))v15)())
          : (v16 = CEnumerableObjectCollection::AddObject(v19, v14)),
            Instance = v16,
            v16 >= 0) )
      {
        ++v13;
        ++v5;
      }
      else
      {
        ++v5;
        if ( Instance < 0 )
          goto LABEL_15;
      }
    }
    if ( v13 == 1 )
    {
      v17 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD, const struct _GUID *, _QWORD *))(*(_QWORD *)v19 + 32LL))(
              v19,
              0LL,
              a4,
              v21);
    }
    else
    {
      if ( v13 <= 1 )
      {
        Instance = -2147024809;
        goto LABEL_15;
      }
      v17 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, CEnumerableObjectCollection *, _QWORD, const struct _GUID *, _QWORD *))(*(_QWORD *)v12 + 72LL))(
              v12,
              a1,
              v19,
              0LL,
              a4,
              v21);
    }
    Instance = v17;
LABEL_15:
    (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v19 + 16LL))(v19);
    goto LABEL_16;
  }
LABEL_18:
  *a5 = (void *)v21[0];
  return (unsigned int)Instance;
}
