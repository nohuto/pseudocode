/*
 * XREFs of ?EnsureValid@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBAXXZ
 * Callers:
 *     ?Deserialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBA?AVSourceSecurityIdentity@2@XZ
 *     ?xxxProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 * Callees:
 *     ?IsValid@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBA_NXZ
 */

void __fastcall UIPrivilegeIsolation::SourceSecurityIdentityStorage::EnsureValid(unsigned int *BugCheckParameter2)
{
  if ( !UIPrivilegeIsolation::SourceSecurityIdentityStorage::IsValid((UIPrivilegeIsolation::SourceSecurityIdentityStorage *)BugCheckParameter2) )
  {
    KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, BugCheckParameter2[3], BugCheckParameter2[4]);
  }
}
