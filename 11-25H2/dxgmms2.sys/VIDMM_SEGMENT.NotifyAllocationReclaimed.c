/*
 * XREFs of ?NotifyAllocationReclaimed@VIDMM_SEGMENT@@UEAAXPEAUVIDMM_GLOBAL_ALLOC@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DecrementBytesResident@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PARTITION@@_K_N@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqx_EtwWriteTransfer
 */

void __fastcall VIDMM_SEGMENT::NotifyAllocationReclaimed(VIDMM_SEGMENT ***this, struct VIDMM_PARTITION ***a2, int a3)
{
  struct VIDMM_PARTITION **v5; // rbp
  __int64 v6; // r8
  VIDMM_SEGMENT *v7; // rax
  struct VIDMM_PARTITION **v8; // rdx
  struct VIDMM_PARTITION **v9; // rcx
  VIDMM_SEGMENT **v10; // rdx
  struct VIDMM_PARTITION **v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // [rsp+20h] [rbp-38h]

  if ( a3 )
  {
    v5 = *a2;
    VIDMM_SEGMENT::DecrementBytesResident(
      (VIDMM_SEGMENT *)this,
      *a2[47],
      (__int64)(*a2)[2],
      ((_DWORD)a2[3] & 0x200) != 0);
    if ( (byte_140082201 & 1) != 0 )
    {
      v14 = (unsigned __int16)(*((_WORD *)this + 20) + 1);
      McTemplateK0pqx_EtwWriteTransfer(
        (unsigned __int16)(*((_WORD *)this + 20) + 1),
        &TotalBytesResidentInSegment,
        v6,
        this[3][3],
        v14,
        this[33]);
    }
    if ( ((_DWORD)this[13] & 0x1001) != 0 )
    {
      v11 = a2[48];
      if ( (!v11 || _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 10, 0xFFFFFFFF) == 1)
        && _InterlockedExchangeAdd64((volatile signed __int64 *)*a2[47] + 8, -(__int64)v5[2]) < (unsigned __int64)v5[2] )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2267;
        DxgkLogInternalTriageEvent(v12, 0x40000LL, v13, (__int64)L"Underflow encountered.\n", 2267LL, 0LL, 0LL, 0LL);
      }
      this[3][5027] = (VIDMM_SEGMENT *)((char *)this[3][5027] - (unsigned __int64)v5[2]);
    }
  }
  v7 = (VIDMM_SEGMENT *)(a2 + 33);
  v8 = a2[33];
  if ( v8[1] != (struct VIDMM_PARTITION *)(a2 + 33)
    || (v9 = a2[34], *v9 != v7)
    || (*v9 = (struct VIDMM_PARTITION *)v8,
        v8[1] = (struct VIDMM_PARTITION *)v9,
        v10 = this[30],
        *v10 != (VIDMM_SEGMENT *)(this + 29)) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v7 = this + 29;
  a2[34] = v10;
  *v10 = v7;
  this[30] = (VIDMM_SEGMENT **)v7;
}
