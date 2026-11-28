/*
 * XREFs of ?_StartLauncher@CPlayToReceiverManager@@AEAAXXZ @ 0x1800B4BA4
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x18006D194 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     ?NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ @ 0x1802C3FD0 (-NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CPlayToReceiverManager::_StartLauncher(CPlayToReceiverManager *this)
{
  int ValueW; // eax
  bool v3; // sf
  __int64 *v4; // rbx
  DWORD pcbData; // [rsp+40h] [rbp-88h] BYREF
  CLSID pclsid; // [rsp+48h] [rbp-80h] BYREF
  OLECHAR sz[40]; // [rsp+60h] [rbp-68h] BYREF

  pclsid = GUID_NULL;
  memset_0(sz, 0, 0x4EuLL);
  pcbData = 78;
  ValueW = RegGetValueW(HKEY_CLASSES_ROOT, L"PlayToReceiverAppManager\\CLSID", 0LL, 2u, 0LL, sz, &pcbData);
  v3 = ValueW < 0;
  if ( ValueW )
  {
    sz[0] = 0;
    if ( ValueW > 0 )
    {
      ValueW = (unsigned __int16)ValueW | 0x80070000;
      v3 = ValueW < 0;
    }
  }
  if ( !v3 )
    ValueW = CLSIDFromString(sz, &pclsid);
  if ( ValueW >= 0 )
  {
    v4 = (__int64 *)((char *)this + 32);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v4);
    if ( CoCreateInstance(&pclsid, 0LL, 1u, &GUID_4730990a_2a2a_4baa_a23f_c7559366cbbe, (LPVOID *)v4) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*v4 + 24LL))(*v4);
  }
}
