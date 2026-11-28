/*
 * XREFs of ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x18009B0F8
 * Callers:
 *     ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x18009B5D0 (-CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_RegisterToolbar@CSFToolbar@@IEAAXXZ @ 0x1805756EC (-_RegisterToolbar@CSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     DSA_InsertItem @ 0x180037438 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180045468 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?RegisterNotify@@YAKPEAUHWND__@@IPEBU_ITEMIDLIST_ABSOLUTE@@KIH@Z @ 0x18009B220 (-RegisterNotify@@YAKPEAUHWND__@@IPEBU_ITEMIDLIST_ABSOLUTE@@KIH@Z.c)
 *     ?Search@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEBAHPEBUNOTIFYREGISTERDATA@CNotifySubclassWndProc@@HP6AH00_J@Z1I@Z @ 0x18009B494 (-Search@-$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEBAHPEBUNOTIFYREGISTERDATA@CN.c)
 */

void __fastcall CNotifySubclassWndProc::_RegisterWindow(
        CNotifySubclassWndProc *this,
        HWND a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        unsigned int a4)
{
  HDSA *v4; // rdi
  HDSA v9; // rax
  unsigned int v10; // edx
  int v11; // eax
  unsigned int v12; // [rsp+20h] [rbp-38h]
  __int128 pitem; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-18h]

  v4 = (HDSA *)((char *)this + 8);
  if ( *((_QWORD *)this + 1) || (v9 = DSA_Create(24, 1), (*v4 = v9) != 0LL) )
  {
    v14 = 0LL;
    pitem = 0LL;
    if ( !a3 || (int)SHILClone((const ITEMIDLIST *)a3, (struct _ITEMIDLIST_RELATIVE **)&pitem) >= 0 )
    {
      v10 = *((_DWORD *)this + 5);
      if ( v10 )
      {
        *((_DWORD *)this + 5) = ++v10;
        if ( v10 > 0x83FF )
        {
          *((_DWORD *)this + 5) = 0;
          v10 = 0;
        }
      }
      HIDWORD(pitem) = v10;
      if ( v10 )
      {
        DWORD2(pitem) = RegisterNotify(a2, v10, a3, a4, v12, 0);
        if ( DWORD2(pitem) )
        {
          v14 = 0LL;
          v11 = CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Search(v4, &pitem);
          if ( DSA_InsertItem(*v4, v11, &pitem) == -1 )
            SHChangeNotifyDeregister(DWORD2(pitem));
          else
            *(_QWORD *)&pitem = 0LL;
        }
      }
    }
    ILFree((LPITEMIDLIST)pitem);
  }
}
