/*
 * XREFs of ?GetInterruptResponseAndCleanup@CConflictDialogData@@UEAAJPEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x1804A7640
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x18025B67C (WPP_SF_.c)
 *     WPP_SF_d @ 0x18025B6A8 (WPP_SF_d.c)
 *     ?_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z @ 0x1804AED88 (-_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z.c)
 */

__int64 __fastcall CConflictDialogData::GetInterruptResponseAndCleanup(
        CConflictDialogData *this,
        struct OPERATION_INTERRUPT_RESPONSE_AGGREGATED **a2)
{
  unsigned int v2; // ebx
  char v5; // al
  _DWORD *v6; // rax

  v2 = 0;
  *a2 = 0LL;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x68u, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids);
  *((_BYTE *)this + 37) = 0;
  CConflictDialogData::_ScheduleWorkItem((char *)this - 8, 2LL, 0LL);
  v5 = *((_BYTE *)this + 36);
  *((_BYTE *)this + 36) = 0;
  if ( v5 )
  {
    v6 = CoTaskMemAlloc(0x18uLL);
    if ( v6 )
    {
      v6[4] = *((_DWORD *)this + 14);
      *v6 = *((_DWORD *)this + 10);
      *((_QWORD *)v6 + 1) = *((_QWORD *)this + 6);
      *(_OWORD *)((char *)this + 40) = 0LL;
      *((_QWORD *)this + 7) = 0LL;
      *a2 = (struct OPERATION_INTERRUPT_RESPONSE_AGGREGATED *)v6;
      return v2;
    }
    v2 = -2147024882;
  }
  else
  {
    v2 = -2147483634;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x69u, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids, v2);
  return v2;
}
