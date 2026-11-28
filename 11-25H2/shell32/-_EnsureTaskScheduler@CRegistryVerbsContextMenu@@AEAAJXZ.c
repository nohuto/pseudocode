/*
 * XREFs of ?_EnsureTaskScheduler@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x1803B6E4C
 * Callers:
 *     ?_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z @ 0x1801E1BEC (-_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CRegistryVerbsContextMenu::_EnsureTaskScheduler(CRegistryVerbsContextMenu *this)
{
  void **ppv; // rbx
  int result; // eax

  ppv = (void **)((char *)this + 248);
  if ( *((_QWORD *)this + 31) )
    return 0;
  result = IUnknown_QueryService(
             *((IUnknown **)this + 11),
             &IID_IShellTaskScheduler,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             ppv);
  if ( result < 0 )
    return CoCreateInstance(&CLSID_ShellTaskScheduler, 0LL, 1u, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, ppv);
  return result;
}
