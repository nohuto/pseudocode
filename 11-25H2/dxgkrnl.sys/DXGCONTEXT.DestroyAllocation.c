/*
 * XREFs of ?DestroyAllocation@DXGCONTEXT@@QEAAJIPEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?HandleVistaBltStub@DXGCONTEXT@@QEAAJ_KHPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@IPEAIPEAPEAV1@@Z
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     DxgkDestroyClientAllocation
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGCONTEXT::DestroyAllocation(DXGCONTEXT *this, unsigned int a2, PERESOURCE **a3)
{
  struct _KTHREAD **Current; // rax
  struct _KTHREAD **v7; // rdi
  unsigned int v8; // ecx
  struct _KTHREAD *v9; // r9
  unsigned int v10; // edx
  int v11; // edx
  __int64 v12; // rbx
  __int64 v13; // rcx
  struct _KTHREAD **v14; // r10
  unsigned int v16; // ecx
  _BYTE v17[32]; // [rsp+50h] [rbp-28h] BYREF

  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v7 = Current;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 200LL) == 4 )
  {
    return 0LL;
  }
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v17, Current);
  v8 = (a2 >> 6) & 0xFFFFFF;
  if ( v8 >= *((_DWORD *)v7 + 74) )
  {
    goto LABEL_13;
  }
  v9 = v7[35];
  v10 = *((_DWORD *)v9 + 4 * v8 + 2);
  if ( a2 >> 30 != ((v10 >> 5) & 3) )
  {
    goto LABEL_13;
  }
  if ( (v10 & 0x2000) != 0 )
  {
    goto LABEL_13;
  }
  v11 = v10 & 0x1F;
  if ( !v11 )
  {
    goto LABEL_13;
  }
  if ( v11 != 5 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_13:
    v12 = 0LL;
    goto LABEL_8;
  }
  v12 = *((_QWORD *)v9 + 2 * v8);
  if ( v12 )
  {
    if ( v8 < *((_DWORD *)v7 + 74) )
    {
      v16 = *((_DWORD *)v9 + 4 * v8 + 2);
      if ( a2 >> 30 == ((v16 >> 5) & 3) && (v16 & 0x2000) == 0 && (v16 & 0x1F) != 0 )
      {
        *((_DWORD *)v9 + 4 * (((unsigned __int64)a2 >> 6) & 0xFFFFFF) + 2) |= 0x2000u;
      }
    }
  }
LABEL_8:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v17);
  if ( v12 )
  {
    v13 = *(unsigned int *)(*((_QWORD *)this + 2) + 608LL);
    v14 = (struct _KTHREAD **)*((_QWORD *)this + 2);
    if ( (_DWORD)v13 == 4 )
    {
      DxgkDestroyClientAllocation(v13, v14, 0, 0LL, *(struct DXGALLOCATION ***)(v12 + 40));
    }
    else
    {
      DXGDEVICE::DestroyAllocationInternal(
        (DXGDEVICE *)v14,
        0,
        0LL,
        *(struct DXGRESOURCE **)(v12 + 40),
        a3,
        DXGDEVICE::DestroyFlagsDefault);
    }
    return 0LL;
  }
  return 3221225485LL;
}
