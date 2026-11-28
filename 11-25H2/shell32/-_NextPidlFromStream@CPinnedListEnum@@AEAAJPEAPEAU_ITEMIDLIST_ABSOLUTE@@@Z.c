/*
 * XREFs of ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180021814
 * Callers:
 *     ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x180021110 (-Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 * Callees:
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180022244 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z @ 0x180186AA8 (-GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z.c)
 *     ?IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18019E3A0 (-IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ILRemoveHiddenID @ 0x1801D1E24 (ILRemoveHiddenID.c)
 *     ?ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z @ 0x1801D35C8 (-ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ILExpungeRemovedHiddenIDs @ 0x180246EE4 (ILExpungeRemovedHiddenIDs.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPinnedListEnum::_NextPidlFromStream(CPinnedListEnum *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  int v4; // r13d
  char v5; // r14
  char v6; // r12
  char v7; // r15
  HRESULT v8; // ebx
  IStream *v9; // rcx
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  const struct _HIDDENITEMID *HiddenID; // rax
  unsigned __int16 *v12; // r11
  unsigned __int64 v13; // r11
  const struct _HIDDENITEMID *v14; // r10
  unsigned __int16 *v15; // rcx
  char *v16; // rdx
  bool v17; // zf
  struct _ITEMIDLIST_ABSOLUTE *v18; // rax
  __int64 v20; // rdx
  __int64 v21; // rbx
  int v22; // [rsp+20h] [rbp-40h]
  int v23; // [rsp+30h] [rbp-30h] BYREF
  LPITEMIDLIST ppidlOut; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  char pv[8]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  *a2 = 0LL;
  v4 = *((_DWORD *)this + 12) & 4;
  v5 = *((_BYTE *)this + 48) & 1;
  if ( !v5 || (v6 = 0, (*((_BYTE *)this + 48) & 2) != 0) )
    v6 = 1;
  pv[0] = 0;
  do
  {
    v7 = 0;
    v8 = IStream_Read(*((IStream **)this + 4), pv, 1u);
    if ( v8 < 0 )
      break;
    if ( pv[0] == -1 )
      return 1;
    ppidl = 0LL;
    v8 = SHGetSpecialFolderLocation(0LL, (unsigned __int8)pv[0], &ppidl);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v9 = (IStream *)*((_QWORD *)this + 4);
    ppidlOut = 0LL;
    v8 = IStream_ReadPidl(v9, &ppidlOut);
    if ( v8 >= 0 )
    {
      if ( ppidlOut )
      {
        if ( ppidlOut->mkid.cb )
        {
          ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(ppidlOut);
          HiddenID = ILFindFirstHiddenID(ID);
          v13 = (unsigned __int64)v12 + *v12;
          v14 = HiddenID;
          if ( HiddenID )
          {
            while ( *((_DWORD *)v14 + 1) != -1091633108 )
            {
              v15 = 0LL;
              if ( (unsigned __int64)v14 + 8 > v13
                || (v16 = (char *)v14 + *(unsigned __int16 *)v14, (unsigned __int64)v16 > v13)
                || (v15 = (unsigned __int16 *)((char *)v14 + *(unsigned __int16 *)v14), v16 != (char *)v13)
                && (unsigned __int64)(v16 + 8) <= v13
                && HIWORD(*((_DWORD *)v16 + 1)) == 0xBEEF
                && (unsigned __int64)v15 + *v15 <= v13
                && v15 >= (unsigned __int16 *)v14 + 4 )
              {
                v14 = (const struct _HIDDENITEMID *)v15;
                if ( v15 )
                  continue;
              }
              goto LABEL_20;
            }
            if ( *(_WORD *)v14 < 0x10u )
            {
              v20 = 18LL;
            }
            else
            {
              if ( !*((_WORD *)v14 + 1) )
              {
                v17 = v5 == 0;
LABEL_21:
                if ( v17 || !v4 && IsExpiredTombstone((const struct _ITEMIDLIST_ABSOLUTE *)ppidlOut) )
                {
                  v7 = 1;
                }
                else
                {
                  v18 = (struct _ITEMIDLIST_ABSOLUTE *)ILCombine(ppidl, ppidlOut);
                  *a2 = v18;
                  if ( v18 )
                  {
                    v23 = 0;
                    if ( (int)GetPinSourceForPinnedItem(v18, (enum TaskbarPinningSource *)&v23) < 0 || v23 == -1 )
                    {
                      v21 = (__int64)*a2;
                      *a2 = 0LL;
                      if ( (unsigned int)ILRemoveHiddenID(v21, 3203334174LL) )
                        ILExpungeRemovedHiddenIDs(v21);
                      *a2 = (struct _ITEMIDLIST_ABSOLUTE *)ILAppendHiddenStringW(v21, 3203334174LL, L"UserPinned");
                    }
                    v8 = 0;
                    if ( *((_DWORD *)this + 10) )
                      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _ITEMIDLIST_ABSOLUTE **))(**((_QWORD **)this + 2) + 88LL))(
                             *((_QWORD *)this + 2),
                             *((unsigned int *)this + 11),
                             *a2,
                             a2);
                  }
                  else
                  {
                    v8 = -2147024882;
                  }
                }
                ILFree(ppidlOut);
                goto LABEL_28;
              }
              v20 = 19LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v20,
              (unsigned int)"shell\\inc\\PinningTimeHelpers.h",
              (const char *)0x8000FFFFLL,
              v22);
          }
        }
      }
LABEL_20:
      v17 = v6 == 0;
      goto LABEL_21;
    }
LABEL_28:
    ILFree(ppidl);
  }
  while ( v7 );
  return (unsigned int)v8;
}
