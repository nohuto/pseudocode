/*
 * XREFs of ?ProcessPendingOfferList@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     VidMmWorkerThreadProc
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?OfferAllocation@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?StartPreparation@VIDMM_GLOBAL@@QEAAXIPEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@W4VIDMM_OPERATION@@@Z
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall VIDMM_GLOBAL::ProcessPendingOfferList(VIDMM_GLOBAL *this)
{
  char *v2; // rsi
  VIDMM_GLOBAL *v3; // r14
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // r9d
  VIDMM_GLOBAL *v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rax
  VIDMM_GLOBAL *v11; // rdi
  char v12; // r13
  __int64 v13; // r8
  VIDMM_GLOBAL **v14; // rax
  struct VIDMM_GLOBAL_ALLOC *v15; // r12
  VIDMM_GLOBAL *v16; // r15
  VIDMM_GLOBAL **v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rbp
  __int64 v20; // rcx
  __int64 v21; // rcx
  VIDMM_GLOBAL **v22; // rcx

  if ( qword_140082460 )
  {
    v2 = (char *)this + 39904;
    v3 = (VIDMM_GLOBAL *)((char *)this + 39888);
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v2, 0) )
    {
      if ( bTracingEnabled )
      {
        v6 = *((_DWORD *)v2 + 6);
        if ( v6 != -1 && (byte_140082241 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v4, &EventBlockThread, v5, v6);
        }
      }
      ExAcquirePushLockSharedEx((PULONG_PTR)v2, 0);
    }
    _InterlockedIncrement((volatile signed __int32 *)v2 + 4);
    v7 = *(VIDMM_GLOBAL **)v3;
    _InterlockedDecrement((volatile signed __int32 *)v2 + 4);
    if ( v7 == v3 )
    {
      ExReleasePushLockSharedEx((PULONG_PTR)v2, 0);
      KeLeaveCriticalRegion();
    }
    else
    {
      ExReleasePushLockSharedEx((PULONG_PTR)v2, 0);
      KeLeaveCriticalRegion();
      if ( (*((_DWORD *)this + 1746) & 0x8000) != 0
        || (v8 = *((_QWORD *)this + 570) - *((_QWORD *)this + 881), v8 >= qword_140082460) )
      {
        DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)v2);
        v11 = *(VIDMM_GLOBAL **)v3;
        if ( *(VIDMM_GLOBAL **)v3 == v3 )
        {
          v12 = 0;
        }
        else
        {
          v12 = 1;
          VIDMM_GLOBAL::StartPreparation((__int64)this, 0xFFFFFFFF, 0LL, 0LL, 0x3E9u);
          do
          {
            v14 = *(VIDMM_GLOBAL ***)v11;
            v15 = (VIDMM_GLOBAL *)((char *)v11 - 280);
            v16 = v11;
            v11 = (VIDMM_GLOBAL *)v14;
            if ( v14[1] != v16 || (v17 = (VIDMM_GLOBAL **)*((_QWORD *)v16 + 1), *v17 != v16) )
            {
LABEL_28:
              __fastfail(3u);
            }
            *v17 = (VIDMM_GLOBAL *)v14;
            v14[1] = (VIDMM_GLOBAL *)v17;
            v18 = *((_QWORD *)v15 + 52);
            *(_QWORD *)v16 = 0LL;
            v19 = *(_QWORD *)v15;
            v20 = *(unsigned __int16 *)(v18 + 8);
            if ( (_WORD)v20 && (_WORD)v20 != 3 )
            {
              if ( (byte_140082241 & 1) != 0 )
              {
                McTemplateK0p_EtwWriteTransfer(v20, &EventProcessOfferAllocation, v13, v15);
              }
              v21 = *(_QWORD *)(v19 + 64);
              if ( v21 && (*(_DWORD *)(v21 + 104) & 0x1001) == 0 )
              {
                if ( *((_DWORD *)v15 + 18) == 2 )
                {
                  VIDMM_SEGMENT::OfferAllocation((VIDMM_GLOBAL **)v21, v15);
                }
              }
              else
              {
                v22 = (VIDMM_GLOBAL **)*((_QWORD *)this + 4995);
                if ( *v22 != (VIDMM_GLOBAL *)((char *)this + 39952) )
                {
                  goto LABEL_28;
                }
                *(_QWORD *)v16 = (char *)this + 39952;
                *((_QWORD *)v16 + 1) = v22;
                *v22 = v16;
                *((_QWORD *)this + 4995) = v16;
              }
            }
          }
          while ( v11 != v3 );
        }
        *((_QWORD *)v2 + 1) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)v2, 0);
        KeLeaveCriticalRegion();
        *((_QWORD *)this + 881) = *((_QWORD *)this + 570);
        v9 = -qword_140082460;
        if ( v12 )
        {
          VIDMM_GLOBAL::EndPreparation(this, 0xFFFFFFFF, 0LL, 0LL, 0LL, 0LL);
        }
      }
      else
      {
        v9 = v8 - qword_140082460;
      }
      v10 = *(_QWORD *)this;
      if ( v9 > *(_QWORD *)(*(_QWORD *)this + 128LL) )
      {
        *(_QWORD *)(v10 + 128) = v9;
        *(_BYTE *)(v10 + 214) = 3;
      }
    }
  }
}
