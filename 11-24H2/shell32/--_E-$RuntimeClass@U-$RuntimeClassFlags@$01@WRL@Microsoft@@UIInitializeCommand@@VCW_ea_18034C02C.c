/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteCommandBase@@UIExplorerCommandState@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18034C02C
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteCommandBase@@UIExplorerCommandState@@@WRL@Microsoft@@W7EAAPEAXI@Z @ 0x18034BFD0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCW_ea_18034BFD0.c)
 * Callees:
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x18019A9E8 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_DWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInitializeCommand,CWRLExecuteCommandBase,IExplorerCommandState>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  a1[37] = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((CWRLExecuteCommandBase *)(a1 + 2));
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x98);
  return a1;
}
