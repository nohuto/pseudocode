/*
 * XREFs of ?LatencyToleranceTimerNotification@DXGADAPTER@@QEAAX_K@Z
 * Callers:
 *     ?DxgkLatencyToleranceTimerNotification@@YAXQEAX_K@Z
 * Callees:
 *     ??0DXGAUTOSPINLOCK@@QEAA@QEAVDXGSPINLOCK@@E@Z
 *     ??1DXGAUTOSPINLOCK@@QEAA@XZ
 *     ?SetPowerComponentLatencyCB@DXGADAPTER@@QEAAXI_K@Z
 *     ?UpdateLatencyTolerances@DXGADAPTER@@QEAAXXZ
 *     ?VidMmFreeFenceStorageSlot@VIDMM_EXPORT@@QEAAXPEAUVIDMM_MONITORED_FENCE_STORAGE@@_N@Z
 *     McTemplateK0_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::LatencyToleranceTimerNotification(DXGADAPTER *this, __int64 a2, __int64 a3)
{
  _QWORD *v5; // r12
  _QWORD *v6; // r15
  _QWORD *v7; // rbp
  _QWORD *v8; // r14
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rbx
  int v12; // edi
  __int64 v13; // rcx
  _QWORD *v14; // rax
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  _BYTE v22[48]; // [rsp+20h] [rbp-58h] BYREF

  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer((__int64)this, &Dxgk_LatencyToleranceTimer, a3);
  }
  DXGAUTOSPINLOCK::DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v22, (KSPIN_LOCK *)this + 467, 1);
  v5 = (_QWORD *)((char *)this + 3720);
  v6 = (_QWORD *)*((_QWORD *)this + 465);
  while ( v6 != v5 )
  {
    v7 = v6;
    v8 = v6;
    v6 = (_QWORD *)*v6;
    if ( *((_BYTE *)v7 - 44) )
    {
      if ( (_QWORD *)v6[1] != v8 || (v19 = (_QWORD *)v8[1], (_QWORD *)*v19 != v8) )
      {
LABEL_34:
        __fastfail(3u);
      }
      *v19 = v6;
      v6[1] = v19;
LABEL_12:
      *v8 = 0LL;
    }
    else if ( *(v7 - 1) <= a2 )
    {
      v9 = *((_DWORD *)v7 - 48);
      if ( v9 )
      {
        if ( v9 == 6 )
        {
          v15 = *((_DWORD *)this + 929);
          switch ( v15 )
          {
            case 0:
              *((_DWORD *)this + 929) = 1;
              v16 = *((_QWORD *)this + 449);
LABEL_18:
              *(v7 - 1) = a2 + v16;
              goto LABEL_19;
            case 1:
              *((_DWORD *)this + 929) = 2;
              v16 = *((_QWORD *)this + 451);
              goto LABEL_18;
            case 2:
              *((_DWORD *)this + 929) = 3;
              v17 = *v8;
              if ( *(_QWORD **)(*v8 + 8LL) != v8 )
              {
                goto LABEL_34;
              }
              v18 = (_QWORD *)v8[1];
              if ( (_QWORD *)*v18 != v8 )
              {
                goto LABEL_34;
              }
              *v18 = v17;
              *(_QWORD *)(v17 + 8) = v18;
              *v8 = 0LL;
LABEL_19:
              DXGADAPTER::UpdateLatencyTolerances(this);
              break;
          }
        }
      }
      else
      {
        v10 = *((int *)v7 - 4);
        v11 = 2 * (v10 + 1);
        v12 = v10 + 1;
        DXGADAPTER::SetPowerComponentLatencyCB(
          this,
          *((_DWORD *)v7 - 99),
          *(_QWORD *)(*((_QWORD *)this + 445) + 16 * (v10 + 1)));
        *((_DWORD *)v7 - 4) = v12;
        *(v7 - 1) = a2 + *(_QWORD *)(*((_QWORD *)this + 445) + 8 * v11 + 8);
        if ( v12 == *((_DWORD *)v7 - 3) )
        {
          v13 = *v7;
          if ( *(_QWORD **)(*v7 + 8LL) != v7 )
          {
            goto LABEL_34;
          }
          v14 = (_QWORD *)v7[1];
          if ( (_QWORD *)*v14 != v7 )
          {
            goto LABEL_34;
          }
          *v14 = v13;
          *(_QWORD *)(v13 + 8) = v14;
          goto LABEL_12;
        }
      }
    }
  }
  if ( (_QWORD *)*v5 == v5 )
  {
    *((_BYTE *)this + 3708) = 0;
  }
  VIDMM_EXPORT::VidMmFreeFenceStorageSlot(
    *(VIDMM_EXPORT **)(*((_QWORD *)this + 397) + 736LL),
    *(struct VIDMM_MONITORED_FENCE_STORAGE **)(*((_QWORD *)this + 397) + 744LL),
    *((_BYTE *)this + 3708));
  DXGAUTOSPINLOCK::~DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v22);
  if ( bTracingEnabled )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      McTemplateK0_EtwWriteTransfer(v20, &Dxgk_LatencyToleranceTimerEnd, v21);
    }
  }
}
