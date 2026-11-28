/*
 * XREFs of ?_RefreshInfo@CMenuSFToolbar@@IEAAXXZ @ 0x18057D804
 * Callers:
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ @ 0x18057D2A4 (-_OnShowComplete@CMenuSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x180168D34 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x180363AB4 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_GetInfo@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagSMINFO@@@Z @ 0x18057C298 (-_GetInfo@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagSMINFO@@@Z.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x180584670 (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 */

void __fastcall CMenuSFToolbar::_RefreshInfo(HWND *this)
{
  int v2; // edi
  int v3; // ebp
  unsigned int ButtonCmd; // eax
  struct IBDATA *v5; // rax
  IBDATA *v6; // rsi
  const struct _ITEMID_CHILD **v7; // rax
  const struct _ITEMID_CHILD *v8; // rdx
  tagSMINFO v9; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  v3 = SendMessageW(this[49], 0x418u, 0LL, 0LL);
  if ( v3 > 0 )
  {
    do
    {
      ButtonCmd = GetButtonCmd(this[30], v2);
      if ( ButtonCmd != *((_DWORD *)this + 109) && ButtonCmd != *((_DWORD *)this + 134) )
      {
        v5 = CSFToolbar::_IDToPibData((CSFToolbar *)this, ButtonCmd, 0LL);
        v6 = v5;
        if ( v5 )
        {
          v7 = (const struct _ITEMID_CHILD **)*((_QWORD *)v5 + 3);
          v9 = 0LL;
          v9.dwMask = 2;
          if ( v7 )
            v8 = *v7;
          else
            v8 = 0LL;
          if ( (int)CMenuSFToolbar::_GetInfo((CMenuSFToolbar *)this, v8, &v9) >= 0 )
            *((_DWORD *)v6 + 3) = v9.dwFlags;
          IBDATA::Release(v6);
        }
      }
      ++v2;
    }
    while ( v2 < v3 );
  }
}
