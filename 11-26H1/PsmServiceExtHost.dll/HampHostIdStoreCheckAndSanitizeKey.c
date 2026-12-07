/*
 * XREFs of ?HampHostIdStoreCheckAndSanitizeKey@@YAKPEAU_HAM_HOSTID_STORE_KEY@@@Z
 * Callers:
 *     ?HamSrvFindHostId@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_HOSTID_STORE_KEY@@PEA_K@Z
 * Callees:
 *     ?HampHostIdStoreIsKeyWellFormed@@YAKPEAU_HAM_HOSTID_STORE_KEY@@@Z
 */

__int64 __fastcall HampHostIdStoreCheckAndSanitizeKey(const wchar_t *a1)
{
  __int64 result; // rax

  if ( (unsigned int)HampHostIdStoreIsKeyWellFormed(a1) )
  {
    return 1LL;
  }
  *((_WORD *)a1 + 231) = 0;
  result = 0LL;
  *((_WORD *)a1 + 523) = 0;
  return result;
}
