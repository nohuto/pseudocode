/*
 * XREFs of ?ReleaseReference@VIDMM_FLIP_QUEUE_REFERENCES@@QEAAXI@Z
 * Callers:
 *     ??1DXGSHAREDRESOURCECA@@UEAA@XZ
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void __fastcall VIDMM_FLIP_QUEUE_REFERENCES::ReleaseReference(VIDMM_FLIP_QUEUE_REFERENCES *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this, 0xFFFFFFFF) == 1 )
  {
    if ( *((_DWORD *)this + 2) )
    {
      WdLogSingleEntry5(0LL, 275LL, 53LL, (__int64)this, *((int *)this + 2), 0LL);
      WdLogGlobalForLineNumber = 121;
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
}
