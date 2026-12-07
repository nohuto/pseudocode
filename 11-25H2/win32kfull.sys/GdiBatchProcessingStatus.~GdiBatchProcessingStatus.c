/*
 * XREFs of ??1GdiBatchProcessingStatus@@QEAA@XZ
 * Callers:
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall GdiBatchProcessingStatus::~GdiBatchProcessingStatus(GdiBatchProcessingStatus *this)
{
  if ( *((_BYTE *)this + 8) )
  {
    *(_DWORD *)(*(_QWORD *)this + 752LL) &= ~0x40000000u;
  }
}
