/*
 * XREFs of ?Cleanup@CConflictDialogData@@UEAAJXZ @ 0x1804A5E70
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x18025B67C (WPP_SF_.c)
 *     WPP_SF_d @ 0x18025B6A8 (WPP_SF_d.c)
 *     ?_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z @ 0x1804AED88 (-_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z.c)
 */

__int64 __fastcall CConflictDialogData::Cleanup(CConflictDialogData *this)
{
  unsigned int v2; // ebx
  char v3; // al

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x66u, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids);
  v2 = 0;
  *((_BYTE *)this + 37) = 0;
  CConflictDialogData::_ScheduleWorkItem((char *)this - 8, 2LL, 0LL);
  v3 = *((_BYTE *)this + 36);
  *((_BYTE *)this + 36) = 0;
  if ( !v3 )
  {
    v2 = -2147483634;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x67u,
        (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids,
        -2147483634);
  }
  return v2;
}
