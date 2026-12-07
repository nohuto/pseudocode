/*
 * XREFs of ?Deserialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBA?AVSourceSecurityIdentity@2@XZ
 * Callers:
 *     ?CoalesceInputSourceMouseMoves@CMouseProcessor@@AEAAXPEAUtagQ@@PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?DeserializeSourceIdentity@CMouseEvent@CMouseProcessor@@QEBA?AVSourceSecurityIdentity@UIPrivilegeIsolation@@XZ
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 *     ?OnPTPMarshalNotification@CHidInput@@EEAAJXZ
 *     ?PostPendingMouseMove@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 *     ?PostPendingMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@@Z
 *     ?ProcessInput@CMouseProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_MOUSE_INPUT_DATA@@K_N@Z
 *     ?ProcessMouseQueue@CPTPProcessor@@SAXXZ
 * Callees:
 *     ?CreateForHardwareDerivedInput@SourceSecurityIdentity@UIPrivilegeIsolation@@SA?AV12@XZ
 *     ?CreateForNaturalHardware@SourceSecurityIdentity@UIPrivilegeIsolation@@SA?AV12@XZ
 *     ?CreateForSystemGeneratedInput@SourceSecurityIdentity@UIPrivilegeIsolation@@SA?AV12@XZ
 *     ?EnsureValid@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBAXXZ
 *     ?ReconstructFromDetachedIdentity@SourceSecurityIdentity@UIPrivilegeIsolation@@SA?AV12@AEBUtagUIPI_INFO@@_NW4Provenance@12@@Z
 */

ULONG_PTR __fastcall UIPrivilegeIsolation::SourceSecurityIdentityStorage::Deserialize(
        UIPrivilegeIsolation::SourceSecurityIdentityStorage *a1,
        ULONG_PTR a2)
{
  unsigned int v4; // r9d

  UIPrivilegeIsolation::SourceSecurityIdentityStorage::EnsureValid(a1);
  if ( *((_DWORD *)a1 + 4) == 8 )
  {
    *(_DWORD *)(a2 + 16) = 0;
    *(_QWORD *)a2 = 0xFFFFFFFFLL;
    *(_DWORD *)(a2 + 8) = 0;
    *(_BYTE *)(a2 + 12) = 0;
  }
  else
  {
    v4 = *((_DWORD *)a1 + 3);
    switch ( v4 )
    {
      case 4u:
        UIPrivilegeIsolation::SourceSecurityIdentity::CreateForNaturalHardware(a2);
        break;
      case 5u:
        UIPrivilegeIsolation::SourceSecurityIdentity::CreateForHardwareDerivedInput(a2);
        break;
      case 6u:
        UIPrivilegeIsolation::SourceSecurityIdentity::CreateForSystemGeneratedInput(a2);
        break;
      default:
        UIPrivilegeIsolation::SourceSecurityIdentity::ReconstructFromDetachedIdentity(
          a2,
          (__int64)a1,
          (*((_DWORD *)a1 + 4) & 4) != 0,
          v4);
        break;
    }
  }
  return a2;
}
