/*
 * XREFs of ?OnNotify@CKsSoftwareNotificationsMonitor@@UEAAJKPEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnClientInvalidation@CKsSoftwareNotificationsMonitor@@AEAAJXZ
 *     ?OnFormatCapsChange@CKsSoftwareNotificationsMonitor@@AEAAJXZ
 *     ?OnVolumeLimitCapsChange@CKsSoftwareNotificationsMonitor@@AEAAJXZ
 */

__int64 __fastcall CKsSoftwareNotificationsMonitor::OnNotify(
        CKsSoftwareNotificationsMonitor *this,
        __int64 a2,
        const struct _GUID *a3)
{
  if ( *(_QWORD *)&a3->Data1 == PINCAPS_FORMATCHANGE_CONTEXT && *(_QWORD *)a3->Data4 == 0xA95C15A5DE2490A6uLL )
  {
    CKsSoftwareNotificationsMonitor::OnFormatCapsChange(this);
  }
  else if ( *(_QWORD *)&a3->Data1 == VOLUMELIMIT_CONTEXT && *(_QWORD *)a3->Data4 == 0x4B7CC56725C9648FLL )
  {
    CKsSoftwareNotificationsMonitor::OnVolumeLimitCapsChange(this);
  }
  else if ( *(_QWORD *)&a3->Data1 == PINCAPS_INVALIDATECLIENTS_CONTEXT && *(_QWORD *)a3->Data4 == 0x152E9B5B9B81B1BFLL )
  {
    CKsSoftwareNotificationsMonitor::OnClientInvalidation(this);
  }
  return 0LL;
}
