/*
 * XREFs of ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x180118AAC
 * Callers:
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180067D00 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x180118E10 (-Reset@CBrowserProgressAggregator@@UEAAJXZ.c)
 *     ?_IncrementOnTimer@CBrowserProgressAggregator@@AEAAXPEAUPROGRESS_DATA@@@Z @ 0x18012CE7C (-_IncrementOnTimer@CBrowserProgressAggregator@@AEAAXPEAUPROGRESS_DATA@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45690266@@@details@wil@@QEAA_NXZ @ 0x1801EDB18 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FI45690266@@@details@wil@@QEAA_NX.c)
 *     ??$ProgressAggregratorTelemetry_UpdateTarget@AEAIAEAM@ProgressAggregratorTelemetry@@SAXAEAIAEAM@Z @ 0x18020371C (--$ProgressAggregratorTelemetry_UpdateTarget@AEAIAEAM@ProgressAggregratorTelemetry@@SAXAEAIAEAM@.c)
 *     ??$ProgressAggregratorTelemetry_StopTarget@AEAI@ProgressAggregratorTelemetry@@SAXAEAI@Z @ 0x18020E760 (--$ProgressAggregratorTelemetry_StopTarget@AEAI@ProgressAggregratorTelemetry@@SAXAEAI@Z.c)
 *     ?ProgressAggregratorTelemetry_DelayProgressStart@ProgressAggregratorTelemetry@@SAXXZ @ 0x180232558 (-ProgressAggregratorTelemetry_DelayProgressStart@ProgressAggregratorTelemetry@@SAXXZ.c)
 *     floorf @ 0x180234070 (floorf.c)
 */

void __fastcall CBrowserProgressAggregator::_UpdateTarget(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  int v6; // ebp
  int v7; // r14d
  DWORD TickCount; // r15d
  int i; // esi
  struct _DSA *v10; // rcx
  int v11; // eax
  int j; // esi
  struct _DSA *v13; // rcx
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rax
  _DWORD *v17; // rax
  HWND v18; // rcx
  _DWORD *v19; // rax
  int *ItemPtr; // rdi
  char IsEnabled; // al
  unsigned int v22; // ecx
  int v23; // eax
  float v24; // xmm0_4
  HWND v25; // rcx
  float v26; // xmm1_4
  float v27; // xmm0_4
  float v28; // xmm3_4
  float v29; // xmm0_4
  float v30; // xmm2_4
  float v31; // xmm3_4
  struct PROGRESS_DATA *v32; // rdi
  CBrowserProgressAggregator *v33; // rcx

  if ( *(_DWORD *)(a1 + 96) )
  {
LABEL_11:
    v15 = *(_QWORD *)(a1 + 152);
    *(_QWORD *)(a1 + 152) = 0LL;
    *a2 = v15;
    v16 = *(_QWORD *)(a1 + 144);
    *(_QWORD *)(a1 + 144) = 0LL;
    *a3 = v16;
    v17 = *(_DWORD **)(a1 + 120);
    if ( v17 && *v17 && !*(_DWORD *)(a1 + 96) )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45690266>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FI45690266>::GetImpl'::`2'::impl) )
        ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_UpdateTarget<unsigned int &,float &>(
          a1 + 112,
          a1 + 128);
      v23 = MulDiv(10000, 99, 100);
      v24 = floorf((float)v23 * *(float *)(a1 + 128));
      v25 = *(HWND *)(a1 + 104);
      if ( v25 )
        PostMessageW(v25, *(_DWORD *)(a1 + 112), (int)v24, 10000LL);
    }
    else
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45690266>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FI45690266>::GetImpl'::`2'::impl) )
        ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_StopTarget<unsigned int &>(a1 + 112);
      v18 = *(HWND *)(a1 + 104);
      if ( v18 )
        PostMessageW(v18, *(_DWORD *)(a1 + 112), 0xFFFFFFFFFFFFFFFFuLL, 10000LL);
      v19 = *(_DWORD **)(a1 + 120);
      if ( !v19 || !*v19 )
        CBrowserProgressAggregator::Reset((CBrowserProgressAggregator *)(a1 + 8));
    }
  }
  else
  {
    if ( !*(_DWORD *)(a1 + 88) )
    {
      v6 = 0;
      v7 = 0;
      TickCount = GetTickCount();
      for ( i = 0; ; ++i )
      {
        v10 = *(struct _DSA **)(a1 + 120);
        if ( v10 )
        {
          v11 = *(_DWORD *)v10;
        }
        else
        {
          v11 = 0;
          v10 = 0LL;
        }
        if ( i >= v11 )
        {
          for ( j = 0; ; ++j )
          {
            v13 = *(struct _DSA **)(a1 + 120);
            if ( v13 )
            {
              v14 = *(_DWORD *)v13;
            }
            else
            {
              v14 = 0;
              v13 = 0LL;
            }
            if ( j >= v14 )
              goto LABEL_11;
            ItemPtr = (int *)DSA_GetItemPtr(v13, j);
            IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45690266>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FI45690266>::GetImpl'::`2'::impl);
            v22 = TickCount - ItemPtr[12];
            if ( IsEnabled )
            {
              if ( v22 < 0x5DC && ItemPtr[7] != 3 )
                continue;
            }
            else if ( v22 < 0x5DC )
            {
              continue;
            }
            v26 = 0.0;
            if ( ItemPtr[9] )
              v26 = (float)ItemPtr[8] / (float)ItemPtr[9];
            v27 = 0.0;
            v28 = 0.0;
            if ( ItemPtr[6] )
            {
              v28 = (float)ItemPtr[6];
              v27 = (float)ItemPtr[5] / v28;
            }
            if ( v27 > v26 )
            {
              v29 = (float)(v27 - v26) * v28;
              v30 = (float)(v7 + ItemPtr[5] - v6) - (float)(v28 * v26);
              v31 = 0.0;
              if ( v29 > 0.0 && v30 > 0.0 && v30 >= v29 )
                v31 = v29 / v30;
              *(float *)(a1 + 128) = 1.0 - (float)((float)(1.0 - *(float *)(a1 + 128)) * (float)(1.0 - v31));
            }
            ItemPtr[9] = ItemPtr[6];
            ItemPtr[8] = ItemPtr[5];
          }
        }
        v32 = (struct PROGRESS_DATA *)DSA_GetItemPtr(v10, i);
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45690266>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FI45690266>::GetImpl'::`2'::impl) )
        {
          if ( *((_DWORD *)v32 + 7) == 3 )
            break;
        }
        if ( TickCount - *((_DWORD *)v32 + 12) >= 0x5DC )
        {
          v7 += *((_DWORD *)v32 + 6);
          v6 += *((_DWORD *)v32 + 5);
          if ( *((_DWORD *)v32 + 7) == 1 )
            goto LABEL_53;
        }
LABEL_46:
        ;
      }
      v7 += *((_DWORD *)v32 + 6);
      v6 += *((_DWORD *)v32 + 5);
LABEL_53:
      CBrowserProgressAggregator::_IncrementOnTimer(v33, v32);
      goto LABEL_46;
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45690266>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FI45690266>::GetImpl'::`2'::impl) )
      ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_DelayProgressStart();
  }
}
