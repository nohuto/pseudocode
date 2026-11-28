/*
 * XREFs of ?AddItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1800D8F20
 * Callers:
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ @ 0x18000A3E4 (-_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ.c)
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@PEAW42@@Z @ 0x180059140 (-_AddUpdateItem@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@V.c)
 */

__int64 __fastcall CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare>::AddItem(
        __int64 a1,
        LPCWSTR *a2,
        _DWORD *a3)
{
  int updated; // ebx
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  pv = 0LL;
  updated = SHStrDupW(*a2, (LPWSTR *)&pv);
  if ( updated >= 0 )
  {
    updated = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                a1,
                1,
                &pv,
                a3);
    if ( updated < 0 )
      CoTaskMemFree(pv);
  }
  return (unsigned int)updated;
}
