/*
 * XREFs of ?_StopUIThread@CSettingsFlow@@IEAAXXZ @ 0x1800B6EA0
 * Callers:
 *     ??1CSettingsFlow@@MEAA@XZ @ 0x1800B6DEC (--1CSettingsFlow@@MEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6E78 (-InternalRelease@-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_GUIThreadInvoker@@QEAAPEAXI@Z @ 0x1802DEF14 (--_GUIThreadInvoker@@QEAAPEAXI@Z.c)
 */

void __fastcall CSettingsFlow::_StopUIThread(CSettingsFlow *this)
{
  unsigned int v2; // edx
  UIThreadInvoker *v3; // rcx
  void *v4; // rcx

  Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease((CAgileObjectContainer **)this + 17);
  v3 = (UIThreadInvoker *)*((_QWORD *)this + 14);
  if ( v3 )
  {
    UIThreadInvoker::`scalar deleting destructor'(v3, v2);
    *((_QWORD *)this + 14) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 15);
  if ( v4 )
  {
    SetEvent(v4);
    CloseHandle(*((HANDLE *)this + 15));
    *((_QWORD *)this + 15) = 0LL;
  }
}
