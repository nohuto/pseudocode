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
  int v4; // ebp
  __int64 v5; // rdx
  __int16 MonitorLogicalDPI; // si
  __int64 v7; // r13
  __int16 MonitorPhysicalDPI; // r12
  HDEV v9; // r15
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  HDC DisplayDC; // rbx
  __int32 v16; // eax
  int v17; // r14d
  __int64 v18; // r8
  __int64 v19; // r9
  char v20; // r14
  __int64 v21; // rdx
  __int64 v22; // rcx
  struct _REFCOUNTED_DPI_INFORMATION *MonitorDpiInfo; // rbx
  __int64 v24; // r8
  __int64 v25; // r9
  HDEV v27; // rax
  __int64 v28; // rax
  int v29; // ecx
  __int64 v30; // rax
  int v31; // ecx
  _DWORD *v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  _DWORD *v36; // rax
  __int64 v37; // rax
  int v38; // ecx
  unsigned int v39; // ecx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 UserSessionState; // rax
  __int64 v43; // rax
  char *v44; // rcx
  int v45; // [rsp+24h] [rbp-74h]
  __int64 v46; // [rsp+28h] [rbp-70h]
  __m128i v47; // [rsp+38h] [rbp-60h]

  v2 = (unsigned int)a2;
  Monitor = a1;
  v4 = 1;
  v5 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 44480) + 16LL);
  MonitorLogicalDPI = 96;
  v7 = v5 + 56 * v2;
  v46 = v5;
  MonitorPhysicalDPI = 96;
  v9 = *(HDEV *)(v7 + 40);
  v47 = *(__m128i *)(((unsigned int)DrvIsUniformSpaceMapping(v5, v5, v10, v11) != 0 ? 0x14 : 0) + v7 + 56);
  DisplayDC = (HDC)GreCreateDisplayDC(v9, 0LL, 0LL, v12);
  v16 = v47.m128i_i32[0];
  v17 = _mm_cvtsi128_si32(_mm_srli_si128(v47, 4));
  v45 = v17;
  if ( DisplayDC )
  {
    if ( (GreGetDeviceCaps(DisplayDC, 0x5Eu) & 0x4000) != 0 )
    {
      v4 = 0;
    }
    else
    {
      MonitorLogicalDPI = GetMonitorLogicalDPI((__int64)v9);
      MonitorPhysicalDPI = GetMonitorPhysicalDPI((__int64)v9);
    }
    GrepDeleteDC(DisplayDC, 0x400000LL, v18, v19);
    if ( !v4 )
    {
      goto LABEL_5;
    }
    v16 = v47.m128i_i32[0];
  }
  if ( !v17 && !v16 )
  {
    v20 = 1;
    UserSessionState = W32GetUserSessionState(v14, v13);
    MonitorDpiInfo = *(struct _REFCOUNTED_DPI_INFORMATION **)(UserSessionState + 58704);
    *(_QWORD *)(UserSessionState + 58704) = 0LL;
    goto LABEL_17;
  }
LABEL_5:
  v20 = 0;
  MonitorDpiInfo = CreateMonitorDpiInfo();
  if ( !MonitorDpiInfo )
  {
    return 0LL;
  }
LABEL_17:
  if ( !Monitor )
  {
    if ( v20 )
    {
      v43 = W32GetUserSessionState(v22, v21);
      Monitor = *(struct tagMONITOR **)(v43 + 58696);
      *(_QWORD *)(v43 + 58696) = 0LL;
    }
    else
    {
      Monitor = CreateMonitor();
      if ( !Monitor )
      {
        GreDeleteFastMutex((char *)MonitorDpiInfo);
        return 0LL;
      }
    }
  }
  *(_WORD *)(*((_QWORD *)Monitor + 5) + 64LL) = MonitorLogicalDPI;
  if ( (unsigned int)DrvIsUniformSpaceMapping(v46, v21, v24, v25) )
  {
    MonitorLogicalDPI = *(_WORD *)(v46 + 32);
  }
  *(_WORD *)(*((_QWORD *)Monitor + 5) + 60LL) = MonitorLogicalDPI;
  v35 = *((_QWORD *)Monitor + 5);
  *((_WORD *)Monitor + 36) = MonitorPhysicalDPI;
  *(_WORD *)(v35 + 84) = *(_WORD *)(v7 + 92);
  v36 = (_DWORD *)*((_QWORD *)Monitor + 16);
  if ( v36 )
  {
    --*v36;
    v44 = (char *)*((_QWORD *)Monitor + 16);
    if ( !*(_DWORD *)v44 )
    {
      GreDeleteFastMutex(v44);
    }
    *((_QWORD *)Monitor + 16) = 0LL;
  }
  GetMonitorDpiInfo(
    (__int64)v9,
    v20,
    (struct tagRECT *)(*((_QWORD *)Monitor + 5) + 28LL),
    (struct _REFCOUNTED_DPI_INFORMATION *)((char *)MonitorDpiInfo + 4));
  *(_DWORD *)MonitorDpiInfo = 1;
  *((_QWORD *)Monitor + 16) = MonitorDpiInfo;
  v37 = *((_QWORD *)Monitor + 5);
  v38 = *(_DWORD *)(v37 + 24);
  if ( v4 )
  {
    v39 = v38 | 1;
  }
  else
  {
    v39 = v38 & 0xFFFFFFFE;
  }
  *(_DWORD *)(v37 + 24) = v39;
  v40 = *((_QWORD *)Monitor + 5);
  v41 = *(_QWORD *)(v40 + 28) - v47.m128i_i64[0];
  if ( !v41 )
  {
    v41 = *(_QWORD *)(v40 + 36) - v47.m128i_i64[1];
  }
  if ( v41 )
  {
    *(_DWORD *)(v40 + 44) += v47.m128i_i32[0] - *(_DWORD *)(v40 + 28);
    *(_DWORD *)(*((_QWORD *)Monitor + 5) + 48LL) += v45 - *(_DWORD *)(*((_QWORD *)Monitor + 5) + 32LL);
    *(_DWORD *)(*((_QWORD *)Monitor + 5) + 52LL) += v47.m128i_i32[2] - *(_DWORD *)(*((_QWORD *)Monitor + 5) + 36LL);
    *(_DWORD *)(*((_QWORD *)Monitor + 5) + 56LL) += v47.m128i_i32[3] - *(_DWORD *)(*((_QWORD *)Monitor + 5) + 40LL);
  }
  *(_DWORD *)(*((_QWORD *)Monitor + 5) + 28LL) = v47.m128i_i32[0];
  *(_DWORD *)(*((_QWORD *)Monitor + 5) + 32LL) = v45;
  *(_QWORD *)(*((_QWORD *)Monitor + 5) + 36LL) = v47.m128i_i64[1];
  *(_DWORD *)(*((_QWORD *)Monitor + 5) + 68LL) = *(_DWORD *)(v7 + 56);
  *(_DWORD *)(*((_QWORD *)Monitor + 5) + 72LL) = *(_DWORD *)(v7 + 60);
  *(_DWORD *)(*((_QWORD *)Monitor + 5) + 76LL) = *(_DWORD *)(v7 + 64);
  *(_DWORD *)(*((_QWORD *)Monitor + 5) + 80LL) = *(_DWORD *)(v7 + 68);
  if ( v4 )
  {
    v27 = v9;
  }
  else
  {
    v27 = *(HDEV *)v46;
  }
  *((_QWORD *)Monitor + 10) = v27;
  v28 = *((_QWORD *)Monitor + 5);
  *((_QWORD *)Monitor + 11) = v9;
  v29 = *(_DWORD *)(v28 + 44);
  if ( *(_DWORD *)(v28 + 52) < v29 )
  {
    *(_DWORD *)(v28 + 52) = v29;
  }
  v30 = *((_QWORD *)Monitor + 5);
  v31 = *(_DWORD *)(v30 + 48);
  if ( *(_DWORD *)(v30 + 56) < v31 )
  {
    *(_DWORD *)(v30 + 56) = v31;
  }
  if ( !IntersectRect(
          (LPRECT)(*((_QWORD *)Monitor + 5) + 44LL),
          (const RECT *)(*((_QWORD *)Monitor + 5) + 44LL),
          (const RECT *)(*((_QWORD *)Monitor + 5) + 28LL)) )
  {
    v32 = (_DWORD *)*((_QWORD *)Monitor + 5);
    v32[11] = v32[7];
    *(_DWORD *)(*((_QWORD *)Monitor + 5) + 48LL) = v32[8];
    *(_DWORD *)(*((_QWORD *)Monitor + 5) + 52LL) = v32[9];
    v33 = *((_QWORD *)Monitor + 5);
    *(_DWORD *)(v33 + 56) = v32[10];
  }
  if ( v20 )
  {
    v34 = W32GetUserSessionState(v33, v32);
    tagKERNELDISPLAYINFO::SharedMixedObjectPointerFieldpMonitorPrimary<tagMONITOR>::operator=(
      (_QWORD *)(*(_QWORD *)(v34 + 44480) + 104LL),
      (__int64)Monitor);
  }
  return Monitor;
}
