/*
 * XREFs of ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z
 * Callers:
 *     ?_RegisterToolbar@CSFToolbar@@IEAAXXZ
 *     ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?RegisterNotify@@YAKPEAUHWND__@@IPEBU_ITEMIDLIST_ABSOLUTE@@KIH@Z
 *     ?Search@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEBAHPEBUNOTIFYREGISTERDATA@CNotifySubclassWndProc@@HP6AH00_J@Z1I@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     DSA_Create
 *     DSA_InsertItem
 */

void __fastcall CNotifySubclassWndProc::_RegisterWindow(
        CNotifySubclassWndProc *this,
        HWND a2,
        const ITEMIDLIST *a3,
        LONG a4)
{
  HDSA *v4; // rdi
  HDSA v9; // rax
  UINT v10; // edx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  unsigned int v14; // [rsp+20h] [rbp-38h]
  __int64 v15; // [rsp+20h] [rbp-38h]
  __int128 pitem; // [rsp+30h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-18h]

  v4 = (HDSA *)((char *)this + 8);
  if ( *((_QWORD *)this + 1) || (v9 = DSA_Create(24, 1), (*v4 = v9) != 0LL) )
  {
    v17 = 0LL;
    pitem = 0LL;
    if ( !a3 || (int)SHILClone(a3, (struct _ITEMIDLIST_RELATIVE **)&pitem) >= 0 )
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
        DWORD2(pitem) = RegisterNotify(a2, v10, a3, a4, v14, 0);
        if ( DWORD2(pitem) )
        {
          v17 = 0LL;
          v13 = CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Search(
                  v4,
                  (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)&pitem,
                  v11,
                  v12,
                  v15,
                  5);
          if ( DSA_InsertItem(*v4, v13, &pitem) == -1 )
          {
            SHChangeNotifyDeregister(DWORD2(pitem));
          }
          else
          {
            *(_QWORD *)&pitem = 0LL;
          }
        }
      }
    }
    ILFree((LPITEMIDLIST)pitem);
  }
}
