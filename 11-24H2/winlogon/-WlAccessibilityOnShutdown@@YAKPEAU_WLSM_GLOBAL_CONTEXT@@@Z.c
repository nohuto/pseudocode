/*
 * XREFs of ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140045400
 * Callers:
 *     WinMain @ 0x14005AAA0 (WinMain.c)
 * Callees:
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x14000580C (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     ?WlAccessibilitypDeleteSATKey@@YAKK@Z @ 0x140005C18 (-WlAccessibilitypDeleteSATKey@@YAKK@Z.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 */

__int64 __fastcall WlAccessibilityOnShutdown(RTL_SRWLOCK **a1)
{
  int v2; // eax
  int v3; // eax
  unsigned int v4; // ebx
  CUser *v5; // rcx

  v2 = CSession::TerminateAtJob(a1[2]);
  if ( v2
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x34u, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v2);
  }
  v3 = WlAccessibilitypDeleteSATKey((unsigned int)a1[2][11].Ptr);
  v4 = v3;
  if ( !v3 )
  {
    v4 = 0;
    goto LABEL_12;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x35u, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v3);
LABEL_12:
    v5 = WPP_GLOBAL_Control;
  }
  if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x40000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    WPP_SF_d(*((_QWORD *)v5 + 2), 0x36u, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v4);
  return v4;
}
