/*
 * XREFs of CDBurn_GetStagingPathOrNormalPath @ 0x180168458
 * Callers:
 *     SHELL32_CDBurn_GetStagingPathOrNormalPath @ 0x1801CEBF0 (SHELL32_CDBurn_GetStagingPathOrNormalPath.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDBurn_GetStagingPathOrNormalPath(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  if ( (int)GetTargetItemFromMergedFolderItem(a1, &CLSID_StagingFolder, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v6) >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v6 + 40LL))(v6, 2147844096LL, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)a1 + 40LL))(a1, 2147844096LL, a2);
  }
  return v4;
}
