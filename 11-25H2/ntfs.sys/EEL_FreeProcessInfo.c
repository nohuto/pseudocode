/*
 * XREFs of EEL_FreeProcessInfo
 * Callers:
 *     EdpEnforcementLog_AutomaticEncryption
 *     EdpEnforcementLog_FileAccessDenied
 *     EdpEnforcementLog_FileRequiresEncryption
 * Callees:
 *     SrpDeleteEnterpriseId
 */

void __fastcall EEL_FreeProcessInfo(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'epdE');
  }
  v3 = *(void **)(a1 + 24);
  if ( v3 )
  {
    SrpDeleteEnterpriseId(v3);
  }
  v4 = *(void **)(a1 + 32);
  if ( v4 )
  {
    SrpDeleteEnterpriseId(v4);
  }
  if ( *(_QWORD *)(a1 + 48) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 40));
  }
  if ( *(_QWORD *)(a1 + 64) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 56));
  }
}
