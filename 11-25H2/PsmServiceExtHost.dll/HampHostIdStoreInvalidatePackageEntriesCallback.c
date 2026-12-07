/*
 * XREFs of ?HampHostIdStoreInvalidatePackageEntriesCallback@@YAKPEAU_HAM_HOSTID_ENTRY@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampHostIdStoreInvalidateEntry@@YAXPEAU_HAM_HOSTID_ENTRY@@@Z
 *     __security_check_cookie
 *     CempPackageFamilyNameFromPsmKey
 */

__int64 __fastcall HampHostIdStoreInvalidatePackageEntriesCallback(
        struct _HAM_HOSTID_ENTRY *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  struct _HAM_HOSTID_ENTRY *v5; // rdi
  unsigned __int64 v6; // rbx
  wchar_t String1[72]; // [rsp+20h] [rbp-A8h] BYREF

  v5 = a1;
  v6 = (*((_QWORD *)a1 + 4) & 0xFFFFFFFFFFFFFFFCuLL) - 40;
  if ( v6 != a2[1] )
  {
    CempPackageFamilyNameFromPsmKey(v6 + 88, (__int64)String1);
    if ( _wcsicmp(String1, (const wchar_t *)(*a2 + 96LL)) )
    {
      return 1LL;
    }
    a2[1] = v6;
    a1 = v5;
  }
  HampHostIdStoreInvalidateEntry((char *)a1, (__int64)a2, a3, a4);
  return 1LL;
}
