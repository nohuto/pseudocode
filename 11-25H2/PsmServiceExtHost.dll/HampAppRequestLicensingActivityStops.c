/*
 * XREFs of ?HampAppRequestLicensingActivityStops@@YAXPEAU_HAM_APPLICATION@@J@Z
 * Callers:
 *     ?HampAppCheckQueueLicenseUpgradeForHost@@YAKPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampAppCheckWaitForLicenseForHost@@YAKPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampAppGetFirstHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_APPLICATION@@@Z
 *     ?HampAppGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostIssueStopRequests@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_ACTIVITY_STOP_REQUEST_TYPE@@W4_HAM_ACTIVITY_STOP_REQUEST_REASON@@KW4_HAM_PEND_STATE@@KKP6AKPEAU_HAM_ACTIVITY@@PEAX@Z5PEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampHostReleaseLockExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 */

void __fastcall HampAppRequestLicensingActivityStops(struct _HAM_APPLICATION *a1, NTSTATUS Status)
{
  unsigned int v3; // ebx
  signed __int32 v4; // eax
  _RTL_SRWLOCK *i; // rax
  struct _RM_HAM_ACTIVITY_HOST *v6; // rdi
  __int64 v7; // [rsp+40h] [rbp-18h]

  if ( (Status & 0x20000000) != 0 )
  {
    v3 = Status & 0xDFFFFFFF;
  }
  else
  {
    v4 = RtlNtStatusToDosError(Status);
    v3 = v4;
    if ( v4 > 0 )
    {
      v3 = (unsigned __int16)v4 | 0x80070000;
    }
  }
  for ( i = (_RTL_SRWLOCK *)HampAppGetFirstHost(a1); ; i = HampAppGetNextHost(v6) )
  {
    v6 = (struct _RM_HAM_ACTIVITY_HOST *)i;
    if ( !i )
    {
      break;
    }
    HampHostAcquireLockExclusiveEx(i, 0);
    HampHostIssueStopRequests(
      (__int64)v6,
      3u,
      0xCu,
      v3,
      1u,
      0x800u,
      0,
      (unsigned int (__fastcall *)(__int64, _QWORD))HampActRequiresLicensing,
      v7,
      0LL);
    HampHostReleaseLockExclusive(v6);
  }
}
