/*
 * XREFs of ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800450C4
 * Callers:
 *     GetExtensionRegPath @ 0x180044ED8 (GetExtensionRegPath.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x180086088 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x18009D700 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     AppendStrings @ 0x180111BF0 (AppendStrings.c)
 *     CreateStateChangeNotification @ 0x1801187B0 (CreateStateChangeNotification.c)
 *     CreateStateContainer @ 0x1801188F0 (CreateStateContainer.c)
 *     CreateStateSubcontainer @ 0x180118A60 (CreateStateSubcontainer.c)
 *     OpenState @ 0x180119710 (OpenState.c)
 *     OpenStateExplicit @ 0x180119830 (OpenStateExplicit.c)
 *     OpenStateExplicitForUserSid @ 0x180119950 (OpenStateExplicitForUserSid.c)
 *     OpenStateExplicitForUserSidString @ 0x180119A70 (OpenStateExplicitForUserSidString.c)
 *     GetStateVersion @ 0x18013F2B0 (GetStateVersion.c)
 *     SetStateVersion @ 0x18013F780 (SetStateVersion.c)
 *     AppXLookupPerMachineValue @ 0x180152658 (AppXLookupPerMachineValue.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x180154F90 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 *     ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18015559C (-OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180155728 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Common::StringBuilder::AppendChar(Common::StringBuilder *this, __int16 a2)
{
  int v4; // edx
  int v5; // eax
  unsigned int v6; // edi
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = **((_DWORD **)this + 1);
  if ( v4 == 0x3FFFFFFF )
    return 2147943683LL;
  v5 = (**(__int64 (__fastcall ***)(Common::StringBuilder *, _QWORD))this)(this, (unsigned int)(v4 + 1));
  v6 = v5;
  if ( v5 >= 0 )
  {
    *(_WORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 2LL * (unsigned int)(**((_DWORD **)this + 1) - 1)) = a2;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1B,
      (unsigned int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)(unsigned int)v5,
      v8);
    return v6;
  }
}
