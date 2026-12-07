/*
 * XREFs of _GetPointerDeviceRects
 * Callers:
 *     ?_HitTestEdgyRegion@Edgy@@YA?AUtagHIT_TEST_RESULT@1@AEBUtagEDGY_DATA@@PEAXUtagPOINT@@W4tagPOINTER_DEVICE_TYPE@@H@Z
 *     ?CreateEdgePalmRejectionZones@PalmRejection@@YAHPEAX@Z
 *     ?ProcessInertia@Edgy@@YAXPEBUINERTIA_INFO_INTERNAL@@@Z
 *     NtUserGetHimetricScaleFactorFromPixelLocation
 *     NtUserGetPointerDeviceRects
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     EnsurePointerDeviceHasMonitor
 *     ExpandedMonitorSpace
 *     GetCurrentThreadCompositedDpi
 *     GetMonitorRectForDpi
 *     GetScreenRectForDpi
 *     VirtualizeMultiMonDigitizerSize
 */

__int64 __fastcall GetPointerDeviceRects(__int64 a1, _OWORD *a2, __m128i *a3)
{
  unsigned int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int16 CurrentThreadCompositedDpi; // r14
  __int64 *DispInfo; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __m128i si128; // xmm2
  __int128 v14; // xmm6
  __int64 v15; // rdx
  __int64 v16; // rcx
  __m128i v17; // xmm6
  __m128i *ScreenRectForDpi; // rax
  __m128i v19; // xmm7
  __int64 v21; // r15
  int v22; // r13d
  int v23; // ebx
  __int64 v24; // rax
  __m128i *MonitorRectForDpi; // rax
  INT v26; // r8d
  INT v27; // edx
  __m128i v28; // xmm0
  __int64 v29; // rax
  unsigned __int64 v30; // xmm0_8
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rbx
  __int64 v35; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v37; // rax
  INT a[4]; // [rsp+28h] [rbp-69h] BYREF
  __int64 v39; // [rsp+38h] [rbp-59h] BYREF
  int v40; // [rsp+48h] [rbp-49h]
  int v41; // [rsp+58h] [rbp-39h]
  int v42; // [rsp+60h] [rbp-31h]
  _BYTE v43[8]; // [rsp+68h] [rbp-29h] BYREF
  __int64 v44; // [rsp+70h] [rbp-21h]
  __m128i v45; // [rsp+78h] [rbp-19h] BYREF
  __m128i v46; // [rsp+88h] [rbp-9h] BYREF
  __m128i v47[3]; // [rsp+98h] [rbp+7h] BYREF
  int v48; // [rsp+110h] [rbp+7Fh] BYREF

  v48 = 0;
  v39 = 0LL;
  v43[0] = 0;
  v44 = 0LL;
  v6 = 1;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v43);
  if ( !(unsigned int)ResolveMouseOrPointerDevice(a1, (__int64)&v39, (__int64)&v48) )
  {
    v6 = 0;
    goto LABEL_12;
  }
  CurrentThreadCompositedDpi = GetCurrentThreadCompositedDpi();
  if ( v48 )
  {
    if ( a3 )
    {
      DispInfo = (__int64 *)GetDispInfo(v8, v7);
      v12 = *DispInfo;
      if ( CurrentThreadCompositedDpi )
      {
        if ( *(_DWORD *)v12 == 1 )
        {
          v37 = GetDispInfo(v12, v11);
          si128 = *GetMonitorRectForDpi(&v45, *(_QWORD *)(v37 + 104), CurrentThreadCompositedDpi);
        }
        else
        {
          v21 = DispInfo[14];
          si128 = 0LL;
          *(_OWORD *)a = 0LL;
          if ( v21 )
          {
            v40 = _mm_cvtsi128_si32((__m128i)0LL);
            v22 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
            v23 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
            v41 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
            do
            {
              v24 = *(_QWORD *)(v21 + 40);
              v42 = v23;
              if ( (*(_DWORD *)(v24 + 24) & 1) != 0 )
              {
                MonitorRectForDpi = GetMonitorRectForDpi(&v46, v21, CurrentThreadCompositedDpi);
                v26 = v40;
                v27 = v41;
                v28 = *MonitorRectForDpi;
                v29 = MonitorRectForDpi->m128i_i64[0];
                v30 = _mm_srli_si128(v28, 8).m128i_u64[0];
                if ( v40 >= (int)v29 )
                {
                  v26 = v29;
                }
                v23 = HIDWORD(v29);
                v40 = v26;
                if ( v42 < SHIDWORD(v29) )
                {
                  v23 = v42;
                }
                a[0] = v26;
                if ( v41 <= (int)v30 )
                {
                  v27 = v30;
                }
                a[1] = v23;
                v41 = v27;
                a[2] = v27;
                if ( v22 <= SHIDWORD(v30) )
                {
                  v22 = HIDWORD(v30);
                  a[3] = HIDWORD(v30);
                  a[1] = v23;
                }
                si128 = _mm_load_si128((const __m128i *)a);
              }
              v21 = *(_QWORD *)(v21 + 56);
            }
            while ( v21 );
          }
        }
      }
      else
      {
        si128 = *(__m128i *)(v12 + 24);
      }
      *a3 = si128;
    }
    if ( a2 )
    {
      v14 = *(_OWORD *)RIMGetVirtualDesktopPhysicalSize((__int64)&v46);
      *(_OWORD *)a = v14;
      if ( ***(_DWORD ***)(W32GetUserSessionState(v16, v15) + 44480) > 1u && CurrentThreadCompositedDpi )
      {
        v17 = *(__m128i *)ExpandedMonitorSpace((__int64)&v45, CurrentThreadCompositedDpi);
        ScreenRectForDpi = GetScreenRectForDpi(v47, CurrentThreadCompositedDpi);
        v19 = *ScreenRectForDpi;
        a[2] = EngMulDiv(
                 a[2],
                 _mm_cvtsi128_si32(_mm_srli_si128(*ScreenRectForDpi, 8)) - _mm_cvtsi128_si32(*ScreenRectForDpi),
                 _mm_cvtsi128_si32(_mm_srli_si128(v17, 8)) - _mm_cvtsi128_si32(v17));
        a[3] = EngMulDiv(
                 a[3],
                 _mm_cvtsi128_si32(_mm_srli_si128(v19, 12)) - _mm_cvtsi128_si32(_mm_srli_si128(v19, 4)),
                 _mm_cvtsi128_si32(_mm_srli_si128(v17, 12)) - _mm_cvtsi128_si32(_mm_srli_si128(v17, 4)));
        v14 = *(_OWORD *)a;
      }
      *a2 = v14;
    }
    goto LABEL_12;
  }
  EnsurePointerDeviceHasMonitor(v39, v7);
  if ( !a2 )
  {
    goto LABEL_33;
  }
  v33 = v39;
  *a2 = *(_OWORD *)(v39 + 176);
  v34 = *(_QWORD *)(v33 + 16);
  if ( ***(_DWORD ***)(W32GetUserSessionState(v32, v31) + 44480) <= 1u || *(_DWORD *)(v34 + 1360) )
  {
    goto LABEL_33;
  }
  v35 = v39;
  if ( *(_DWORD *)(v39 + 24) != 7 )
  {
    VirtualizeMultiMonDigitizerSize((__int64)a2, CurrentThreadCompositedDpi);
LABEL_33:
    v35 = v39;
  }
  if ( a3 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v35 + 16) + 1360LL) )
    {
      *a3 = *(__m128i *)(v35 + 160);
      CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v35, v31);
      PhysicalToLogicalDPIRect((__int64)a3, (__int64)a3, CurrentThreadDpiAwarenessContext, 0LL);
    }
    else
    {
      *a3 = *GetScreenRectForDpi(v47, CurrentThreadCompositedDpi);
    }
  }
LABEL_12:
  if ( v43[0] )
  {
    --*(_DWORD *)(v44 + 28);
  }
  return v6;
}
