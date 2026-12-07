/*
 * XREFs of ?SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z
 * Callers:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z
 *     ?v_Show@CMenuToolbarBase@@UEAAXHH@Z
 * Callees:
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CMenuToolbarBase::SetMenuBandMetrics(CMenuToolbarBase *this, struct CMenuBandMetrics *a2)
{
  HWND v4; // rcx
  __int64 v5; // rdx
  int v6; // edi
  HWND v7; // rcx
  unsigned int ButtonCmd; // eax
  _QWORD v9[4]; // [rsp+40h] [rbp-38h] BYREF

  v4 = (HWND)*((_QWORD *)this + 2);
  if ( v4 )
  {
    v6 = SendMessageW(v4, 0x418u, 0LL, 0LL);
    while ( --v6 >= 0 )
    {
      v7 = (HWND)*((_QWORD *)this + 2);
      v9[0] = 0LL;
      ButtonCmd = GetButtonCmd(v7, v6);
      v5 = ButtonCmd;
      if ( ButtonCmd != -1
        && (*(int (__fastcall **)(CMenuToolbarBase *, _QWORD, _QWORD, GUID *, _QWORD *))(*(_QWORD *)this + 88LL))(
             this,
             ButtonCmd,
             0LL,
             &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
             v9) >= 0 )
      {
        v9[3] = 0LL;
        v9[1] = 13LL;
        v9[2] = a2;
        (*(void (__fastcall **)(_QWORD, GUID *, __int64))(*(_QWORD *)v9[0] + 32LL))(v9[0], &CLSID_MenuBand, 17LL);
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9[0] + 16LL))(v9[0]);
      }
    }
    (*(void (__fastcall **)(CMenuToolbarBase *, __int64))(*(_QWORD *)this + 360LL))(this, v5);
  }
}
