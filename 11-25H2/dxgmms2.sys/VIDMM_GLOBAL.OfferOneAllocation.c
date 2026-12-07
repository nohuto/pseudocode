/*
 * XREFs of ?OfferOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4_D3DKMT_OFFER_PRIORITY@@U_D3DKMT_OFFER_FLAGS@@@Z
 * Callers:
 *     ?OfferAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_MULTI_ALLOC@@W4_D3DKMT_OFFER_PRIORITY@@U_D3DKMT_OFFER_FLAGS@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?VidMmOfferAllocationCallback@@YAXPEAX@Z
 *     Feature_2749261114__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pu_EtwWriteTransfer
 *     memset
 *     VidMmAddOfferReference
 *     VidSchFlushDevice
 *     VidSchSubmitDeviceCommand
 */

__int64 __fastcall VIDMM_GLOBAL::OfferOneAllocation(
        VIDMM_GLOBAL *this,
        struct VIDMM_ALLOC *a2,
        enum _D3DKMT_OFFER_PRIORITY a3,
        struct _D3DKMT_OFFER_FLAGS a4)
{
  unsigned int v4; // edi
  char v5; // bl
  __int64 v6; // r15
  struct VIDMM_ALLOC *v7; // r13
  __int64 v9; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  int v11; // ecx
  int v12; // r15d
  int v13; // r15d
  int v14; // r15d
  char v15; // r15
  _QWORD *v16; // rax
  VIDMM_GLOBAL *v17; // rcx
  VIDMM_GLOBAL **v18; // rdx
  bool v19; // r9
  _QWORD *v20; // r8
  __int64 v21; // rcx
  _QWORD *v22; // rax
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  _QWORD *v27; // r15
  _QWORD *v28; // r14
  _QWORD *i; // rbx
  __int64 v30; // rcx
  __int64 v31; // rax
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  bool v37; // [rsp+38h] [rbp-79h]
  signed __int16 v38; // [rsp+3Ah] [rbp-77h]
  int v39[2]; // [rsp+40h] [rbp-71h]
  __int64 v40; // [rsp+40h] [rbp-71h]
  unsigned __int64 *v41[2]; // [rsp+50h] [rbp-61h] BYREF
  __int64 v42; // [rsp+60h] [rbp-51h]
  __int128 v43; // [rsp+68h] [rbp-49h] BYREF
  _QWORD v44[10]; // [rsp+78h] [rbp-39h] BYREF
  _BYTE v45[32]; // [rsp+C8h] [rbp+17h] BYREF

  v4 = 0;
  v5 = (char)a4.0;
  v6 = a3;
  v7 = a2;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = a2;
    WdLogGlobalForLineNumber = 5811;
  }
  v42 = **(_QWORD **)v7;
  v9 = v42;
  IsEnabledDeviceUsageNoInline = Feature_2749261114__private_IsEnabledDeviceUsageNoInline();
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
    (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v41,
    (struct DXGPUSHLOCKFAST *)(v42 + 352),
    IsEnabledDeviceUsageNoInline != 0);
  *(_QWORD *)v39 = *(_QWORD *)v9;
  v11 = **(_DWORD **)(v9 + 416);
  if ( (v11 & 0x40000000) != 0 || v11 < 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)v7);
    WdLogGlobalForLineNumber = 5826;
    goto LABEL_55;
  }
  if ( (unsigned int)(v6 - 1) > 3 )
  {
    WdLogSingleEntry2(3LL, (__int64)v7, v6);
    WdLogGlobalForLineNumber = 5833;
    goto LABEL_55;
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v9 + 328), 0);
  *(_QWORD *)(v9 + 336) = KeGetCurrentThread();
  if ( *(_DWORD *)(v9 + 184) )
  {
    if ( (*((_BYTE *)this + 40936) & 0x20) == 0 )
    {
      WdLogSingleEntry1(3LL, (__int64)v7);
      WdLogGlobalForLineNumber = 5854;
      if ( DxgkVidMmAllowFailOnOfferReclaimErrors() )
      {
        *(_QWORD *)(v9 + 336) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)(v9 + 328), 0);
        KeLeaveCriticalRegion();
LABEL_55:
        DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v41);
        return 3221225485LL;
      }
    }
  }
  v12 = v6 - 1;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        if ( v14 == 1 )
        {
          *(_DWORD *)(v9 + 312) = *(_DWORD *)(*(_QWORD *)v9 + 48LL) < 0xA0000000 ? 2 : 4;
        }
      }
      else
      {
        *(_DWORD *)(v9 + 312) = 3;
      }
    }
    else
    {
      *(_DWORD *)(v9 + 312) = 2;
    }
  }
  else
  {
    *(_DWORD *)(v9 + 312) = 1;
  }
  VidMmAddOfferReference((__int64)v7);
  v37 = 0;
  v15 = 0;
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v9 + 136));
  v38 = _InterlockedCompareExchange16((volatile signed __int16 *)(*((_QWORD *)v7 + 12) + 8LL), 1, 0);
  *(_QWORD *)(v9 + 336) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v9 + 328), 0);
  KeLeaveCriticalRegion();
  if ( !v38
    && ((v5 & 2) != 0 || dword_14008259C)
    && (*((_BYTE *)this + 40936) & 0x20) == 0
    && (*(_DWORD *)(v9 + 28) & 0xC000) == 0 )
  {
    *(_DWORD *)(v9 + 32) |= 0x40u;
    v15 = 1;
    _InterlockedAdd64(
      (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 8LL) + 32LL) + 440LL),
      *(_QWORD *)(*(_QWORD *)v39 + 16LL));
    _InterlockedAdd64(
      (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 8LL) + 32LL) + 432LL),
      1uLL);
  }
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v9 + 136));
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v45, (struct _KTHREAD **)this + 4988);
  if ( !v38 )
  {
    v16 = (_QWORD *)((char *)this + 39888);
    v17 = (VIDMM_GLOBAL *)(v9 + 280);
    v18 = (VIDMM_GLOBAL **)*((_QWORD *)this + 4987);
    v19 = *v16 == (_QWORD)v16;
    v37 = v19;
    if ( *v18 != (VIDMM_GLOBAL *)((char *)this + 39888) )
    {
      goto LABEL_34;
    }
    *(_QWORD *)v17 = v16;
    *(_QWORD *)(v9 + 288) = v18;
    *v18 = v17;
    *((_QWORD *)this + 4987) = v17;
    *(_QWORD *)(v9 + 320) = *((_QWORD *)this + 570);
    if ( v15 )
    {
      v20 = (_QWORD *)(v9 + 296);
      v21 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 8LL) + 16LL)
                      + 8LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL));
      v22 = *(_QWORD **)(v21 + 112);
      v23 = v21 + 104;
      if ( *v22 == v23 )
      {
        *v20 = v23;
        *(_QWORD *)(v9 + 304) = v22;
        *v22 = v20;
        *(_QWORD *)(v23 + 8) = v20;
        v37 = v19;
        goto LABEL_29;
      }
LABEL_34:
      __fastfail(3u);
    }
  }
LABEL_29:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v45);
  if ( v38 )
  {
    WdLogSingleEntry2(3LL, (__int64)v7, *(unsigned __int16 *)(*((_QWORD *)v7 + 12) + 8LL));
    WdLogGlobalForLineNumber = 6124;
    v4 = DxgkVidMmAllowFailOnOfferReclaimErrors() != 0 ? 0xC000000D : 0;
  }
  else
  {
    if ( (**(_DWORD **)(v9 + 416) & 0x20000000) != 0 )
    {
      if ( (v5 & 2) != 0 || dword_14008259C )
      {
        v24 = *(_QWORD *)(*(_QWORD *)v39 + 16LL);
        _InterlockedAdd((volatile signed __int32 *)this + 1946, 1u);
        _InterlockedAdd64((volatile signed __int64 *)this + 974, v24);
      }
      v25 = *(_QWORD *)(*(_QWORD *)v39 + 16LL);
      _InterlockedAdd((volatile signed __int32 *)this + 1942, 1u);
      _InterlockedAdd64((volatile signed __int64 *)this + 972, v25);
    }
    v26 = *(_QWORD *)(*(_QWORD *)v39 + 16LL);
    _InterlockedAdd((volatile signed __int32 *)this + 1938, 1u);
    _InterlockedAdd64((volatile signed __int64 *)this + 970, v26);
    if ( (v5 & 1) == 0 )
    {
      memset(v44, 0, sizeof(v44));
      LODWORD(v44[5]) = 3;
      v44[3] = VidMmOfferAllocationCallback;
      LODWORD(v44[0]) = 1;
      DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v9 + 136));
      v27 = *(_QWORD **)(v9 + 112);
      if ( v27 != (_QWORD *)(v9 + 112) )
      {
        v28 = (_QWORD *)(v9 + 112);
        do
        {
          for ( i = (_QWORD *)*(v27 - 2); i != v27 - 2; i = (_QWORD *)*i )
          {
            if ( (*(_DWORD *)(i - 1) & 1) == 0 )
            {
              VidMmAddOfferReference((__int64)(i - 5));
              v31 = *(_QWORD *)(v30 + 8);
              v44[6] = v30;
              v40 = *(_QWORD *)(v31 + 32);
              v32 = VidSchSubmitDeviceCommand(v40, (__int64)v44);
              if ( v32 < 0 )
              {
                WdLogSingleEntry1(3LL, v32);
                WdLogGlobalForLineNumber = 6087;
                v43 = 0LL;
                LODWORD(v43) = 5;
                VidSchFlushDevice(v40, (int *)&v43, 0xFFFFFFFD, 0LL);
                LODWORD(v44[0]) = 0;
                VidSchSubmitDeviceCommand(v40, (__int64)v44);
              }
            }
          }
          v27 = (_QWORD *)*v27;
        }
        while ( v27 != v28 );
        v9 = v42;
        v7 = a2;
      }
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v9 + 136));
    }
    if ( v37 )
    {
      KeSetEvent(*(PRKEVENT *)(*(_QWORD *)this + 24LL), 0, 0);
    }
  }
  VidMmOfferAllocationCallback(v7);
  if ( (byte_140082201 & 1) != 0 )
  {
    LOBYTE(v34) = *(_BYTE *)(v9 + 312);
    McTemplateK0pu_EtwWriteTransfer(v34, v33, v35, v7, v34);
  }
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v41);
  return v4;
}
