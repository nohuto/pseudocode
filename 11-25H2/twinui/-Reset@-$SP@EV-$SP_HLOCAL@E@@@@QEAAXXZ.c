/*
 * XREFs of ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C3CA4
 * Callers:
 *     ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ @ 0x1800E6C84 (-IsPickerRestricted@CFilePickerController@@AEAA_NXZ.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1800EDC08 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z @ 0x180102D58 (--4-$SP@EV-$SP_HLOCAL@E@@@@QEAAAEAV0@V-$CTypeWrapper@PEAE@@@Z.c)
 *     ?IsAppExecutionRestrictedToStore@@YA_NXZ @ 0x180139F8C (-IsAppExecutionRestrictedToStore@@YA_NXZ.c)
 *     ??R_lambda_472df6ff52501759c6fbda191ba6be37_@@QEBA@XZ @ 0x1801CDA1C (--R_lambda_472df6ff52501759c6fbda191ba6be37_@@QEBA@XZ.c)
 *     ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x18022234C (-_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Inte.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(void **a1)
{
  void *v2; // rcx
  HLOCAL result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = LocalFree(v2);
    *a1 = 0LL;
  }
  return result;
}
