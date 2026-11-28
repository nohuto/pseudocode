/*
 * XREFs of Bbr2OnDataLost @ 0x1401561E4
 * Callers:
 *     TcpSendTrackerRto @ 0x14009F734 (TcpSendTrackerRto.c)
 *     TcpSendTrackerDetectLoss @ 0x1400B8760 (TcpSendTrackerDetectLoss.c)
 * Callees:
 *     bbr2_is_inflight_too_high @ 0x14010493C (bbr2_is_inflight_too_high.c)
 *     bbr2_handle_inflight_too_high @ 0x140156358 (bbr2_handle_inflight_too_high.c)
 */

char __fastcall Bbr2OnDataLost(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ecx
  unsigned int *v5; // r11
  int v6; // eax
  unsigned int v7; // esi
  char v8; // cl
  int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // r9
  _DWORD *v13; // r10
  int v14; // r11d
  __int64 v15; // rdi
  unsigned int v16; // eax
  int v17; // r11d
  int v18; // ebx
  unsigned __int64 v19; // r8
  __int128 v21; // [rsp+20h] [rbp-30h] BYREF
  __int128 v22; // [rsp+30h] [rbp-20h]
  __int64 v23; // [rsp+40h] [rbp-10h]
  int v24; // [rsp+48h] [rbp-8h]

  v4 = *(_DWORD *)(a1 + 324);
  v5 = (unsigned int *)(a1 + 176);
  if ( (v4 & 0x1000) == 0 )
    *(_DWORD *)(a1 + 268) = *(_QWORD *)(a1 + 1072) / (unsigned __int64)*v5;
  *(_DWORD *)(a1 + 264) |= 0x10000000u;
  *(_DWORD *)(a1 + 324) = v4 | 0x1000;
  if ( a3 )
    *(_DWORD *)(a3 + 32) += (*v5 - *(_DWORD *)a2 + *(_DWORD *)(a2 + 4) - 1) / *v5;
  v6 = *(_DWORD *)(a1 + 324);
  if ( (v6 & 1) != 0 )
  {
    if ( *(_DWORD *)(a2 + 60) )
    {
      v7 = *v5;
      v8 = *(_BYTE *)(a2 + 72);
      v24 = 0;
      v23 = 0LL;
      v9 = *(_DWORD *)(a2 + 64) / v7;
      v21 = 0LL;
      HIDWORD(v21) = v9;
      v10 = (*(_DWORD *)(a1 + 1080) - *(_DWORD *)(a2 + 68)) / v7;
      LOBYTE(v24) = v8;
      v22 = 0LL;
      LODWORD(v22) = v10;
      v11 = v10;
      LOBYTE(v6) = bbr2_is_inflight_too_high(a1, (__int64)&v21);
      if ( (_BYTE)v6 )
      {
        v15 = *(unsigned __int8 *)(v12 + 365);
        v16 = (v7 + v13[1] - *v13 - 1) / v7;
        v17 = v14 - v16;
        if ( v17 < 0 || (v18 = v11 - v16, v18 < 0) )
        {
          HIDWORD(v21) = -1;
        }
        else
        {
          v19 = (unsigned __int64)(v15 * v17 + 255) >> 8;
          if ( v18 < v19 )
            HIDWORD(v21) = v17 + ((v19 - v18) << 8) / (unsigned int)(256 - v15);
          else
            HIDWORD(v21) = v17;
        }
        LOBYTE(v6) = bbr2_handle_inflight_too_high(v12);
      }
    }
  }
  return v6;
}
