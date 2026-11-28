/*
 * XREFs of ?_SaveStorage@@YAJPEAU_storageinterface@@@Z @ 0x180550CDC
 * Callers:
 *     ?SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z @ 0x1805506A8 (-SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _SaveStorage(struct _storageinterface *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rcx

  v2 = -2147418113;
  v3 = *((_QWORD *)a1 + 2);
  if ( !v3 )
  {
    if ( *(_QWORD *)a1 )
    {
      v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 32LL))(*(_QWORD *)a1);
      if ( v2 )
        return v2;
      v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)a1 + 48LL))(
             *(_QWORD *)a1,
             *((_QWORD *)a1 + 1),
             0LL);
      if ( (v2 & 0x80000000) != 0 )
        return v2;
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)a1 + 56LL))(
                             *(_QWORD *)a1,
                             *((_QWORD *)a1 + 1));
    }
    else
    {
      v5 = *((_QWORD *)a1 + 4);
      if ( !v5 )
        return v2;
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
      if ( v2 )
        return v2;
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)a1 + 4) + 48LL))(
                             *((_QWORD *)a1 + 4),
                             *((_QWORD *)a1 + 5),
                             0LL);
    }
  }
  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3);
  if ( !v2 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)a1 + 2) + 56LL))(
           *((_QWORD *)a1 + 2),
           *((_QWORD *)a1 + 3),
           1LL);
    if ( (v2 & 0x80000000) == 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 2) + 72LL))(*((_QWORD *)a1 + 2));
      v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 3) + 72LL))(*((_QWORD *)a1 + 3), 0LL);
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 2) + 64LL))(*((_QWORD *)a1 + 2), 0LL);
      if ( v4 >= 0 )
        return (unsigned int)v4;
    }
  }
  return v2;
}
