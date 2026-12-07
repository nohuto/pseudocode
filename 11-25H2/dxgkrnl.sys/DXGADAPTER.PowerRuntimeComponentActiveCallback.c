/*
 * XREFs of ?PowerRuntimeComponentActiveCallback@DXGADAPTER@@QEAAXKE@Z
 * Callers:
 *     ?DxgkPowerRuntimeComponentActiveCallback@@YAXPEAXK@Z
 *     ?DxgkPowerRuntimeComponentIdleCallback@@YAXPEAXK@Z
 *     ?SetPowerComponentActiveCBWorker@DXGADAPTER@@QEAAXIEK@Z
 *     ?SetPowerComponentIdleCBWorker@DXGADAPTER@@QEAAXIK@Z
 * Callees:
 *     ?ScheduleAdapterActivityCheck@DXGADAPTER@@QEAAXXZ
 *     ?SetPowerComponentLatencyCB@DXGADAPTER@@QEAAXI_K@Z
 *     ?UpdateLatencyTolerances@DXGADAPTER@@QEAAXXZ
 *     _guard_dispatch_icall
 *     McTemplateK0pqx_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::PowerRuntimeComponentActiveCallback(DXGADAPTER *this, unsigned int a2, unsigned __int8 a3)
{
  unsigned int *v5; // rbx
  unsigned int v6; // eax
  __int64 v7; // r8
  _QWORD *v8; // rax
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  unsigned int v12; // eax
  __int64 v13; // rcx
  ULONGLONG v14; // r14
  ULONG v15; // edi
  __int64 v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  void (__fastcall *v22)(_QWORD, __int64); // rax
  __int64 *v23; // rax
  __int64 *v24; // rcx
  __int64 **v25; // rdx
  _QWORD *v26; // rdx
  unsigned int v27; // edx
  __int64 v28; // [rsp+20h] [rbp-88h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  char v30; // [rsp+58h] [rbp-50h]
  char *v31; // [rsp+68h] [rbp-40h]
  _KLOCK_QUEUE_HANDLE v32; // [rsp+70h] [rbp-38h] BYREF
  char v33; // [rsp+88h] [rbp-20h]

  v5 = (unsigned int *)(*((_QWORD *)this + 409) + 520LL * a2);
  *((_BYTE *)v5 + 356) = a3;
  if ( *((_DWORD *)this + 50) == 1 )
  {
    v6 = v5[52];
    if ( v6 )
    {
      if ( v6 == 3 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, unsigned __int8))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 397) + 760LL)
                                                                                            + 8LL)
                                                                                + 696LL))(
          *(_QWORD *)(*((_QWORD *)this + 397) + 768LL),
          *((unsigned __int16 *)v5 + 3),
          v5[53],
          *v5,
          a3);
      }
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 397) + 736LL)
                                                                         + 8LL)
                                                             + 816LL))(
        *(_QWORD *)(*((_QWORD *)this + 397) + 744LL),
        *((unsigned __int16 *)v5 + 3),
        v5[53],
        a3);
    }
    if ( !*((_BYTE *)v5 + 357) || (int)v5[97] <= 0 )
    {
      goto LABEL_9;
    }
    v30 = 0;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this + 467, &LockHandle);
    *((_QWORD *)this + 468) = KeGetCurrentThread();
    v30 = 1;
    if ( a3 )
    {
      v8 = v5 + 100;
      v9 = *((_QWORD *)v5 + 50);
      if ( !v9 )
      {
        goto LABEL_8;
      }
      if ( *(_QWORD **)(v9 + 8) != v8 )
      {
        goto LABEL_42;
      }
      v26 = (_QWORD *)*((_QWORD *)v5 + 51);
      if ( (_QWORD *)*v26 != v8 )
      {
        goto LABEL_42;
      }
      *v26 = v9;
      *(_QWORD *)(v9 + 8) = v26;
      *v8 = 0LL;
    }
    else
    {
      v12 = v5[96];
      if ( v5[104] )
      {
        if ( v12 )
        {
          v13 = v5[1];
          v5[96] = 0;
          v14 = **((_QWORD **)this + 445);
          if ( *((_BYTE *)this + 3713) )
          {
            v15 = (unsigned __int16)v13
                + *((unsigned __int16 *)this + ((unsigned __int64)(unsigned int)v13 >> 16) + 1644);
            if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
            {
              LODWORD(v28) = (unsigned __int16)v13
                           + *((unsigned __int16 *)this + ((unsigned __int64)(unsigned int)v13 >> 16) + 1644);
              McTemplateK0pqx_EtwWriteTransfer(v13, &Dxgk_SetPowerComponentLatencyCB, v7, this, v28, v14);
            }
            v16 = *((_QWORD *)this + 409) + 520LL * v15;
            if ( v14 != *(_QWORD *)(v16 + 368) )
            {
              *(_QWORD *)(v16 + 368) = v14;
              PoFxSetComponentLatency(*((POHANDLE *)this + 410), v15, v14);
            }
          }
        }
        *((_QWORD *)v5 + 49) = SharedUserData.TickCountQuad;
        *((_QWORD *)v5 + 49) = SharedUserData.TickCountQuad + *(_QWORD *)(*((_QWORD *)this + 445) + 8LL);
        v17 = v5 + 100;
        if ( !*((_QWORD *)v5 + 50) )
        {
          v18 = (_QWORD *)((char *)this + 3720);
          v19 = *((_QWORD *)this + 465);
          if ( *(DXGADAPTER **)(v19 + 8) != (DXGADAPTER *)((char *)this + 3720) )
          {
            goto LABEL_42;
          }
          *v17 = v19;
          *((_QWORD *)v5 + 51) = v18;
          *(_QWORD *)(v19 + 8) = v17;
          *v18 = v17;
        }
        if ( !*((_BYTE *)this + 3708) )
        {
          v20 = *((_QWORD *)this + 397);
          *((_BYTE *)this + 3708) = 1;
          v21 = *(_QWORD *)(*(_QWORD *)(v20 + 736) + 8LL);
          v22 = *(void (__fastcall **)(_QWORD, __int64))(v21 + 872);
          LOBYTE(v21) = 1;
          v22(*(_QWORD *)(v20 + 744), v21);
        }
      }
      else
      {
        if ( v12 == 2 )
        {
          goto LABEL_8;
        }
        v27 = v5[1];
        v5[96] = 2;
        DXGADAPTER::SetPowerComponentLatencyCB(this, v27, *(_QWORD *)(*((_QWORD *)this + 445) + 32LL));
      }
    }
    if ( !v30 )
    {
LABEL_9:
      if ( v5[52] || !*((_QWORD *)this + 454) )
      {
        return;
      }
      v33 = 0;
      v31 = (char *)this + 3736;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this + 467, &v32);
      *((_QWORD *)this + 468) = KeGetCurrentThread();
      v10 = *((_DWORD *)this + 858);
      v33 = 1;
      if ( !a3 )
      {
        v11 = v10 - 1;
        *((_DWORD *)this + 858) = v11;
        if ( v11 )
        {
          goto LABEL_16;
        }
        DXGADAPTER::ScheduleAdapterActivityCheck(this);
LABEL_15:
        if ( !v33 )
        {
          return;
        }
LABEL_16:
        v33 = 0;
        *((_QWORD *)v31 + 1) = 0LL;
        KeReleaseInStackQueuedSpinLock(&v32);
        return;
      }
      if ( v10 )
      {
LABEL_41:
        ++*((_DWORD *)this + 858);
        goto LABEL_15;
      }
      v23 = (__int64 *)(*((_QWORD *)this + 454) + 400LL);
      v24 = (__int64 *)*v23;
      if ( !*v23 )
      {
LABEL_39:
        if ( *((_DWORD *)this + 929) )
        {
          *((_DWORD *)this + 929) = 0;
          DXGADAPTER::UpdateLatencyTolerances(this);
        }
        goto LABEL_41;
      }
      if ( (__int64 *)v24[1] == v23 )
      {
        v25 = *(__int64 ***)(*((_QWORD *)this + 454) + 408LL);
        if ( *v25 == v23 )
        {
          *v25 = v24;
          v24[1] = (__int64)v25;
          *(_QWORD *)(*((_QWORD *)this + 454) + 400LL) = 0LL;
          goto LABEL_39;
        }
      }
LABEL_42:
      __fastfail(3u);
    }
LABEL_8:
    v30 = 0;
    *((_QWORD *)this + 468) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_9;
  }
}
