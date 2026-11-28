/*
 * XREFs of ?SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z @ 0x18022B1B0
 * Callers:
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x180372D78 (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x180377258 (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCIDGroupControl::SetAppControl(CCIDGroupControl *this, struct IAppControl *a2)
{
  _QWORD *v2; // rdi
  __int64 result; // rax

  v2 = (_QWORD *)((char *)this + 208);
  result = (**(__int64 (__fastcall ***)(struct IAppControl *, GUID *, char *))a2)(
             a2,
             &GUID_4b062cd2_1a7a_45fc_965c_0f3f8e0afe49,
             (char *)this + 208);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(*(_QWORD *)*v2 + 40LL))(
             *v2,
             ((unsigned __int64)this + 200) & -(__int64)(this != 0LL));
  return result;
}
