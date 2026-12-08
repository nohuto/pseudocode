/*
 * XREFs of ?InitializeVirtualGpuManager@DXGVIRTUALGPUMANAGER_GPUP@@UEAAJPEAU_DXGKARG_SETGPUPARTITIONCOUNT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DdiSetGpuPartitionCount@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_SETGPUPARTITIONCOUNT@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGVIRTUALGPUMANAGER_GPUP::InitializeVirtualGpuManager(
        DXGVIRTUALGPUMANAGER_GPUP *this,
        struct _DXGKARG_SETGPUPARTITIONCOUNT *a2,
        __int64 a3)
{
  __int64 result; // rax
  void **v6; // rdi
  SIZE_T v7; // rax
  PVOID v8; // rax
  int v9; // esi

  if ( *((_DWORD *)this + 4) )
  {
    WdLogSingleEntry0(3LL, a2, a3);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 1301;
    return result;
  }
  v6 = (void **)((char *)this + 24);
  if ( a2->PartitionCount != *((_DWORD *)this + 3) )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v6);
    v7 = 8LL * a2->PartitionCount;
    if ( !is_mul_ok(a2->PartitionCount, 8uLL) )
    {
      v7 = -1LL;
    }
    v8 = operator new[](v7, 0x4B677844u, POOL_FLAG_PAGED);
    *v6 = v8;
    if ( !v8 )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 1311;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate memory for virtual GPUs",
        1311LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    *((struct _DXGKARG_SETGPUPARTITIONCOUNT *)this + 3) = (struct _DXGKARG_SETGPUPARTITIONCOUNT)a2->PartitionCount;
  }
  v9 = ADAPTER_RENDER::DdiSetGpuPartitionCount(*((ADAPTER_RENDER **)this + 4), a2, a3);
  if ( v9 < 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v6);
    *((_DWORD *)this + 3) = 0;
    *v6 = 0LL;
  }
  return (unsigned int)v9;
}
