/*
 * XREFs of ?_AddWeightToMFU@@YAXPEBG@Z @ 0x180385ED4
 * Callers:
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x180385A84 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180385E24 (-UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 */

void __fastcall _AddWeightToMFU(const unsigned __int16 *a1)
{
  __int64 v2; // rcx

  UAFireEvent((__int64)a1, 2u, (__int64)a1, 10000);
  UAFireEvent(v2, 0, (__int64)a1, 0);
}
