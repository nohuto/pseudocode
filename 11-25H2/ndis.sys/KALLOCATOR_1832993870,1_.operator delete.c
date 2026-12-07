/*
 * XREFs of ??3?$KALLOCATOR@$0GNEBEEEO@$00@@SAXPEAX@Z
 * Callers:
 *     ?NdisPDBMDeleteDomain@@YAXPEAUNDIS_PD_BM_DOMAIN_HANDLE__@@@Z
 *     ?NdisPDDeleteBMGroup@@YAXPEAUPD_BUFFER_MANAGEMENT_GROUP_HANDLE__@@@Z
 * Callees:
 *     <none>
 */

void __fastcall KALLOCATOR<1832993870,1>::operator delete(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 'mADN');
  }
}
