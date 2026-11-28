/*
 * XREFs of ?RequestConflictData@CConflictDialogData@@UEAAJK@Z @ 0x1804A8C90
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_Dd @ 0x18025B708 (WPP_SF_Dd.c)
 *     ?_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z @ 0x1804AED88 (-_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z.c)
 */

__int64 __fastcall CConflictDialogData::RequestConflictData(CConflictDialogData *this, unsigned int a2)
{
  int v3; // ebx

  if ( *((_BYTE *)this + 44) )
  {
    v3 = CConflictDialogData::_ScheduleWorkItem(this, 0LL, a2);
    if ( v3 >= 0 )
      return (unsigned int)v3;
  }
  else
  {
    v3 = -2147483634;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x62u, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids, a2);
  return (unsigned int)v3;
}
