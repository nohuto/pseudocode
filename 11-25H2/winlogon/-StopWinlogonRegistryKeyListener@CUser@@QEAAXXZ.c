/*
 * XREFs of ?StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ @ 0x14003CB18
 * Callers:
 *     ?StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ @ 0x14003C8EC (-StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ.c)
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140042FEC (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CUser::StopWinlogonRegistryKeyListener(CUser *this)
{
  void *v2; // rcx
  void *v3; // rcx
  HKEY v4; // rcx

  *((_DWORD *)this + 160) = 0;
  v2 = (void *)*((_QWORD *)this + 78);
  if ( v2 )
  {
    UnregisterWaitEx(v2, 0LL);
    *((_QWORD *)this + 78) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 77);
  if ( v3 )
  {
    CloseHandle(v3);
    *((_QWORD *)this + 77) = 0LL;
  }
  v4 = (HKEY)*((_QWORD *)this + 76);
  if ( v4 )
  {
    RegCloseKey(v4);
    *((_QWORD *)this + 76) = 0LL;
  }
}
