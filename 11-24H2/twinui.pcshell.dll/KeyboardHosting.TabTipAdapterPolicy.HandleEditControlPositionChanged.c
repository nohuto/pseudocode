/*
 * XREFs of ?HandleEditControlPositionChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJURect@Foundation@Windows@@PEAW4ShellRequestType@2Shell@Internal@5@@Z
 * Callers:
 *     ?OnEditControlPositionChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerEditControlPositionChangedEventArgs@45678@@Z
 * Callees:
 *     ??$HandleEditControlPositionChanged@AEAMAEAMAEAMAEAMIAEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@TouchKeyboardExperienceTelemetryLogger@@SAXAEAM000$$QEAIAEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@Z
 *     ?GetCurrentMonitorWithRect@TabTipAdapterPolicy@KeyboardHosting@@CAPEAUHMONITOR__@@URect@Foundation@Windows@@@Z
 *     ?IsRectEqual@KeyboardHosting@@YA_NAEBURect@Foundation@Windows@@0@Z
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBURect@Foundation@Windows@@@Z
 *     ?UpdateMonitorInfoInternal@MonitorInformation@KeyboardHosting@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::HandleEditControlPositionChanged(
        __int64 a1,
        float *a2,
        int *a3)
{
  __int128 v3; // xmm0
  HMONITOR CurrentMonitorWithRect; // rax
  HMONITOR v8; // rbx
  int v9; // ebx
  __m128i v10; // xmm6
  float v11; // xmm3_4
  float v12; // xmm4_4
  float v13; // xmm0_4
  float v14; // xmm2_4
  float v15; // xmm1_4
  int *v16; // r10
  bool v17; // zf
  __int128 v18; // xmm0
  int v19; // ecx
  const struct Windows::Foundation::Rect *v20; // rdx
  KeyboardHosting *v21; // rcx
  const struct Windows::Foundation::Rect *v22; // r8
  __int128 v24; // [rsp+38h] [rbp-D0h] BYREF
  int v25[24]; // [rsp+48h] [rbp-C0h] BYREF
  RTL_SRWLOCK SRWLock; // [rsp+A8h] [rbp-60h] BYREF
  HMONITOR v27; // [rsp+B0h] [rbp-58h]
  int v28; // [rsp+B8h] [rbp-50h]
  __m128i v29; // [rsp+BCh] [rbp-4Ch]
  __int128 v30; // [rsp+CCh] [rbp-3Ch]
  __int128 v31; // [rsp+DCh] [rbp-2Ch]
  __int128 v32; // [rsp+ECh] [rbp-1Ch]

  v3 = *(_OWORD *)a2;
  *a3 = 0;
  v24 = v3;
  CurrentMonitorWithRect = KeyboardHosting::TabTipAdapterPolicy::GetCurrentMonitorWithRect((float *)&v24);
  v28 = 100;
  v8 = CurrentMonitorWithRect;
  v27 = 0LL;
  SRWLock.Ptr = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  v27 = v8;
  KeyboardHosting::MonitorInformation::UpdateMonitorInfoInternal((KeyboardHosting::MonitorInformation *)&SRWLock);
  ReleaseSRWLockExclusive(&SRWLock);
  AcquireSRWLockShared(&SRWLock);
  v9 = v28;
  v10 = v29;
  ReleaseSRWLockShared(&SRWLock);
  v11 = *a2;
  if ( v9 )
  {
    v12 = (float)v9;
    v11 = (float)(v11 * 100.0) / (float)v9;
  }
  else
  {
    v12 = 0.0;
  }
  v13 = a2[1];
  if ( v9 )
  {
    v13 = (float)(v13 * 100.0) / v12;
  }
  v14 = a2[2];
  if ( v9 )
  {
    v14 = (float)(v14 * 100.0) / v12;
  }
  v15 = a2[3];
  if ( v9 )
  {
    v15 = (float)(v15 * 100.0) / v12;
  }
  v16 = (int *)(a1 + 176);
  *(_QWORD *)&v24 = __PAIR64__(LODWORD(v13), LODWORD(v11));
  v17 = v11 == *(float *)(a1 + 176);
  *((_QWORD *)&v24 + 1) = __PAIR64__(LODWORD(v15), LODWORD(v14));
  if ( !v17 || v13 != *(float *)(a1 + 180) || v14 != *(float *)(a1 + 184) || v15 != *(float *)(a1 + 188) )
  {
    v18 = v24;
    *(_BYTE *)(a1 + 580) = 0;
    v19 = _mm_cvtsi128_si32(v10);
    *(_OWORD *)v16 = v18;
    v20 = (const struct Windows::Foundation::Rect *)(unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v10, 4));
    *(float *)&v24 = (float)v19;
    *((float *)&v24 + 1) = (float)(int)v20;
    *((float *)&v24 + 2) = (float)(_mm_cvtsi128_si32(_mm_srli_si128(v10, 8)) - v19);
    *((float *)&v24 + 3) = (float)(_mm_cvtsi128_si32(_mm_srli_si128(v10, 12)) - (int)v20);
    if ( !KeyboardHosting::IsRectNull((KeyboardHosting *)a2, v20)
      && !KeyboardHosting::IsRectEqual(v21, (const struct Windows::Foundation::Rect *)&v24, v22) )
    {
      *a3 = 3;
    }
  }
  v25[0] = v9;
  TouchKeyboardExperienceTelemetryLogger::HandleEditControlPositionChanged<float &,float &,float &,float &,unsigned int,enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType &>(
    v16,
    (int *)(a1 + 180),
    (int *)(a1 + 184),
    (int *)(a1 + 188),
    v25,
    a3);
  return 0LL;
}
