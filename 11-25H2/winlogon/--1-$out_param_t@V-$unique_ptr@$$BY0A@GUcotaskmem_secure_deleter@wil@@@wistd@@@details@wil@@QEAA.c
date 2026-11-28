/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1400771D0
 * Callers:
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A300 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ??$?RG@cotaskmem_secure_deleter@wil@@QEBAXPEAG@Z @ 0x140076B18 (--$-RG@cotaskmem_secure_deleter@wil@@QEBAXPEAG@Z.c)
 */

void __fastcall wil::details::out_param_t<wistd::unique_ptr<unsigned short [0],wil::cotaskmem_secure_deleter>>::~out_param_t<wistd::unique_ptr<unsigned short [0],wil::cotaskmem_secure_deleter>>(
        __int64 a1)
{
  void *v1; // rdx

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(void ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
      wil::cotaskmem_secure_deleter::operator()<unsigned short>(a1, v1);
  }
}
