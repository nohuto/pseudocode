/*
 * XREFs of ?SetMonitorData@@YAPEAUtagMONITOR@@PEAU1@K@Z
 * Callers:
 *     ?zzzUpdateUserScreen@@YAJXZ
 * Callees:
 *     ??4?$SharedMixedObjectPointerFieldpMonitorPrimary@UtagMONITOR@@@tagKERNELDISPLAYINFO@@QEAAPEAUtagMONITOR@@PEAU2@@Z
 *     ?CreateMonitor@@YAPEAUtagMONITOR@@XZ
 *     ?CreateMonitorDpiInfo@@YAPEAU_REFCOUNTED_DPI_INFORMATION@@XZ
 *     ?GetMonitorDpiInfo@@YAXPEAUHDEV__@@HPEAUtagRECT@@PEAU_DPI_INFORMATION@@@Z
 *     ?GetMonitorLogicalDPI@@YAGPEAUHDEV__@@@Z
 *     ?GetMonitorPhysicalDPI@@YAGPEAUHDEV__@@@Z
 *     __security_check_cookie
 *     DrvIsUniformSpaceMapping
 *     GreCreateDisplayDC
 *     GreDeleteFastMutex
 *     GreGetDeviceCaps
 *     GrepDeleteDC
 *     IntersectRect
 */

struct tagMONITOR *__fastcall SetMonitorData(struct tagMONITOR *a1, __int64 a2)
{
  __int64 v2; // rbx
  struct tagMONITOR *Monitor; // rdi
  __int64 UserSessionState; // rax
  int v5; // ebp
  __int16 MonitorLogicalDPI; // si
  __int64 v7; // r13
  __int16 MonitorPhysicalDPI; // r12
  HDEV v9; // r15
  __int64 v10; // rdx
  __int64 v11; // rcx
  HDC DisplayDC; // rbx
  __int32 v13; // eax
  int v14; // r14d
  char v15; // r14
  __int64 v16; // rdx
  __int64 v17; // rcx
  struct _REFCOUNTED_DPI_INFORMATION *MonitorDpiInfo; // rbx
  __int64 v19; // r8
  HDEV v21; // rax
  __int64 v22; // rax
  int v23; // ecx
  __int64 v24; // rax
  int v25; // ecx
  _DWORD *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  _DWORD *v30; // rax
  __int64 v31; // rax
  int v32; // ecx
  unsigned int v33; // ecx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  char *v38; // rcx
  int v39; // [rsp+24h] [rbp-74h]
  __int64 v40; // [rsp+28h] [rbp-70h]
  __m128i v41; // [rsp+38h] [rbp-60h]

  v2 = (unsigned int)a2;
  Monitor = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = 1;
  MonitorLogicalDPI = 96;
  v7 = *(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 16LL) + 56 * v2;
  v40 = *(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 16LL);
  MonitorPhysicalDPI = 96;
  v9 = *(HDEV *)(v7 + 40);
  v41 = *(__m128i *)(((unsigned int)DrvIsUniformSpaceMapping(v40) != 0 ? 0x14 : 0) + v7 + 56);
  DisplayDC = (HDC)GreCreateDisplayDC(v9, 0, 0);
  v13 = v41.m128i_i32[0];
  v14 = _mm_cvtsi128_si32(_mm_srli_si128(v41, 4));
  v39 = v14;
  if ( DisplayDC )
  {
    if ( (GreGetDeviceCaps(DisplayDC, 0x5Eu) & 0x4000) != 0 )
    {
      v5 = 0;
    }
    else
    {
      MonitorLogicalDPI = GetMonitorLogicalDPI((__int64)v9);
      MonitorPhysicalDPI = GetMonitorPhysicalDPI((__int64)v9);
    }
    GrepDeleteDC(DisplayDC, 0x400000u);
    if ( !v5 )
    {
      goto LABEL_5;
    }
    v13 = v41.m128i_i32[0];
  }
  if ( !v14 && !v13 )
  {
    v15 = 1;
    v36 = W32GetUserSessionState(v11, v10);
    MonitorDpiInfo = *(struct _REFCOUNTED_DPI_INFORMATION **)(v36 + 58704);
    *(_QWORD *)(v36 + 58704) = 0LL;
    goto LABEL_17;
  }
LABEL_5:
  v15 = 0;
  MonitorDpiInfo = CreateMonitorDpiInfo();
  if ( !MonitorDpiInfo )
  {
    return 0LL;
  }
LABEL_17:
  if ( !Monitor )
  {
    if ( v15 )
    {
      v37 = W32GetUserSessionState(v17, v16);
      Monitor = *(struct tagMONITOR **)(v37 + 58696);
      *(_QWORD *)(v37 + 58696) = 0LL;
    }
    else
    {
      Monitor = CreateMonitor(v17, v16, v19);
      if ( !Monitor )
      {
        GreDeleteFastMutex((char *)MonitorDpiInfo);
        return 0LL;
      }
    }
  }
  *(_WORD *)(*((_QWORD *)Monitor + 5) + 64LL) = MonitorLogicalDPI;
  if ( (unsigned int)DrvIsUniformSpaceMapping(v40) )
  {
    MonitorLogicalDPI = *(_WORD *)(v40 + 32);
  }
  *(_WORD *)(*((_QWORD *)Monitor + 5) + 60LL) = MonitorLogicalDPI;
  v29 = *((_QWORD *)Monitor + 5);
  *((_WORD *)Monitor + 36) = MonitorPhysicalDPI;
  *(_WORD *)(v29 + 84) = *(_WORD *)(v7 + 92);
  v30 = (_DWORD *)*((_QWORD *)Monitor + 16);
  if ( v30 )
  {
    --*v30;
    v38 = (char *)*((_QWORD *)Monitor + 16);
    if ( !*(_DWORD *)v38 )
    {
      GreDeleteFastMutex(v38);
    }
    *((_QWORD *)Monitor + 16) = 0LL;
  }
  GetMonitorDpiInfo(
    (__int64)v9,
    v15,
    (struct tagRECT *)(*((_QWORD *)Monitor + 5) + 28LL),
    (struct _REFCOUNTED_DPI_INFORMATION *)((char *)MonitorDpiInfo + 4));
  *(_DWORD *)MonitorDpiInfo = 1;
  *((_QWORD *)Monitor + 16) = MonitorDpiInfo;
  v31 = *((_QWORD *)Monitor + 5);
  v32 = *(_DWORD *)(v31 + 24);
  if ( v5 )
  {
    v33 = v32 | 1;
  }
  else
  {
    v33 = v32 & 0xFFFFFFFE;
  }
  *(_DWORD *)(v31 + 24) = v33;
  v34 = *((_QWORD *)Monitor + 5);
  v35 = *(_QWORD *)(v34 + 28) - v41.m128i_i64[0];
  if ( !v35 )
  {
    v35 = *(_QWORD *)(v34 + 36) - v41.m128i_i64[1];
  }
  if ( v35 )
  {
    *(_DWORD *)(v34 + 44) += v41.m128i_i32[0] - *(_DWORD *)(v34 + 28);
    *(_DWORD *)(*((_QWORD *)Monitor + 5) + 48LL) += v39 - *(_DWORD *)(*((_QWORD *)Monitor + 5) + 32LL);
    *(_DWORD *)(*((_QWORD *)Monitor + 5) + 52LL) += v41.m128i_i32[2] - *(_DWORD *)(*((_QWORD *)Monitor + 5) + 36LL);
    *(_DWORD *)(*((_QWORD *)Monitor + 5) + 56LL) += v41.m128i_i32[3] - *(_DWORD *)(*((_QWORD *)Monitor + 5) + 40LL);
  }
  *(_DWORD *)(*((_QWORD *)Monitor + 5) + 28LL) = v41.m128i_i32[0];
  *(_DWORD *)(*((_QWORD *)Monitor + 5) + 32LL) = v39;
  *(_QWORD *)(*((_QWORD *)Monitor + 5) + 36LL) = v41.m128i_i64[1];
  *(_DWORD *)(*((_QWORD *)Monitor + 5) + 68LL) = *(_DWORD *)(v7 + 56);
  *(_DWORD *)(*((_QWORD *)Monitor + 5) + 72LL) = *(_DWORD *)(v7 + 60);
  *(_DWORD *)(*((_QWORD *)Monitor + 5) + 76LL) = *(_DWORD *)(v7 + 64);
  *(_DWORD *)(*((_QWORD *)Monitor + 5) + 80LL) = *(_DWORD *)(v7 + 68);
  if ( v5 )
  {
    v21 = v9;
  }
  else
  {
    v21 = *(HDEV *)v40;
  }
  *((_QWORD *)Monitor + 10) = v21;
  v22 = *((_QWORD *)Monitor + 5);
  *((_QWORD *)Monitor + 11) = v9;
  v23 = *(_DWORD *)(v22 + 44);
  if ( *(_DWORD *)(v22 + 52) < v23 )
  {
    *(_DWORD *)(v22 + 52) = v23;
  }
  v24 = *((_QWORD *)Monitor + 5);
  v25 = *(_DWORD *)(v24 + 48);
  if ( *(_DWORD *)(v24 + 56) < v25 )
  {
    *(_DWORD *)(v24 + 56) = v25;
  }
  if ( !IntersectRect(
          (LPRECT)(*((_QWORD *)Monitor + 5) + 44LL),
          (const RECT *)(*((_QWORD *)Monitor + 5) + 44LL),
          (const RECT *)(*((_QWORD *)Monitor + 5) + 28LL)) )
  {
    v26 = (_DWORD *)*((_QWORD *)Monitor + 5);
    v26[11] = v26[7];
    *(_DWORD *)(*((_QWORD *)Monitor + 5) + 48LL) = v26[8];
    *(_DWORD *)(*((_QWORD *)Monitor + 5) + 52LL) = v26[9];
    v27 = *((_QWORD *)Monitor + 5);
    *(_DWORD *)(v27 + 56) = v26[10];
  }
  if ( v15 )
  {
    v28 = W32GetUserSessionState(v27, v26);
    tagKERNELDISPLAYINFO::SharedMixedObjectPointerFieldpMonitorPrimary<tagMONITOR>::operator=(
      (_QWORD *)(*(_QWORD *)(v28 + 44480) + 104LL),
      (__int64)Monitor);
  }
  return Monitor;
}
