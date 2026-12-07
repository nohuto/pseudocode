/*
 * XREFs of ?Release@CMergedFldrEnum@@UEAAKXZ
 * Callers:
 *     ?CMergedFldrEnum_CreateInstance@@YAJPEAVCMergedFolder@@KPEAPEAUIEnumIDList@@@Z
 * Callees:
 *     ??_GCMergedFldrEnum@@MEAAPEAXI@Z
 */

__int64 __fastcall CMergedFldrEnum::Release(CMergedFldrEnum *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CMergedFldrEnum::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
