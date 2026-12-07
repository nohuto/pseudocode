/*
 * XREFs of ?VerifyInputAppRequestedResize@TabTipAdapterPolicy@KeyboardHosting@@UEAAJIUSize@Foundation@Windows@@URect@45@EPEAU645@PEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0MonitorInformation@KeyboardHosting@@QEAA@PEAUHMONITOR__@@@Z
 *     ?GetMonitorHandle@MonitorInformation@KeyboardHosting@@QEBAPEAUHMONITOR__@@XZ
 *     ?GetSnapshot@MonitorInformation@KeyboardHosting@@QEBA?AUMonitorInformationSnapshot@2@XZ
 *     ?SetMonitor@MonitorInformation@KeyboardHosting@@QEAAXPEAUHMONITOR__@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::VerifyInputAppRequestedResize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float *a4,
        char a5,
        __int64 a6,
        _BYTE *a7)
{
  float v7; // xmm1_4
  float v9; // xmm2_4
  float v10; // xmm6_4
  float v11; // xmm7_4
  LONG v12; // eax
  float v13; // xmm1_4
  LONG v14; // eax
  float v15; // xmm2_4
  HMONITOR v16; // rax
  HMONITOR v17; // rdi
  PSRWLOCK v19; // rax
  int v20; // r8d
  LONG v21; // r9d
  int v22; // r15d
  int v23; // edx
  float v24; // xmm2_4
  int v25; // r12d
  float v26; // xmm0_4
  float v27; // xmm2_4
  int top; // ecx
  int v29; // eax
  int left; // edx
  _DWORD v31[3]; // [rsp+28h] [rbp-E0h] BYREF
  int v32; // [rsp+34h] [rbp-D4h]
  int v33; // [rsp+38h] [rbp-D0h]
  int v34; // [rsp+3Ch] [rbp-CCh]
  LONG v35; // [rsp+40h] [rbp-C8h]
  RECT rc_8; // [rsp+78h] [rbp-90h] BYREF
  RECT v37; // [rsp+88h] [rbp-80h]
  RTL_SRWLOCK SRWLock; // [rsp+98h] [rbp-70h] BYREF

  v7 = *a4;
  v9 = a4[1];
  *(_QWORD *)&rc_8.left = a3;
  v10 = *(float *)&a3;
  v11 = *((float *)&a3 + 1);
  v12 = (int)v7;
  *a7 = 0;
  v13 = v7 + a4[2];
  rc_8.left = v12;
  v14 = (int)v9;
  v15 = v9 + a4[3];
  rc_8.top = v14;
  *(_OWORD *)a6 = 0LL;
  rc_8.right = (int)v13;
  rc_8.bottom = (int)v15;
  v16 = MonitorFromRect(&rc_8, 0);
  v17 = v16;
  if ( !v16 )
  {
    return 2147549183LL;
  }
  v19 = KeyboardHosting::MonitorInformation::MonitorInformation(&SRWLock, v16);
  KeyboardHosting::MonitorInformation::GetSnapshot((__int64)v19, (__int64)v31);
  v20 = v34;
  v21 = v35;
  v22 = _mm_cvtsi128_si32((__m128i)rc_8);
  v23 = v32 - v34;
  v37 = rc_8;
  v24 = (float)v31[2];
  if ( v32 - v34 < 0 )
  {
    v23 = v34 - v32;
  }
  v25 = v33 - v35;
  if ( v33 - v35 < 0 )
  {
    v25 = v35 - v33;
  }
  v26 = (float)(v24 * v10) / 100.0;
  v27 = (float)(v24 * v11) / 100.0;
  if ( (int)v26 < v23 )
  {
    v23 = (int)v26;
  }
  if ( (int)v27 < v25 )
  {
    v25 = (int)v27;
  }
  if ( v22 + v23 < v34 )
  {
    v20 = v22 + v23;
  }
  if ( v25 + rc_8.top < v35 )
  {
    v21 = v25 + rc_8.top;
  }
  top = v37.top;
  if ( a5 )
  {
    left = v37.left;
  }
  else
  {
    v29 = v20 - v23;
    left = v37.left;
    if ( v22 >= v29 )
    {
      left = v29;
    }
    if ( v37.top >= v21 - v25 )
    {
      top = v21 - v25;
    }
  }
  if ( left <= v32 )
  {
    left = v32;
  }
  if ( top <= v33 )
  {
    top = v33;
  }
  if ( left != v22
    || v20 != _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rc_8, 8))
    || top != _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rc_8, 4))
    || v21 != _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rc_8, 12)) )
  {
    *a7 = 1;
    *(float *)a6 = (float)left;
    *(float *)(a6 + 4) = (float)top;
    *(float *)(a6 + 8) = (float)(v20 - left);
    *(float *)(a6 + 12) = (float)(v21 - top);
    if ( KeyboardHosting::MonitorInformation::GetMonitorHandle((PSRWLOCK)(a1 + 232)) != v17 )
    {
      KeyboardHosting::MonitorInformation::SetMonitor((RTL_SRWLOCK *)(a1 + 232), v17);
      *(_BYTE *)(a1 + 568) = 1;
    }
  }
  return 0LL;
}
