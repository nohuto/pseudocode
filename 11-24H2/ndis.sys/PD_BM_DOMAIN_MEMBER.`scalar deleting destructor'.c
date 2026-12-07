/*
 * XREFs of ??_GPD_BM_DOMAIN_MEMBER@@QEAAPEAXI@Z
 * Callers:
 *     ?NdisPDBMAddMemberToDomain@@YAJPEAUNDIS_PD_BM_DOMAIN_HANDLE__@@PEBU_NDIS_PD_BM_DOMAIN_MEMBER_PARAMETERS@@PEAPEAUNDIS_PD_BM_DOMAIN_MEMBER_HANDLE__@@@Z
 *     ?NdisPDBMRemoveMemberFromDomain@@YAXPEAUNDIS_PD_BM_DOMAIN_MEMBER_HANDLE__@@@Z
 * Callees:
 *     <none>
 */

PD_BM_DOMAIN_MEMBER *__fastcall PD_BM_DOMAIN_MEMBER::`scalar deleting destructor'(PD_BM_DOMAIN_MEMBER *this)
{
  if ( this )
  {
    ExFreePoolWithTag(this, 'mADN');
  }
  return this;
}
