/*
 * XREFs of ?NotifyContextCreation@DXGADAPTER@@QEAAXPEAVDXGCONTEXT@@EI@Z
 * Callers:
 *     ?DestroyContext@DXGCONTEXT@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?Initialize@DXGCONTEXT@@QEAAJPEAXI@Z
 *     ?NotifyProcessFreeze@DXGDEVICE@@QEAAXXZ
 *     ?NotifyProcessThaw@DXGDEVICE@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOSPINLOCK@@QEAA@QEAVDXGSPINLOCK@@E@Z
 *     ??1DXGAUTOSPINLOCK@@QEAA@XZ
 *     ?ScheduleAdapterActivityCheck@DXGADAPTER@@QEAAXXZ
 *     ?SetPowerComponentLatencyCB@DXGADAPTER@@QEAAXI_K@Z
 *     ?UpdateLatencyTolerances@DXGADAPTER@@QEAAXXZ
 *     ?VidMmFreeFenceStorageSlot@VIDMM_EXPORT@@QEAAXPEAUVIDMM_MONITORED_FENCE_STORAGE@@_N@Z
 */

void __fastcall DXGADAPTER::NotifyContextCreation(DXGADAPTER *this, struct DXGCONTEXT *a2, char a3, int a4)
{
  unsigned int i; // esi
  __int64 v9; // rdi
  int v10; // eax
  int v11; // eax
  _QWORD *v12; // rdi
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // eax
  unsigned int v17; // edx
  __int64 *v18; // rdi
  __int64 v19; // rax
  __int64 **v20; // rcx
  signed __int32 v21; // eax
  _BYTE v22[48]; // [rsp+20h] [rbp-48h] BYREF

  if ( *((_DWORD *)a2 + 36) != 2 && (*((_DWORD *)a2 + 98) & 8) == 0 )
  {
    for ( i = 0; i < *((_DWORD *)this + 854); ++i )
    {
      v9 = *((_QWORD *)this + 409) + 520LL * i;
      if ( !*(_DWORD *)(v9 + 208)
        && (a4 == *(_DWORD *)(v9 + 212) && *((_DWORD *)a2 + 97) == *(unsigned __int16 *)(v9 + 6) || *(_BYTE *)(v9 + 358)) )
      {
        DXGAUTOSPINLOCK::DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v22, (KSPIN_LOCK *)this + 467, 1);
        v10 = *(_DWORD *)(v9 + 416);
        if ( a3 )
        {
          v11 = v10 + 1;
          *(_DWORD *)(v9 + 416) = v11;
          if ( v11 == 1 )
          {
            *(_DWORD *)(v9 + 384) = 0;
            DXGADAPTER::SetPowerComponentLatencyCB(this, *(_DWORD *)(v9 + 4), **((_QWORD **)this + 445));
            if ( *(int *)(v9 + 388) > 0 )
            {
              *(_QWORD *)(v9 + 392) = SharedUserData.TickCountQuad;
              *(_QWORD *)(v9 + 392) = SharedUserData.TickCountQuad + *(_QWORD *)(*((_QWORD *)this + 445) + 8LL);
              v12 = (_QWORD *)(v9 + 400);
              if ( !*v12 )
              {
                v13 = (_QWORD *)((char *)this + 3720);
                v14 = *((_QWORD *)this + 465);
                if ( *(DXGADAPTER **)(v14 + 8) != (DXGADAPTER *)((char *)this + 3720) )
                {
                  goto LABEL_27;
                }
                *v12 = v14;
                v12[1] = v13;
                *(_QWORD *)(v14 + 8) = v12;
                *v13 = v12;
              }
              if ( !*((_BYTE *)this + 3708) )
              {
                v15 = *((_QWORD *)this + 397);
                *((_BYTE *)this + 3708) = 1;
                VIDMM_EXPORT::VidMmFreeFenceStorageSlot(
                  *(VIDMM_EXPORT **)(v15 + 736),
                  *(struct VIDMM_MONITORED_FENCE_STORAGE **)(v15 + 744),
                  1);
              }
            }
          }
          if ( !*((_DWORD *)this + 858) )
          {
            DXGADAPTER::ScheduleAdapterActivityCheck(this);
          }
        }
        else
        {
          v16 = v10 - 1;
          *(_DWORD *)(v9 + 416) = v16;
          if ( !v16 )
          {
            v17 = *(_DWORD *)(v9 + 4);
            *(_DWORD *)(v9 + 384) = 2;
            DXGADAPTER::SetPowerComponentLatencyCB(this, v17, *(_QWORD *)(*((_QWORD *)this + 445) + 32LL));
            v18 = (__int64 *)(v9 + 400);
            v19 = *v18;
            if ( *v18 )
            {
              if ( *(__int64 **)(v19 + 8) != v18 || (v20 = (__int64 **)v18[1], *v20 != v18) )
              {
LABEL_27:
                __fastfail(3u);
              }
              *v20 = (__int64 *)v19;
              *(_QWORD *)(v19 + 8) = v20;
              *v18 = 0LL;
            }
          }
        }
        DXGAUTOSPINLOCK::~DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v22);
      }
    }
    if ( a3 )
    {
      v21 = _InterlockedIncrement((volatile signed __int32 *)this + 857);
    }
    else
    {
      v21 = _InterlockedExchangeAdd((volatile signed __int32 *)this + 857, 0xFFFFFFFF);
    }
    if ( v21 == 1 )
    {
      if ( *((_QWORD *)this + 410) )
      {
        DXGADAPTER::UpdateLatencyTolerances(this);
      }
    }
  }
}
