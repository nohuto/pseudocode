/*
 * XREFs of ?GetRectangles@CRegion@@QEBAIPEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 * Callers:
 *     ?AddTransientInkDirtyRegion@CDrawingContext@@QEAAXAEBVCRegion@@@Z
 *     ?GetDirtyRects@CCompSwapChain@@UEBAIPEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?GetDirtyRects@CConversionSwapChain@@UEBAIPEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?GetDirtyRects@CLegacyRemotingSwapChain@@UEBAIPEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?Present@CDDisplayRenderTarget@@IEAAJXZ
 *     ?PresentMPO@CConversionSwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 *     ?UpdateRenderingRealization@CGlobalCompositionSurfaceInfo@@IEAA_NPEAVISwapChainRealization@@PEBUCSM_BUFFER_ATTRIBUTES@@PEBUCSM_RGNDATA_@@PEBUScrollOptimization@@@Z
 *     ?UpdateTargetDirty@CCaptureRenderTarget@@MEAAXAEBVCTreeDirty@@_N@Z
 * Callees:
 *     ??$_Reallocate@$0A@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAXAEA_K@Z
 *     ??$emplace_back@AEAUtagRECT@@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAAAEAUtagRECT@@AEAU2@@Z
 */

__int64 __fastcall CRegion::GetRectangles(int **a1, __int64 a2)
{
  int *v2; // r8
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rdi
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rax
  int *v10; // rbx
  int v11; // eax
  __int64 v12; // rbp
  _DWORD *v13; // rbx
  unsigned __int64 v14; // rbp
  int v15; // r12d
  _DWORD *v16; // rsi
  _DWORD *v17; // rcx
  __int64 v18; // r13
  __int64 v19; // rax
  _DWORD *v20; // r14
  __int64 v21; // rcx
  __int64 v22; // rax
  __int128 v24; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v25; // [rsp+60h] [rbp+8h] BYREF

  v2 = *a1;
  v5 = **a1;
  if ( !v5 )
  {
    return 0LL;
  }
  v6 = (__int64)&v2[2 * v5 + 1];
  v7 = (v6 + *(int *)(v6 + 4) - (__int64)v2[4] - (__int64)(v2 + 3)) >> 3;
  if ( (_DWORD)v7 )
  {
    v8 = (unsigned int)v7 + ((__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 4);
    v9 = (__int64)(*(_QWORD *)(a2 + 16) - *(_QWORD *)a2) >> 4;
    v25 = v8;
    if ( v8 > v9 )
    {
      if ( v8 > 0xFFFFFFFFFFFFFFFLL )
      {
        std::_Xlength_error((__int64)"vector too long");
      }
      std::vector<tagRECT>::_Reallocate<0>((void **)a2, &v25);
    }
    v10 = *a1;
    v11 = *v10;
    if ( *v10 )
    {
      v12 = v10[4];
      v13 = v10 + 3;
      v14 = (unsigned __int64)v13 + v12;
      v15 = 0;
      v16 = &v13[2 * v11 - 2];
      v17 = v13 + 2;
      v18 = (__int64)((__int64)v13 + (int)v13[3] - v14 + 8) >> 3;
      if ( (int)v18 <= 0 )
      {
        while ( 1 )
        {
          v13 = v17;
          v19 = (int)v17[3];
          v14 = (unsigned __int64)v17 + (int)v17[1];
          v17 += 2;
          LODWORD(v18) = (__int64)((__int64)v17 + v19 - v14) >> 3;
          if ( (_DWORD)v18 )
          {
            break;
          }
          if ( v13 >= v16 )
          {
            return (unsigned int)v7;
          }
        }
      }
    }
    else
    {
      v14 = v25;
      v16 = 0LL;
      v15 = v25;
      v13 = 0LL;
      LODWORD(v18) = v25;
    }
LABEL_9:
    while ( v13 < v16 )
    {
      v20 = v13 + 2;
      DWORD1(v24) = *v13;
      HIDWORD(v24) = v13[2];
      v21 = 2 * v15;
      LODWORD(v24) = *(_DWORD *)(v14 + 4 * v21);
      DWORD2(v24) = *(_DWORD *)(v14 + 4 * v21 + 4);
      std::vector<tagRECT>::emplace_back<tagRECT &>(a2, &v24);
      if ( ++v15 >= (int)v18 )
      {
        while ( 1 )
        {
          v13 = v20;
          v22 = (int)v20[3];
          v14 = (unsigned __int64)v20 + (int)v20[1];
          v20 += 2;
          LODWORD(v18) = (__int64)((__int64)v20 + v22 - v14) >> 3;
          if ( (_DWORD)v18 )
          {
            break;
          }
          if ( v13 >= v16 )
          {
            goto LABEL_9;
          }
        }
        v15 = 0;
      }
    }
  }
  return (unsigned int)v7;
}
