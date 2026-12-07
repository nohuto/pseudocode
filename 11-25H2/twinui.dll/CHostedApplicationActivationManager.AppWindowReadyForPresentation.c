/*
 * XREFs of ?AppWindowReadyForPresentation@CHostedApplicationActivationManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIHostedApplicationBridgeWindow@@@?$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_MaybeFireAppReady@CHostedApplicationActivationManager@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostedApplicationActivationManager::AppWindowReadyForPresentation(
        CHostedApplicationActivationManager *this)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  *((_BYTE *)this + 88) = 1;
  CHostedApplicationActivationManager::_MaybeFireAppReady((CHostedApplicationActivationManager *)((char *)this - 56));
  v3 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow>::As<IHostedApplicationBridgeWindow>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 21,
              &v3) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 160LL))(v3);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v3);
  return 0LL;
}
