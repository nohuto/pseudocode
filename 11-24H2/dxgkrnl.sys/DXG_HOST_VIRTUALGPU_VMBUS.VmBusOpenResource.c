/*
 * XREFs of ?VmBusOpenResource@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU@@@@YAPEAUDXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkOpenResource
 *     DxgkOpenResourceFromNtHandleInternal
 *     memset
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusOpenResource(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  unsigned int v2; // edi
  PVOID v4; // rsi
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // eax
  _DWORD *v8; // r14
  SIZE_T v9; // rax
  _DWORD *v10; // r13
  char v11; // r12
  __int64 v12; // rsi
  unsigned int v13; // eax
  __int64 v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // r9
  int v17; // ecx
  __int64 v18; // rax
  __int64 v19; // r8
  int v20; // eax
  const wchar_t *v21; // r9
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // [rsp+20h] [rbp-E0h]
  _BYTE v28[24]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v29[24]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v30[10]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v31[20]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v32; // [rsp+180h] [rbp+80h]
  PVOID v33; // [rsp+188h] [rbp+88h]

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v29,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1805;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      1805LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v29);
    return 0;
  }
  v33 = 0LL;
  v4 = 0LL;
  v5 = CastToVmBusCommand<DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU>((__int64)a1);
  v6 = v5;
  if ( !v5
    || (v7 = *(_DWORD *)(v5 + 36), v7 > 0x8000)
    || (v32 = 4 * v7 + 8, (v8 = operator new[](v32, 0x4B677844u, POOL_FLAG_NON_PAGED)) == 0LL) )
  {
    v11 = 0;
    goto LABEL_37;
  }
  v9 = 80LL * *(unsigned int *)(v6 + 36);
  if ( !is_mul_ok(*(unsigned int *)(v6 + 36), 0x50uLL) )
  {
    v9 = -1LL;
  }
  v10 = operator new[](v9, 0x4B677844u, POOL_FLAG_PAGED);
  v11 = 1;
  if ( v10 )
  {
    v13 = *(_DWORD *)(v6 + 40);
    if ( !v13 )
    {
      goto LABEL_40;
    }
    if ( v13 > 0x20000 )
    {
      LODWORD(v12) = -1073741811;
      goto LABEL_35;
    }
    v33 = operator new[](*(unsigned int *)(v6 + 40), 0x4B677844u, POOL_FLAG_PAGED);
    v4 = v33;
    if ( v33 )
    {
LABEL_40:
      if ( *(_BYTE *)(v6 + 28) )
      {
        memset(v31, 0, 0x68uLL);
        DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED(
          (DXGHANDLETABLELOCKSHARED *)v28,
          *((struct _KTHREAD ***)a1 + 12));
        v14 = *((_QWORD *)a1 + 12);
        v15 = (*(_DWORD *)(v6 + 32) >> 6) & 0xFFFFFF;
        if ( v15 >= *(_DWORD *)(v14 + 296) )
        {
          goto LABEL_21;
        }
        v16 = *(_QWORD *)(v14 + 280);
        if ( ((*(_DWORD *)(v6 + 32) >> 25) & 0x60) != (*(_BYTE *)(v16 + 16LL * v15 + 8) & 0x60) )
        {
          goto LABEL_21;
        }
        if ( (*(_DWORD *)(v16 + 16LL * v15 + 8) & 0x2000) != 0 )
        {
          goto LABEL_21;
        }
        v17 = *(_DWORD *)(v16 + 16LL * v15 + 8) & 0x1F;
        if ( !v17 )
        {
          goto LABEL_21;
        }
        if ( v17 != 13 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_21:
          WdLogSingleEntry1(2LL, *(unsigned int *)(v6 + 32));
          v27 = *(unsigned int *)(v6 + 32);
          WdLogGlobalForLineNumber = 1859;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Invalid shared object handle: 0x%I64x",
            v27,
            0LL,
            0LL,
            0LL,
            0LL);
          LODWORD(v12) = -1073741811;
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v28);
          goto LABEL_35;
        }
        v18 = *(_QWORD *)(v16 + 16LL * v15);
        if ( !v18 || *(_DWORD *)v18 != 4 || !*(_QWORD *)(v18 + 16) )
        {
          goto LABEL_21;
        }
        v31[1] = *(_QWORD *)(v18 + 16);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v28);
        LODWORD(v31[0]) = *(_DWORD *)(v6 + 24);
        LODWORD(v31[2]) = *(_DWORD *)(v6 + 36);
        LODWORD(v31[8]) = *(_DWORD *)(v6 + 40);
        v31[3] = v10;
        v31[9] = v4;
        v20 = DxgkOpenResourceFromNtHandleInternal((ULONG64)v31, 0LL, v19);
        v12 = v20;
        if ( v20 >= 0 )
        {
          *v8 = v31[10];
          if ( *(_DWORD *)(v6 + 36) )
          {
            do
            {
              v22 = v2++;
              v8[v22 + 2] = v10[20 * v22];
            }
            while ( v2 < *(_DWORD *)(v6 + 36) );
          }
          goto LABEL_35;
        }
        WdLogSingleEntry1(2LL, v20);
        v21 = L"DxgkOpenResourceFromNtHandle failed: 0x%I64x";
        WdLogGlobalForLineNumber = 1878;
      }
      else
      {
        memset(v30, 0, 0x48uLL);
        LODWORD(v30[0]) = *(_DWORD *)(v6 + 24);
        HIDWORD(v30[0]) = *(_DWORD *)(v6 + 32);
        LODWORD(v30[1]) = *(_DWORD *)(v6 + 36);
        LODWORD(v30[8]) = *(_DWORD *)(v6 + 40);
        v30[2] = v10;
        v30[7] = v4;
        v25 = DxgkOpenResource((ULONG64)v30, v23, v24);
        v12 = v25;
        if ( v25 >= 0 )
        {
          *v8 = HIDWORD(v30[8]);
          if ( *(_DWORD *)(v6 + 36) )
          {
            do
            {
              v26 = v2++;
              v8[v26 + 2] = v10[20 * v26];
            }
            while ( v2 < *(_DWORD *)(v6 + 36) );
          }
          goto LABEL_35;
        }
        WdLogSingleEntry1(2LL, v25);
        v21 = L"DxgkOpenResource failed: 0x%I64x";
        WdLogGlobalForLineNumber = 1904;
      }
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v21, v12, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_35;
    }
  }
  LODWORD(v12) = -1073741801;
LABEL_35:
  v8[1] = v12;
  VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v8, v32);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v8);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v10);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v33);
LABEL_37:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v29);
  return v11;
}
