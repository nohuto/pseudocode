/*
 * XREFs of McGenEventWrite_EventWriteTransfer
 * Callers:
 *     ??1CDragVisual@@MEAA@XZ
 *     ?_SetActiveProcessForRotation@CRotationManagerSync@@AEAAXK@Z
 *     ?_SetAutoRotationConfiguration@CRotationManagerSync@@AEAAXKPEAUHWND__@@W4ORIENTATION_PREFERENCE@@@Z
 *     ?_SetText@CDragVisual@@AEAAXPEBG@Z
 *     ?_Show@CDragVisual@@AEAAXXZ
 *     ?Hide@CDragVisual@@UEAAXW4DragVisualHideFlags@@PEAUHWND__@@@Z
 *     ?SendDeferredInfoToAllWindows@CImmersiveWindowCollection@CImmersiveApp@@QEAA?AW4SEND_DEFERRED_INFO_RESULTS@12@XZ
 *     ?SetLogicalForegroundProcess@CRotationManagerSync@@UEAAXPEAUHWND__@@W4WindowType@@PEAUIImmersiveApplicationInternal@@@Z
 *     ?SetMode@CDragVisual@@UEAAXW4DragVisualMode@@@Z
 *     ?SetPosition@CDragVisual@@UEAAXUtagPOINT@@_N@Z
 *     ?SetSite@CDropFeedback@@UEAAJPEAUIUnknown@@@Z
 *     ?Show@CDropFeedback@@UEAAJXZ
 *     ?SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ
 *     _lambda_57bd800a23f6990551f71dd05caf20c5_::operator()
 *     McTemplateU0dddd_EventWriteTransfer
 *     McTemplateU0ddz_EventWriteTransfer
 *     McTemplateU0dz_EventWriteTransfer
 *     McTemplateU0pqztp_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     McTemplateU0qdddd_EventWriteTransfer
 *     McTemplateU0qq_EventWriteTransfer
 *     McTemplateU0qz_EventWriteTransfer
 *     McTemplateU0sqq_EventWriteTransfer
 *     McTemplateU0z_EventWriteTransfer
 *     McTemplateU0zqtq_EventWriteTransfer
 *     McTemplateU0zzz_EventWriteTransfer
 *     McTemplateU0zzzq_EventWriteTransfer
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite_EventWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        ULONG a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r10
  int v6; // eax
  ULONG v8; // r9d

  v5 = (unsigned __int16 *)a1[1];
  v6 = 0;
  if ( v5 )
  {
    UserData->Ptr = (ULONGLONG)v5;
    v6 = 2;
    v8 = *v5;
  }
  else
  {
    UserData->Ptr = 0LL;
    v8 = 0;
  }
  UserData->Size = v8;
  UserData->Reserved = v6;
  return EventWriteTransfer(*a1, a2, 0LL, 0LL, a4, UserData);
}
