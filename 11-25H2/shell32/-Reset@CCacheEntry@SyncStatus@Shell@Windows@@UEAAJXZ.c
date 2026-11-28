/*
 * XREFs of ?Reset@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ @ 0x18059E8F0
 * Callers:
 *     ?ReloadSyncStatus@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ @ 0x18059E7B0 (-ReloadSyncStatus@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ.c)
 * Callees:
 *     ??9CPropVariant@@QEBA_NAEBUtagPROPVARIANT@@@Z @ 0x180192380 (--9CPropVariant@@QEBA_NAEBUtagPROPVARIANT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::Reset(Windows::Shell::SyncStatus::CCacheEntry *this)
{
  _RTL_CRITICAL_SECTION *v1; // r14
  char v3; // bp
  unsigned int v4; // esi
  char v5; // di
  __int64 v6; // rcx
  int v7; // r15d
  PROPVARIANT pvar; // [rsp+30h] [rbp-58h] BYREF
  PROPVARIANT v10; // [rsp+48h] [rbp-40h] BYREF
  int v11; // [rsp+90h] [rbp+8h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v10.vt = 0;
  v3 = 0;
  v4 = 0;
  v5 = 1;
  do
  {
    if ( !v3 )
    {
      v6 = *((_QWORD *)this + 2);
      pvar.vt = 0;
      v11 = 0;
      if ( (*(int (__fastcall **)(__int64, char *, PROPVARIANT *, int *))(*(_QWORD *)v6 + 72LL))(
             v6,
             (char *)&g_rgSyncStatusPropKeys + 20 * (int)v4,
             &pvar,
             &v11) < 0
        || !v11 && CPropVariant::operator!=(&pvar, &v10) )
      {
        v3 = 1;
      }
      PropVariantClear(&pvar);
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD, char *, PROPVARIANT *, __int64))(**((_QWORD **)this + 2) + 88LL))(
           *((_QWORD *)this + 2),
           (char *)&g_rgSyncStatusPropKeys + 20 * (int)v4,
           &v10,
           2LL);
    if ( v7 < 0 )
      goto LABEL_12;
    ++v4;
  }
  while ( v4 < 6 );
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64))(**((_QWORD **)this + 2) + 80LL))(
         *((_QWORD *)this + 2),
         &PKEY_Sync_ItemState,
         2LL);
  if ( v7 < 0 || (*(GUID *)((char *)this + 24) = GUID_NULL, !v3) )
LABEL_12:
    v5 = 0;
  *((_BYTE *)this + 104) = v5;
  *((_QWORD *)this + 11) = GetTickCount64();
  PropVariantClear(&v10);
  if ( v1 )
    LeaveCriticalSection(v1);
  return (unsigned int)v7;
}
