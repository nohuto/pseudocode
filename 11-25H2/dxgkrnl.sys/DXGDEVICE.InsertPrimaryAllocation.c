/*
 * XREFs of ?InsertPrimaryAllocation@DXGDEVICE@@QEAA_NIPEBVDXGALLOCATION@@AEAH@Z
 * Callers:
 *     ?AddPrimaryAllocation@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     memmove
 */

char __fastcall DXGDEVICE::InsertPrimaryAllocation(
        struct _KTHREAD **this,
        unsigned int a2,
        const struct DXGALLOCATION *a3,
        int *a4)
{
  __int64 v4; // rbx
  int *v6; // r15
  int v8; // eax
  __int64 v9; // rdi
  __int64 v10; // r14
  char v11; // bl
  __int64 v12; // rdx
  __int64 i; // rcx
  __int64 v14; // rbp
  __int64 v15; // rax
  struct _KTHREAD *v16; // rax
  unsigned int v18; // ebp
  SIZE_T v19; // rax
  struct _KTHREAD *v20; // rax
  struct _KTHREAD *v21; // r12
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // r8
  _BYTE v27[32]; // [rsp+60h] [rbp-48h] BYREF

  v4 = a2;
  v6 = a4;
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v27, this + 42);
  v8 = *((_DWORD *)this + v4 + 310);
  v9 = (unsigned int)v4;
  v10 = *((unsigned int *)this + v4 + 246);
  v11 = 0;
  if ( (_DWORD)v10 == (unsigned __int8)v8 )
  {
    v18 = 2 * v10;
    if ( (unsigned int)(2 * v10) >= 0xFF )
    {
      v18 = 255;
    }
    else if ( v18 < 4 )
    {
      v18 = 4;
    }
    if ( v18 == (_DWORD)v10 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 808;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Reached maximum number of primary allocation, rejecting this request",
        808LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_7;
    }
    v19 = 8LL * v18;
    if ( !is_mul_ok(v18, 8uLL) )
    {
      v19 = -1LL;
    }
    v20 = (struct _KTHREAD *)operator new[](v19, 0x4B677844u, POOL_FLAG_PAGED);
    v21 = v20;
    if ( !v20 )
    {
      WdLogSingleEntry1(6LL, v18);
      WdLogGlobalForLineNumber = 815;
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v23,
          v22,
          v24,
          0LL,
          1,
          -1,
          L"Failed to grow device primary allocation array to %d entries",
          v18,
          0,
          0,
          0,
          0);
      }
      goto LABEL_7;
    }
    if ( (_DWORD)v10 )
    {
      memmove(v20, this[v9 + 107], 8 * v10);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this[v9 + 107]);
    }
    v6 = a4;
    this[v9 + 107] = v21;
    *((_DWORD *)this + v9 + 246) = v18;
  }
  v12 = *((unsigned int *)this + v9 + 246);
  for ( i = 0LL; (unsigned int)i < (unsigned int)v12; i = (unsigned int)(i + 1) )
  {
    v14 = (unsigned int)i;
    if ( !*((_QWORD *)this[v9 + 107] + (unsigned int)i) )
    {
      v15 = WdLogNewEntry5_WdTrace(i, v12);
      v11 = 1;
      *(_QWORD *)(v15 + 24) = a3;
      *(_QWORD *)(v15 + 32) = v9;
      v16 = this[v9 + 107];
      WdLogGlobalForLineNumber = 846;
      *((_QWORD *)v16 + v14) = a3;
      ++*((_BYTE *)this + 4 * v9 + 1240);
      *v6 = (*((_DWORD *)this + v9 + 310) >> 8) & 1;
      goto LABEL_7;
    }
  }
  WdLogSingleEntry0(1LL);
  WdLogGlobalForLineNumber = 860;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
  {
    McTemplateK0zqqzxxxxx_EtwWriteTransfer(
      860LL,
      v25,
      v26,
      0LL,
      2,
      -1,
      L"Can't find room in device primary allocation array",
      92,
      0,
      0,
      0,
      0);
  }
LABEL_7:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v27);
  return v11;
}
