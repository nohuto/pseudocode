/*
 * XREFs of ?EnableIoMmuIsolation@VIDMM_GLOBAL@@QEAAJXZ
 * Callers:
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     VidMmEnableIoMmuIsolation
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?EnableIommuIsolation@VIDMM_PHYSICAL_ADAPTER@@QEAAJXZ
 *     ?FlushTemporaryResources@VIDMM_PHYSICAL_ADAPTER@@QEAAX_N0@Z
 *     ?QueueSystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     memset
 */

__int64 __fastcall VIDMM_GLOBAL::EnableIoMmuIsolation(__int64 ***this, __int64 a2, void (*a3)(void *))
{
  unsigned __int16 i; // si
  int v6; // eax
  unsigned int v7; // ebx
  unsigned __int16 j; // bx
  __int64 **k; // rsi
  __int64 v10; // rbx
  unsigned __int64 LogicalAddress; // rax
  int v12; // eax
  unsigned __int64 **v13; // rcx
  __int64 **m; // rsi
  __int64 v15; // rbx
  unsigned __int64 v16; // rax
  int v17; // eax
  __int64 **n; // rsi
  __int64 v19; // rbx
  unsigned __int64 v20; // rax
  int v21; // eax
  unsigned __int64 *v22[2]; // [rsp+20h] [rbp-88h] BYREF
  unsigned __int64 *v23[2]; // [rsp+30h] [rbp-78h] BYREF
  _DWORD v24[24]; // [rsp+40h] [rbp-68h] BYREF

  if ( ((_BYTE)this[5117] & 0xC) == 0 )
  {
    if ( KeGetCurrentThread() != (struct _KTHREAD *)(*this)[1] )
    {
      memset(&v24[1], 0, 0x54uLL);
      v24[0] = 130;
      return VIDMM_GLOBAL::QueueSystemCommandAndWait((VIDMM_GLOBAL *)this, (struct _VIDMM_SYSTEM_COMMAND *)v24, 1);
    }
    for ( i = 0; (unsigned int)i < *((_DWORD *)this + 1736); ++i )
    {
      v6 = VIDMM_PHYSICAL_ADAPTER::EnableIommuIsolation((VIDMM_PHYSICAL_ADAPTER *)this[5029][i]);
      v7 = v6;
      if ( v6 < 0 )
      {
        WdLogSingleEntry1(3LL, v6);
        WdLogGlobalForLineNumber = 29409;
        return v7;
      }
    }
    VIDMM_GLOBAL::WaitForAllPagingEnginesIdle((VIDMM_GLOBAL *)this, 0xFFFFFFFF, a3);
    for ( j = 0; (unsigned int)j < *((_DWORD *)this + 1736); ++j )
    {
      VIDMM_PHYSICAL_ADAPTER::FlushTemporaryResources((VIDMM_GLOBAL **)this[5029][j], 1u, 1);
    }
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
      (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v22,
      (struct DXGPUSHLOCKFAST *)(this + 470),
      1);
    for ( k = this[466]; k != (__int64 **)(this + 466); k = (__int64 **)*k )
    {
      v10 = (__int64)k[5];
      LogicalAddress = VidMmiGetLogicalAddress(k[6], 0LL);
      v12 = SysMmMapIommuRange((__int64)this[3][28], LogicalAddress, v10, 0LL);
      v7 = v12;
      if ( v12 < 0 )
      {
        WdLogSingleEntry1(3LL, v12);
        WdLogGlobalForLineNumber = 29465;
LABEL_16:
        v13 = v22;
LABEL_27:
        DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v13);
        return v7;
      }
    }
    for ( m = this[468]; m != (__int64 **)(this + 468); m = (__int64 **)*m )
    {
      v15 = (__int64)m[8];
      v16 = VidMmiGetLogicalAddress(m[9], 0LL);
      v17 = SysMmMapIommuRange((__int64)this[3][28], v16, v15, 0LL);
      v7 = v17;
      if ( v17 < 0 )
      {
        WdLogSingleEntry1(3LL, v17);
        WdLogGlobalForLineNumber = 29482;
        goto LABEL_16;
      }
    }
    *((_BYTE *)this + 40109) = 1;
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v22);
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
      (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v23,
      (struct DXGPUSHLOCKFAST *)(this + 5016),
      1);
    for ( n = this[5014]; n != (__int64 **)(this + 5014); n = (__int64 **)*n )
    {
      v19 = (__int64)n[6];
      v20 = VidMmiGetLogicalAddress(n[7], 0LL);
      v21 = SysMmMapIommuRange((__int64)this[3][28], v20, v19, 0LL);
      v7 = v21;
      if ( v21 < 0 )
      {
        WdLogSingleEntry1(3LL, v21);
        v13 = v23;
        WdLogGlobalForLineNumber = 29508;
        goto LABEL_27;
      }
    }
    *((_BYTE *)this + 40152) = 1;
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v23);
    *((_BYTE *)this + 40107) = 1;
  }
  return 0LL;
}
