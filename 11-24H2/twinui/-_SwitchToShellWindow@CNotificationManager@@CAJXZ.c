/*
 * XREFs of ?_SwitchToShellWindow@CNotificationManager@@CAJXZ @ 0x18027A7D4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1f0d2bb4822015390893b3ee6a446361___::Run @ 0x18027A5A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1f0d2bb4822015390893b3ee6a446361___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 CNotificationManager::_SwitchToShellWindow(void)
{
  HRESULT v0; // eax
  unsigned __int32 v1; // ebx
  LPVOID v2; // rbx
  __int64 (__fastcall *v3)(LPVOID, GUID *, GUID *, IUnknown **); // rdi
  int v4; // eax
  __int64 v5; // rdx
  HRESULT v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  IUnknown *pUnk; // [rsp+40h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp+18h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v0 = CoCreateInstance(
         &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0LL,
         0x17u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &ppv);
  v1 = v0;
  if ( v0 >= 0 )
  {
    v2 = ppv;
    pUnk = 0LL;
    v3 = *(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, IUnknown **))(*(_QWORD *)ppv + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
    v4 = v3(v2, &GUID_bf63999f_7411_40da_861c_df72c0ffee84, &GUID_bf63999f_7411_40da_861c_df72c0ffee84, &pUnk);
    v1 = v4;
    if ( v4 >= 0 )
    {
      v6 = CoAllowSetForegroundWindow(pUnk, 0LL);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xD1,
          (__int64)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
          (const char *)(unsigned int)v6);
      v4 = ((__int64 (__fastcall *)(IUnknown *))pUnk->__vftable[1].QueryInterface)(pUnk);
      v1 = v4;
      if ( v4 >= 0 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
        v1 = 0;
        goto LABEL_11;
      }
      v5 = 211LL;
    }
    else
    {
      v5 = 207LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      (const char *)(unsigned int)v4);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCA,
      (__int64)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      (const char *)(unsigned int)v0);
  }
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v1;
}
