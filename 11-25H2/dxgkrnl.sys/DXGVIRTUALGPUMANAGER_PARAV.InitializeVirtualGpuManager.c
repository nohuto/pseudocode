/*
 * XREFs of ?InitializeVirtualGpuManager@DXGVIRTUALGPUMANAGER_PARAV@@UEAAJPEAU_DXGKARG_SETGPUPARTITIONCOUNT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGVIRTUALGPUMANAGER_PARAV::InitializeVirtualGpuManager(
        DXGVIRTUALGPUMANAGER_PARAV *this,
        struct _DXGKARG_SETGPUPARTITIONCOUNT *a2)
{
  SIZE_T v5; // rax
  PVOID v6; // rax

  if ( a2->PartitionCount > *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 4) + 16LL) + 4848LL) )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 862;
    return 3221225485LL;
  }
  if ( *((_DWORD *)this + 4) )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 867;
    return 3221225485LL;
  }
  if ( a2->PartitionCount > *((_DWORD *)this + 3) )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 3));
    v5 = 8LL * a2->PartitionCount;
    if ( !is_mul_ok(a2->PartitionCount, 8uLL) )
    {
      v5 = -1LL;
    }
    v6 = operator new[](v5, 0x4B677844u, POOL_FLAG_PAGED);
    *((_QWORD *)this + 3) = v6;
    if ( !v6 )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 876;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate memory for virtual GPUs",
        876LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    *((struct _DXGKARG_SETGPUPARTITIONCOUNT *)this + 3) = (struct _DXGKARG_SETGPUPARTITIONCOUNT)a2->PartitionCount;
  }
  return 0LL;
}
