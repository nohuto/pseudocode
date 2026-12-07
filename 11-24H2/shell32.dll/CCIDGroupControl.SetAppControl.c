/*
 * XREFs of ?SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z
 * Callers:
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(*(_QWORD *)*v2 + 40LL))(
             *v2,
             ((unsigned __int64)this + 200) & -(__int64)(this != 0LL));
  }
  return result;
}
