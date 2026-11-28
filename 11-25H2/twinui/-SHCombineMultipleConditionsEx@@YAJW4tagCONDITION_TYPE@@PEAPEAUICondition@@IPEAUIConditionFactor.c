/*
 * XREFs of ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801FDA54
 * Callers:
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x18009A190 (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 *     ?_CreateFilterCondition@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@PEAPEAUICondition@@@Z @ 0x1802EFAEC (-_CreateFilterCondition@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@PEAPEAUICond.c)
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x18030BACC (-_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OP.c)
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180013650 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801FDB5C (-SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEB.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHCombineMultipleConditionsEx(
        __int64 a1,
        struct ICondition **a2,
        unsigned int a3,
        struct IConditionFactory2 *a4,
        struct IObjectArray *a5,
        void **a6)
{
  enum tagCONDITION_TYPE v9; // ebp
  int Instance; // ebx
  const struct _GUID *v11; // r9
  unsigned int v12; // esi
  __int64 v13; // rdi
  int v14; // eax

  v9 = (int)a1;
  Instance = -2147024809;
  if ( (unsigned int)a1 <= 1 )
  {
    a5 = 0LL;
    Instance = CEnumerableObjectCollection::CreateInstance(a1, (const struct _GUID *)a2, (void **)&a5);
    if ( Instance >= 0 )
    {
      v12 = 0;
      v13 = 0LL;
      while ( (unsigned int)v13 < a3 )
      {
        if ( a2[v13]
          && (Instance = ((__int64 (__fastcall *)(struct IObjectArray *))a5->lpVtbl[1].QueryInterface)(a5), Instance >= 0) )
        {
          ++v12;
          v13 = (unsigned int)(v13 + 1);
        }
        else
        {
          v13 = (unsigned int)(v13 + 1);
          if ( Instance < 0 )
            goto LABEL_16;
        }
      }
      if ( v12 == 1 )
      {
        v14 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, void **))a5->lpVtbl->GetAt)(
                a5,
                0LL,
                &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                a6);
      }
      else
      {
        if ( v12 <= 1 )
        {
          Instance = -2147024809;
          goto LABEL_16;
        }
        v14 = SHCreateAndOrConditionEx(v9, a5, a4, v11, a6);
      }
      Instance = v14;
LABEL_16:
      ((void (__fastcall *)(struct IObjectArray *))a5->lpVtbl->Release)(a5);
    }
  }
  return (unsigned int)Instance;
}
