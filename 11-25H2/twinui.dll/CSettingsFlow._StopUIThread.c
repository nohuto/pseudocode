/*
 * XREFs of ?_StopUIThread@CSettingsFlow@@IEAAXXZ
 * Callers:
 *     ??1CSettingsFlow@@MEAA@XZ
 * Callees:
 *     ??_GUIThreadInvoker@@QEAAPEAXI@Z
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CSettingsFlow::_StopUIThread(CSettingsFlow *this)
{
  HWND *v2; // rcx
  void *v3; // rcx

  Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease((CAgileObjectContainer **)this + 17);
  v2 = (HWND *)*((_QWORD *)this + 14);
  if ( v2 )
  {
    UIThreadInvoker::`scalar deleting destructor'(v2);
    *((_QWORD *)this + 14) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 15);
  if ( v3 )
  {
    SetEvent(v3);
    CloseHandle(*((HANDLE *)this + 15));
    *((_QWORD *)this + 15) = 0LL;
  }
}
