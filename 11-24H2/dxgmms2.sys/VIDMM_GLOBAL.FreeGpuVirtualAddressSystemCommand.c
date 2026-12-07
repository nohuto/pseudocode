/*
 * XREFs of ?FreeGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS@@PEAVCVirtualAddressAllocator@@_K2E@Z
 * Callers:
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?CompareVadByStartAddressAvl@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?FreeVadVirtualAddressRangeInternal@CVirtualAddressAllocator@@AEAAXPEAUVIDMM_VAD@@@Z
 *     ?RecordVaPagingHistoryFreeGpuVa@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@_K1@Z
 *     ?UncommitVirtualAddressRange@VIDMM_GLOBAL@@QEAAJPEAVCVirtualAddressAllocator@@PEAUVIDMM_MAPPED_VA_RANGE@@EPEAUVIDMM_VAD_PENDING_OPERATION@@@Z
 */

__int64 __fastcall VIDMM_GLOBAL::FreeGpuVirtualAddressSystemCommand(
        VIDMM_GLOBAL *this,
        struct VIDMM_PROCESS *a2,
        struct _KTHREAD **a3,
        _RTL_BALANCED_NODE *a4,
        unsigned __int64 a5,
        unsigned __int8 a6)
{
  struct _KTHREAD *v10; // rdi
  int started; // eax
  unsigned int i; // ebp
  _QWORD *v13; // rbx
  _QWORD *j; // rcx
  __int64 v15; // r8
  __int64 result; // rax
  _QWORD **v17; // rcx
  _QWORD *v18; // rax
  _QWORD *k; // rcx
  _BYTE v20[24]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v21[24]; // [rsp+48h] [rbp-30h] BYREF
  _RTL_BALANCED_NODE *v22; // [rsp+90h] [rbp+18h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v20, a3 + 7);
  v10 = a3[6];
  v22 = a4;
  while ( v10 )
  {
    started = CompareVadByStartAddressAvl(&v22, (struct _RTL_BALANCED_NODE *)v10);
    if ( started >= 0 )
    {
      if ( started <= 0 )
      {
        break;
      }
      v10 = (struct _KTHREAD *)*((_QWORD *)v10 + 1);
    }
    else
    {
      v10 = *(struct _KTHREAD **)v10;
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v20);
  if ( v10 )
  {
    if ( (*((_DWORD *)v10 + 18) & 0x800) == 0 || a6 )
    {
      VIDMM_GLOBAL::RecordVaPagingHistoryFreeGpuVa(
        this,
        a2,
        *((_QWORD *)v10 + 3),
        *((_QWORD *)v10 + 4) - *((_QWORD *)v10 + 3));
      for ( i = 0; i < *((_DWORD *)this + 1736); ++i )
      {
        v13 = 0LL;
        for ( j = (_QWORD *)*((_QWORD *)v10 + 3 * i + 12); j; j = (_QWORD *)*j )
        {
          v13 = j;
        }
        while ( v13 )
        {
          VIDMM_GLOBAL::UncommitVirtualAddressRange(
            this,
            (struct CVirtualAddressAllocator *)a3,
            (struct VIDMM_MAPPED_VA_RANGE *)(v13 - 1),
            1,
            0LL);
          v17 = (_QWORD **)v13[1];
          v18 = v13;
          if ( v17 )
          {
            v13 = (_QWORD *)v13[1];
            for ( k = *v17; k; k = (_QWORD *)*k )
            {
              v13 = k;
            }
          }
          else
          {
            while ( 1 )
            {
              v13 = (_QWORD *)(v13[2] & 0xFFFFFFFFFFFFFFFCuLL);
              if ( !v13 || (_QWORD *)*v13 == v18 )
              {
                break;
              }
              v18 = v13;
            }
          }
        }
      }
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v21, a3 + 7);
      CVirtualAddressAllocator::FreeVadVirtualAddressRangeInternal((CVirtualAddressAllocator *)a3, v10, v15);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v21);
    }
    else
    {
      WdLogSingleEntry2(3LL, (__int64)a3, (__int64)a4);
      WdLogGlobalForLineNumber = 19110;
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry2(3LL, (__int64)a3, (__int64)a4);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 19143;
  }
  return result;
}
