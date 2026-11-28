/*
 * XREFs of ??1?$CTSmartPtr@GVCContainer_PolicySysFree@@@@QEAA@XZ @ 0x180272EC0
 * Callers:
 *     _CLowDiskSpaceUI::_RunCleanupMaintenanceTaskAndWait_::_1_::dtor$2 @ 0x180604095 (_CLowDiskSpaceUI--_RunCleanupMaintenanceTaskAndWait_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSmartPtr<unsigned short,CContainer_PolicySysFree>::~CTSmartPtr<unsigned short,CContainer_PolicySysFree>(
        OLECHAR **a1)
{
  OLECHAR *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    SysFreeString(v1);
}
