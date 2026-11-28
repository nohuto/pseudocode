/*
 * XREFs of ?v_BaseWindowProc@CCalendarControl@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180422A50
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnNotify@CCalendarControl@@AEAA_JPEAUtagNMHDR@@PEAH@Z @ 0x1804224FC (-_OnNotify@CCalendarControl@@AEAA_JPEAUtagNMHDR@@PEAH@Z.c)
 *     ?_SiteCommit@CCalendarControl@@AEAAXH@Z @ 0x18042271C (-_SiteCommit@CCalendarControl@@AEAAXH@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804BE340 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall CCalendarControl::v_BaseWindowProc(HWND *this, HWND a2, UINT a3, WPARAM a4, struct tagNMHDR *lParam)
{
  struct tagNMHDR *v5; // r15
  int v6; // r14d
  __int64 v7; // rsi
  unsigned int v8; // ebp
  bool v12; // zf
  __int64 v13; // rax
  int v15; // [rsp+70h] [rbp+18h] BYREF

  v5 = lParam;
  v6 = 0;
  v7 = 0LL;
  v15 = 0;
  v8 = a4;
  if ( a3 > 0x104 )
  {
    switch ( a3 )
    {
      case 0x105u:
      case 0x107u:
      case 0x109u:
        goto LABEL_17;
      case 0x113u:
        if ( (HWND)a4 == this[47] )
        {
          CCalendarControl::_SiteCommit((CCalendarControl *)this, 1u);
          return v7;
        }
        return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, a2, a3, v8, (LPARAM)v5);
      case 0x20Au:
        goto LABEL_17;
    }
    v12 = a3 == 786;
  }
  else
  {
    switch ( a3 )
    {
      case 0x104u:
      case 0x30u:
        goto LABEL_17;
      case 0x4Eu:
        v13 = CCalendarControl::_OnNotify((CCalendarControl *)this, lParam, &v15);
        v6 = v15;
        v7 = v13;
        goto LABEL_19;
      case 0x100u:
      case 0x101u:
      case 0x102u:
        goto LABEL_17;
    }
    v12 = a3 == 259;
  }
  if ( !v12 )
    return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, a2, a3, v8, (LPARAM)v5);
LABEL_17:
  if ( *((_DWORD *)this + 34) <= 1u )
    return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, a2, a3, v8, (LPARAM)v5);
  SendMessageW(this[15], a3, a4, (LPARAM)lParam);
LABEL_19:
  if ( !v6 )
    return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, a2, a3, v8, (LPARAM)v5);
  return v7;
}
