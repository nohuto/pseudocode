/*
 * XREFs of ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800688F8
 * Callers:
 *     GetExtensionRegPath @ 0x180067BEC (GetExtensionRegPath.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18006830C (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x18009A5D0 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     AppendStrings @ 0x180115248 (AppendStrings.c)
 *     CreateStateChangeNotification @ 0x18011C5E0 (CreateStateChangeNotification.c)
 *     CreateStateContainer @ 0x18011C720 (CreateStateContainer.c)
 *     CreateStateSubcontainer @ 0x18011C890 (CreateStateSubcontainer.c)
 *     OpenState @ 0x18011D540 (OpenState.c)
 *     OpenStateExplicit @ 0x18011D660 (OpenStateExplicit.c)
 *     OpenStateExplicitForUserSid @ 0x18011D790 (OpenStateExplicitForUserSid.c)
 *     OpenStateExplicitForUserSidString @ 0x18011D8C0 (OpenStateExplicitForUserSidString.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x18012FA04 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 *     GetStateVersion @ 0x1801481E0 (GetStateVersion.c)
 *     SetStateVersion @ 0x180148690 (SetStateVersion.c)
 *     AppXLookupPerMachineValue @ 0x180159FD8 (AppXLookupPerMachineValue.c)
 *     ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18015B8AC (-OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18015BA38 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Common::StringBuilder::AppendChar(Common::StringBuilder *this, __int16 a2)
{
  int v4; // edx
  int v5; // eax
  unsigned int v6; // edi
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
      (int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
