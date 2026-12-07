/*
 * XREFs of _GetPointerDeviceRects
 * Callers:
 *     ?_HitTestEdgyRegion@Edgy@@YA?AUtagHIT_TEST_RESULT@1@AEBUtagEDGY_DATA@@PEAXUtagPOINT@@W4tagPOINTER_DEVICE_TYPE@@H@Z
 *     ?CreateEdgePalmRejectionZones@PalmRejection@@YAHPEAX@Z
 *     ?ProcessInertia@Edgy@@YAXPEBUINERTIA_INFO_INTERNAL@@@Z
 *     NtUserGetHimetricScaleFactorFromPixelLocation
 *     NtUserGetPointerDeviceRects
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     EnsurePointerDeviceHasMonitor
 *     ExpandedMonitorSpace
 *     GetCurrentThreadCompositedDpi
 *     GetMonitorRectForDpi
 *     GetScreenRectForDpi
 *     VirtualizeMultiMonDigitizerSize
 */

__int64 __fastcall GetPointerDeviceRects(AtomicExecutionCheck *a1, _OWORD *a2, __m128i *a3)
{
  unsigned int v3; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r13
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int16 CurrentThreadCompositedDpi; // r14
  __int64 *DispInfo; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __m128i si128; // xmm2
  __int128 v17; // xmm6
  __int64 v18; // rcx
  __m128i v19; // xmm6
  __m128i *ScreenRectForDpi; // rax
  __m128i v21; // xmm7
  __int64 v23; // r15
  int v24; // r13d
  int v25; // ebx
  __m128i *MonitorRectForDpi; // rax
  INT v27; // r9d
  INT v28; // r8d
  __m128i v29; // xmm0
  __int64 v30; // rax
  unsigned __int64 v31; // xmm0_8
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rbx
  __int64 v35; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v37; // rax
  INT a[4]; // [rsp+28h] [rbp-59h] BYREF
  __int64 v39; // [rsp+38h] [rbp-49h] BYREF
  int v40; // [rsp+40h] [rbp-41h] BYREF
  int v41; // [rsp+48h] [rbp-39h]
  int v42; // [rsp+58h] [rbp-29h]
  __m128i v43; // [rsp+60h] [rbp-21h] BYREF
  __m128i v44; // [rsp+70h] [rbp-11h] BYREF
  __m128i v45[3]; // [rsp+80h] [rbp-1h] BYREF
  int v46; // [rsp+100h] [rbp+7Fh]

  v3 = 0;
  v40 = 0;
  v39 = 0LL;
  AtomicExecutionCheck::EnforceConsistency(a1);
  v43.m128i_i64[0] = PsGetCurrentThreadWin32Thread(v8, v7);
  v9 = v43.m128i_i64[0];
  ++*(_DWORD *)(v43.m128i_i64[0] + 28);
  if ( (unsigned int)ResolveMouseOrPointerDevice((__int64)a1, (__int64)&v39, (__int64)&v40) )
  {
    CurrentThreadCompositedDpi = GetCurrentThreadCompositedDpi();
    if ( v40 )
    {
      if ( a3 )
      {
        DispInfo = (__int64 *)GetDispInfo(v11, v10);
        v15 = *DispInfo;
        if ( CurrentThreadCompositedDpi )
        {
          if ( *(_DWORD *)v15 == 1 )
          {
            v37 = GetDispInfo(v15, v14);
            si128 = *GetMonitorRectForDpi(v45, *(_QWORD *)(v37 + 104), CurrentThreadCompositedDpi);
          }
          else
          {
            v23 = DispInfo[14];
            si128 = 0LL;
            *(_OWORD *)a = 0LL;
            if ( v23 )
            {
              v41 = _mm_cvtsi128_si32((__m128i)0LL);
              v24 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
              v25 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
              v42 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
              do
              {
                v46 = v25;
                if ( (*(_DWORD *)(*(_QWORD *)(v23 + 40) + 24LL) & 1) != 0 )
                {
                  MonitorRectForDpi = GetMonitorRectForDpi(&v44, v23, CurrentThreadCompositedDpi);
                  v27 = v41;
                  v28 = v42;
                  v29 = *MonitorRectForDpi;
                  v30 = MonitorRectForDpi->m128i_i64[0];
                  v31 = _mm_srli_si128(v29, 8).m128i_u64[0];
                  if ( v41 >= (int)v30 )
                  {
                    v27 = v30;
                  }
                  v25 = HIDWORD(v30);
                  v41 = v27;
                  if ( v46 < SHIDWORD(v30) )
                  {
                    v25 = v46;
                  }
                  a[0] = v27;
                  if ( v42 <= (int)v31 )
                  {
                    v28 = v31;
                  }
                  a[1] = v25;
                  v42 = v28;
                  a[2] = v28;
                  if ( v24 <= SHIDWORD(v31) )
                  {
                    v24 = HIDWORD(v31);
                    a[3] = HIDWORD(v31);
                    a[1] = v25;
                  }
                  si128 = _mm_load_si128((const __m128i *)a);
                }
                v23 = *(_QWORD *)(v23 + 56);
              }
              while ( v23 );
              v9 = v43.m128i_i64[0];
            }
          }
        }
        else
        {
          si128 = *(__m128i *)(v15 + 24);
        }
        *a3 = si128;
      }
      if ( a2 )
      {
        v17 = *(_OWORD *)RIMGetVirtualDesktopPhysicalSize((__int64)&v44);
        *(_OWORD *)a = v17;
        if ( ***(_DWORD ***)(W32GetUserSessionState(v18) + 44480) > 1u && CurrentThreadCompositedDpi )
        {
          v19 = *(__m128i *)ExpandedMonitorSpace((__int64)v45, CurrentThreadCompositedDpi);
          ScreenRectForDpi = GetScreenRectForDpi(&v43, CurrentThreadCompositedDpi);
          v21 = *ScreenRectForDpi;
          a[2] = EngMulDiv(
                   a[2],
                   _mm_cvtsi128_si32(_mm_srli_si128(*ScreenRectForDpi, 8)) - _mm_cvtsi128_si32(*ScreenRectForDpi),
                   _mm_cvtsi128_si32(_mm_srli_si128(v19, 8)) - _mm_cvtsi128_si32(v19));
          a[3] = EngMulDiv(
                   a[3],
                   _mm_cvtsi128_si32(_mm_srli_si128(v21, 12)) - _mm_cvtsi128_si32(_mm_srli_si128(v21, 4)),
                   _mm_cvtsi128_si32(_mm_srli_si128(v19, 12)) - _mm_cvtsi128_si32(_mm_srli_si128(v19, 4)));
          v17 = *(_OWORD *)a;
        }
        *a2 = v17;
      }
LABEL_12:
      v3 = 1;
      goto LABEL_13;
    }
    EnsurePointerDeviceHasMonitor(v39);
    if ( a2 )
    {
      v33 = v39;
      *a2 = *(_OWORD *)(v39 + 176);
      v34 = *(_QWORD *)(v33 + 16);
      if ( ***(_DWORD ***)(W32GetUserSessionState(v32) + 44480) > 1u && !*(_DWORD *)(v34 + 1360) )
      {
        v35 = v39;
        if ( *(_DWORD *)(v39 + 24) == 7 )
        {
LABEL_33:
          if ( a3 )
          {
            if ( *(_DWORD *)(*(_QWORD *)(v35 + 16) + 1360LL) )
            {
              *a3 = *(__m128i *)(v35 + 160);
              CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
              PhysicalToLogicalDPIRect((__int64)a3, (__int64)a3, CurrentThreadDpiAwarenessContext, 0LL);
            }
            else
            {
              *a3 = *GetScreenRectForDpi(&v44, CurrentThreadCompositedDpi);
            }
          }
          goto LABEL_12;
        }
        VirtualizeMultiMonDigitizerSize((__int64)a2, CurrentThreadCompositedDpi);
      }
    }
    v35 = v39;
    goto LABEL_33;
  }
LABEL_13:
  --*(_DWORD *)(v9 + 28);
  return v3;
}
