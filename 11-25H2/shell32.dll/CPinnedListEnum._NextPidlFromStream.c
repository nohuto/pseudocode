/*
 * XREFs of ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z
 * Callees:
 *     ?GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z
 *     ?ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ILExpungeRemovedHiddenIDs
 *     ILRemoveHiddenID
 */

__int64 __fastcall CPinnedListEnum::_NextPidlFromStream(CPinnedListEnum *this, ITEMIDLIST **a2)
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
  ITEMIDLIST *v21; // rbx
  int v22; // [rsp+30h] [rbp-30h] BYREF
  LPITEMIDLIST ppidlOut; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  char pv[8]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  *a2 = 0LL;
  v4 = *((_DWORD *)this + 12) & 4;
  v5 = *((_BYTE *)this + 48) & 1;
  if ( !v5 || (v6 = 0, (*((_BYTE *)this + 48) & 2) != 0) )
  {
    v6 = 1;
  }
  pv[0] = 0;
  do
  {
    v7 = 0;
    v8 = IStream_Read(*((IStream **)this + 4), pv, 1u);
    if ( v8 < 0 )
    {
      break;
    }
    if ( pv[0] == -1 )
    {
      return 1;
    }
    ppidl = 0LL;
    v8 = SHGetSpecialFolderLocation(0LL, (unsigned __int8)pv[0], &ppidl);
    if ( v8 < 0 )
    {
      return (unsigned int)v8;
    }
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
                {
                  continue;
                }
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
                if ( v17 || !v4 && IsExpiredTombstone(ppidlOut) )
                {
                  v7 = 1;
                }
                else
                {
                  v18 = (struct _ITEMIDLIST_ABSOLUTE *)ILCombine(ppidl, ppidlOut);
                  *a2 = (ITEMIDLIST *)v18;
                  if ( v18 )
                  {
                    v22 = 0;
                    if ( (int)GetPinSourceForPinnedItem((const ITEMIDLIST *)v18, (enum TaskbarPinningSource *)&v22) < 0
                      || v22 == -1 )
                    {
                      v21 = *a2;
                      *a2 = 0LL;
                      if ( (unsigned int)ILRemoveHiddenID(v21, -1091633122) )
                      {
                        ILExpungeRemovedHiddenIDs(v21);
                      }
                      *a2 = ILAppendHiddenStringW(
                              (struct _ITEMIDLIST_RELATIVE *)v21,
                              -1091633122,
                              (WCHAR *)L"UserPinned");
                    }
                    v8 = 0;
                    if ( *((_DWORD *)this + 10) )
                    {
                      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, ITEMIDLIST *, ITEMIDLIST **))(**((_QWORD **)this + 2)
                                                                                                  + 88LL))(
                             *((_QWORD *)this + 2),
                             *((unsigned int *)this + 11),
                             *a2,
                             a2);
                    }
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
              v20,
              (__int64)"shell\\inc\\PinningTimeHelpers.h",
              (const char *)0x8000FFFFLL);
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
