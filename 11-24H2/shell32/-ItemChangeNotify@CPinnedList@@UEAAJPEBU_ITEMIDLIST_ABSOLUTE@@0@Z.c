/*
 * XREFs of ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804ACC40
 * Callers:
 *     ?ItemChangeNotify@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180405A60 (-ItemChangeNotify@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z @ 0x18002538C (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1800284CC (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180037864 (-FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180045468 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1801CA2E4 (--1CPinList@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1804ADD00 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x1804AF2B0 (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     _CacheAppIDInIDList @ 0x1804AF354 (_CacheAppIDInIDList.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1804AFAB4 (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     SimpleToRealIDListWithContext @ 0x180542170 (SimpleToRealIDListWithContext.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPinnedList::ItemChangeNotify(CPinnedList *this, const ITEMIDLIST *a2, const ITEMIDLIST *a3)
{
  const ITEMIDLIST *v3; // rsi
  const ITEMIDLIST *v4; // r14
  int v6; // ebx
  ITEMIDLIST *v7; // rax
  ITEMIDLIST *v8; // rax
  WCHAR *v9; // r13
  WCHAR *v10; // r15
  struct _ITEMIDLIST_RELATIVE *v11; // r12
  __int64 v12; // rcx
  const ITEMIDLIST **v13; // rdi
  const ITEMIDLIST *v14; // rcx
  ITEMIDLIST *v15; // r15
  CPinnedList *v16; // rdi
  ITEMIDLIST *v18; // [rsp+30h] [rbp-50h] BYREF
  struct _ITEMIDLIST_RELATIVE *v19; // [rsp+38h] [rbp-48h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-40h] BYREF
  LPCWCH lpString2; // [rsp+48h] [rbp-38h] BYREF
  struct CPinnedList *v22; // [rsp+50h] [rbp-30h]
  LPITEMIDLIST pidl; // [rsp+58h] [rbp-28h]
  LPITEMIDLIST v24; // [rsp+60h] [rbp-20h]
  __int128 v25; // [rsp+68h] [rbp-18h] BYREF

  v3 = a3;
  v4 = a2;
  v6 = -2147024809;
  if ( a2 && a3 )
  {
    v7 = (ITEMIDLIST *)SHLogILFromFSIL(a2);
    pidl = v7;
    if ( v7 )
      v4 = v7;
    v8 = (ITEMIDLIST *)SHLogILFromFSIL(v3);
    v24 = v8;
    if ( v8 )
      v3 = v8;
    v9 = 0LL;
    lpString1 = 0LL;
    v10 = 0LL;
    lpString2 = 0LL;
    v11 = 0LL;
    v19 = 0LL;
    v25 = 0LL;
    v22 = (CPinnedList *)((char *)this - 16);
    if ( (int)CPinList::Load((IStream **)&v25, (CPinnedList *)((char *)this - 16)) < 0 )
    {
      v6 = -2147024882;
    }
    else
    {
      v13 = CPinList::FindPidl((HDSA *)&v25, v4, 0LL);
      if ( !v13 )
      {
        v6 = -2147023728;
        goto LABEL_17;
      }
      v18 = 0LL;
      v6 = SimpleToRealIDListWithContext(v12, 1LL, v3, &v18);
      if ( v6 >= 0 )
      {
        v6 = CacheAppIDInIDList(v18, &v18);
        if ( v6 >= 0 )
        {
          v6 = SHILClone(*v13, &v19);
          if ( v6 >= 0 )
          {
            ILGetHiddenStringAllocW(*v13, -1091633123, (void **)&lpString1);
            ILFree((LPITEMIDLIST)*v13);
            v14 = v18;
            *v13 = v18;
            ILGetHiddenStringAllocW(v14, -1091633123, (void **)&lpString2);
            v15 = 0LL;
            PINENTRY::UpdateShellLink((PINENTRY *)v13);
            v9 = (WCHAR *)lpString1;
            v11 = v19;
LABEL_15:
            ILFree(v15);
            v10 = (WCHAR *)lpString2;
LABEL_17:
            if ( v6 >= 0 && (!v9 || !v10 || !ILIsEqual(v4, v3) || CompareStringOrdinal(v9, -1, v10, -1, 1) != 2) )
            {
              v16 = v22;
              v6 = CPinList::Save((CPinList *)&v25, v22);
              if ( v6 >= 0 )
                CPinnedList::_DoNotifyPinListChange(v16, v11, 1);
            }
            goto LABEL_25;
          }
          v11 = v19;
        }
        v15 = v18;
        goto LABEL_15;
      }
    }
LABEL_25:
    CoTaskMemFree(v10);
    CoTaskMemFree(v9);
    ILFree((LPITEMIDLIST)v11);
    ILFree(pidl);
    ILFree(v24);
    CPinList::~CPinList((CPinList *)&v25);
  }
  return (unsigned int)v6;
}
