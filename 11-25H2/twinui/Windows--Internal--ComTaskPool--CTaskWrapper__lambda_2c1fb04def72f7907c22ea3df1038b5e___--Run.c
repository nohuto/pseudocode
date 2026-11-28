/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2c1fb04def72f7907c22ea3df1038b5e___::Run @ 0x18027E020
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateAltTabProxyWindow@FullscreenCXHExperienceManagerBase@@AEAAXPEAUHWND__@@@Z @ 0x180076284 (-CreateAltTabProxyWindow@FullscreenCXHExperienceManagerBase@@AEAAXPEAUHWND__@@@Z.c)
 */

HRESULT __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2c1fb04def72f7907c22ea3df1038b5e___::Run(
        __int64 a1)
{
  HWND v2; // rcx
  DWORD dwindex; // [rsp+40h] [rbp+8h] BYREF

  FullscreenCXHExperienceManagerBase::CreateAltTabProxyWindow(
    *(FullscreenCXHExperienceManagerBase **)(a1 + 16),
    *(HWND *)(a1 + 32));
  v2 = *(HWND *)(*(_QWORD *)(a1 + 16) + 288LL);
  if ( v2 )
    ShowWindow(v2, 4);
  dwindex = 0;
  return CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, *(LPHANDLE *)(a1 + 24), &dwindex);
}
