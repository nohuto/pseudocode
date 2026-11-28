/*
 * XREFs of ?GetCharmFlowSession@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F5E80
 * Callers:
 *     ?_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z @ 0x1802F68E8 (-_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VProjectCharmSession@@UIProjectCharmSession@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIProjectCharmSession@@@Z @ 0x1802F49EC (--$MakeAndInitialize@VProjectCharmSession@@UIProjectCharmSession@@$$V@Details@WRL@Microsoft@@YAJ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDevicesFlow::GetCharmFlowSession(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  int v6; // edx
  int v7; // edx
  __int64 result; // rax
  _QWORD *v9; // rbx

  *a4 = 0LL;
  v6 = a2 - 1;
  if ( !v6 )
    return 2147500033LL;
  v7 = v6 - 1;
  if ( !v7 )
    return 2147500033LL;
  if ( v7 != 6 )
    return 2147549183LL;
  v9 = (_QWORD *)(a1 + 112);
  if ( *(_QWORD *)(a1 + 112) )
    return (**(__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))*v9)(*v9, a3, a4);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 112));
  result = Microsoft::WRL::Details::MakeAndInitialize<ProjectCharmSession,IProjectCharmSession,>(v9);
  if ( (int)result >= 0 )
    return (**(__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))*v9)(*v9, a3, a4);
  return result;
}
