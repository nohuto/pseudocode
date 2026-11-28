/*
 * XREFs of ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ @ 0x1801B7170
 * Callers:
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@W7EAAJXZ @ 0x180406090 (-UpdateForRemovedItemsAsNecessary@CPinnedList@@W7EAAJXZ.c)
 * Callees:
 *     ?_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ @ 0x1801B733C (-_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ.c)
 *     ?_ResolveTargetLink@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1801B73CC (-_ResolveTargetLink@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1804AFAB4 (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     McTemplateU0qd_EtwEventWriteTransfer @ 0x1804B145C (McTemplateU0qd_EtwEventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPinnedList::UpdateForRemovedItemsAsNecessary(CPinnedList *this)
{
  int v2; // esi
  unsigned int v3; // r15d
  __int64 v4; // rax
  int v5; // r14d
  __int64 v6; // rax
  int v7; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v8; // rdx
  unsigned int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v13; // [rsp+30h] [rbp-30h] BYREF
  LPITEMIDLIST i; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0;
  v3 = CPinnedList::_GetRemovedGlobalChangeCount(this);
  if ( (unsigned int)IsProcessAnExplorer()
    && v3 != (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this - 2) + 176LL))((char *)this - 16) )
  {
    v4 = *(_QWORD *)this;
    v16 = 0LL;
    v5 = 0;
    *((_DWORD *)this + 14) = 1;
    v13 = 0;
    v2 = (*(__int64 (__fastcall **)(CPinnedList *, __int64 *))(v4 + 24))(this, &v16);
    if ( v2 >= 0 )
    {
      for ( i = 0LL;
            !(*(unsigned int (__fastcall **)(__int64, __int64, LPITEMIDLIST *, _QWORD))(*(_QWORD *)v16 + 24LL))(
               v16,
               1LL,
               &i,
               0LL);
            ILFree(i) )
      {
        v6 = *(_QWORD *)this;
        pidl = 0LL;
        v7 = (*(__int64 (__fastcall **)(CPinnedList *, _QWORD, __int64, LPITEMIDLIST, LPITEMIDLIST *))(v6 + 48))(
               this,
               0LL,
               17LL,
               i,
               &pidl);
        v8 = (const struct _ITEMIDLIST_ABSOLUTE *)i;
        v9 = v7;
        if ( v7 < 0 )
        {
          if ( (*(int (__fastcall **)(char *, LPITEMIDLIST, __int64))(*((_QWORD *)this + 2) + 24LL))(
                 (char *)this + 16,
                 i,
                 15LL) >= 0 )
            v5 = 1;
          v13 = v5;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
            McTemplateU0qd_EtwEventWriteTransfer(v11, v10, v9);
        }
        else
        {
          if ( pidl )
            v8 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
          CPinnedList::_ResolveTargetLink((CPinnedList *)((char *)this - 16), v8, &v13);
          ILFree(pidl);
          v5 = v13;
        }
      }
      v2 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    *((_DWORD *)this + 14) = 0;
    if ( v5 )
      CPinnedList::_DoNotifyPinListChange((CPinnedList *)((char *)this - 16), 0LL, 1);
    (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 2) + 168LL))((char *)this - 16, v3);
  }
  return (unsigned int)v2;
}
