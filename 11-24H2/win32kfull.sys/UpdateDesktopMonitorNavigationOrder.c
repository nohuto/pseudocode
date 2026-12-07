/*
 * XREFs of ?UpdateDesktopMonitorNavigationOrder@@YAXXZ
 * Callers:
 *     SortMonitorsInSpatialOrder
 * Callees:
 *     GetMonitorWorkRectForDpi
 */

void __fastcall UpdateDesktopMonitorNavigationOrder(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // esi
  unsigned __int64 v3; // rcx
  __int64 v4; // rcx
  _QWORD *v5; // r14
  _QWORD *i; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rbp
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  _QWORD *v12; // rbx
  __m128i *MonitorWorkRectForDpi; // rax
  unsigned __int64 v14; // xmm0_8
  signed int v15; // r8d
  unsigned int v16; // r8d
  __int64 UserSessionState; // rax
  _QWORD *v18; // rax
  __m128i v19[2]; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0LL;
  v2 = 255;
  v3 = 8LL * ***(unsigned int ***)(W32GetUserSessionState(a1) + 44480);
  if ( v3 <= 0xFFFFFFFF )
  {
    v5 = (_QWORD *)Win32AllocPoolZInit((unsigned int)v3, 1835101525LL);
    if ( v5 )
    {
      for ( i = *(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v4) + 44480) + 112LL); i; i = (_QWORD *)i[7] )
      {
        v7 = i[5];
        if ( (*(_DWORD *)(v7 + 24) & 1) != 0 && (unsigned int)v1 < ***(_DWORD ***)(W32GetUserSessionState(v7) + 44480) )
        {
          v5[v1] = i;
          i[12] = 0LL;
          i[13] = 0LL;
          v1 = (unsigned int)(v1 + 1);
        }
      }
      qsort(v5, (unsigned int)v1, 8uLL, MonitorCoordComp);
      v9 = 0LL;
      v10 = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v8) + 44480) + 152LL);
      v10[1] = v10;
      *v10 = v10;
      if ( !(_DWORD)v1 )
      {
        goto LABEL_11;
      }
      do
      {
        v11 = v5[v9];
        v12 = (_QWORD *)(v11 + 96);
        MonitorWorkRectForDpi = GetMonitorWorkRectForDpi(v19, v11, 0x60u);
        v14 = _mm_srli_si128(*MonitorWorkRectForDpi, 8).m128i_u64[0];
        v15 = HIDWORD(v14) - HIDWORD(MonitorWorkRectForDpi->m128i_i64[0]);
        if ( (int)(v14 - MonitorWorkRectForDpi->m128i_i64[0]) < v15 )
        {
          v15 = v14 - MonitorWorkRectForDpi->m128i_i64[0];
        }
        v16 = (unsigned int)v15 >> 1;
        if ( v2 < v16 )
        {
          v16 = v2;
        }
        v2 = v16;
        UserSessionState = W32GetUserSessionState(MonitorWorkRectForDpi->m128i_i64[0]);
        v10 = (_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 152LL);
        v18 = *(_QWORD **)(*(_QWORD *)(UserSessionState + 44480) + 160LL);
        if ( (_QWORD *)*v18 != v10 )
        {
          __fastfail(3u);
        }
        *v12 = v10;
        v9 = (unsigned int)(v9 + 1);
        v12[1] = v18;
        *v18 = v12;
        v10[1] = v12;
      }
      while ( (unsigned int)v9 < (unsigned int)v1 );
      if ( v2 == -1 )
      {
        *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v10) + 44480) + 144LL) = 0;
      }
      else
      {
LABEL_11:
        *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v10) + 44480) + 144LL) = v2;
      }
      Win32FreePool(v5);
    }
  }
}
