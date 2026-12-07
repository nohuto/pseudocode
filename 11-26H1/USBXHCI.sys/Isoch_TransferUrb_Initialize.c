/*
 * XREFs of Isoch_TransferUrb_Initialize
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_DDqDDDD
 */

__int64 __fastcall Isoch_TransferUrb_Initialize(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rsi
  __int64 v6; // r10
  signed __int64 v7; // rdx
  unsigned int v8; // edi
  unsigned int v9; // r8d
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rtt
  int v12; // ecx
  __int16 v13; // di
  unsigned int v14; // eax
  unsigned int v15; // edi
  unsigned int *v16; // r14
  unsigned int v17; // edx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  __int64 v20; // rdx
  __int64 v21; // r10
  signed __int64 v22; // rdx
  unsigned int v23; // edi
  unsigned int v24; // r8d
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rtt
  int v27; // ecx
  __int16 v28; // di
  unsigned int v29; // eax
  unsigned int v30; // edi
  int v31; // edx
  unsigned int v32; // esi
  int MessageGuid; // [rsp+20h] [rbp-88h]
  __int64 v35; // [rsp+28h] [rbp-80h]

  v2 = *(_QWORD *)(a2 + 48);
  if ( *(_WORD *)(v2 + 2) == 56 )
  {
LABEL_2:
    v5 = 36LL;
  }
  else
  {
    switch ( *(_WORD *)(v2 + 2) )
    {
      case '9':
      case ':':
        v5 = 52LL;
        break;
      default:
        goto LABEL_2;
    }
  }
  if ( (*(_DWORD *)(v2 + 32) & 4) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 40);
    v7 = (signed __int64)(SharedUserData.TickCountQuad * *(unsigned int *)(v6 + 844)) / 10000;
    v8 = (unsigned int)(**(_DWORD **)(*(_QWORD *)(v6 + 88) + 40LL) + 1) >> 3;
    v9 = v8 & 0x7FF;
    _m_prefetchw((const void *)(v6 + 832));
    v10 = *(_QWORD *)(v6 + 832);
    do
    {
      v11 = v10;
      v10 = _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 832), v10, v10);
    }
    while ( v11 != v10 );
    v12 = ((_DWORD)v10 << 11) - (v10 >> 21) + v7;
    v13 = (((_WORD)v10 << 11) - (v10 >> 21) + v7) ^ v8;
    v14 = (((_WORD)v10 << 11) - (unsigned __int16)(v10 >> 21) + (_WORD)v7) & 0x7FF;
    v15 = v12 ^ v13 & 0x7FF;
    if ( v14 < v9 )
    {
      if ( v9 - v14 > 0x400 )
      {
        v15 -= 2048;
      }
    }
    else if ( v14 - v9 > 0x400 )
    {
      v15 += 2048;
    }
    _InterlockedExchange64((volatile __int64 *)(v6 + 832), ((unsigned __int64)v15 >> 11) | ((v7 - (v15 & 0x7FF)) << 21));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_D(
        *(PVOID *)(v6 + 72),
        5u,
        4u,
        0xD9u,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        v15);
    }
    v16 = (unsigned int *)(a1 + 368);
    if ( *(_BYTE *)(a1 + 342)
      || ((v17 = *v16, *(_DWORD *)(v2 + 128) = *v16, (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 48) + 20LL) - 2) > 1)
        ? (v18 = 255)
        : (v18 = 1024),
          v15 > v17 && v15 - v17 > v18) )
    {
      *(_BYTE *)(a1 + 341) = 1;
      *(_DWORD *)(v2 + 128) = v15 + 5;
      *v16 = v15 + 5;
    }
  }
  else
  {
    v16 = (unsigned int *)(a1 + 368);
    *(_DWORD *)(a1 + 368) = *(_DWORD *)(v2 + 128);
  }
  v19 = 0;
  *v16 += (unsigned int)(*(_DWORD *)(a1 + 364) + *(_DWORD *)(v2 + 132) - 1) / *(_DWORD *)(a1 + 364);
  *(_DWORD *)(v2 + v5) = 0;
  *(_DWORD *)(v2 + 136) = 0;
  if ( *(_DWORD *)(v2 + 132) )
  {
    do
    {
      v20 = v19++;
      *(_DWORD *)(v2 + 12 * v20 + 148) = -1;
    }
    while ( v19 < *(_DWORD *)(v2 + 132) );
  }
  v21 = *(_QWORD *)(a1 + 40);
  v22 = (signed __int64)(SharedUserData.TickCountQuad * *(unsigned int *)(v21 + 844)) / 10000;
  v23 = (unsigned int)(**(_DWORD **)(*(_QWORD *)(v21 + 88) + 40LL) + 2) >> 3;
  v24 = v23 & 0x7FF;
  _m_prefetchw((const void *)(v21 + 832));
  v25 = *(_QWORD *)(v21 + 832);
  do
  {
    v26 = v25;
    v25 = _InterlockedCompareExchange64((volatile signed __int64 *)(v21 + 832), v25, v25);
  }
  while ( v26 != v25 );
  v27 = ((_DWORD)v25 << 11) - (v25 >> 21) + v22;
  v28 = (((_WORD)v25 << 11) - (v25 >> 21) + v22) ^ v23;
  v29 = (((_WORD)v25 << 11) - (unsigned __int16)(v25 >> 21) + (_WORD)v22) & 0x7FF;
  v30 = v27 ^ v28 & 0x7FF;
  if ( v29 < v24 )
  {
    if ( v24 - v29 > 0x400 )
    {
      v30 -= 2048;
    }
  }
  else if ( v29 - v24 > 0x400 )
  {
    v30 += 2048;
  }
  _InterlockedExchange64((volatile __int64 *)(v21 + 832), ((unsigned __int64)v30 >> 11) | ((v22 - (v30 & 0x7FF)) << 21));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    LODWORD(v35) = v30;
    WPP_RECORDER_SF_D(
      *(PVOID *)(v21 + 72),
      5u,
      4u,
      0xD9u,
      (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
      v35);
  }
  v31 = *(_DWORD *)(v2 + 128) - v30;
  if ( v31 <= 0 )
  {
    v31 = v30 - *(_DWORD *)(v2 + 128);
  }
  if ( v31 > 1024 )
  {
    v32 = -1073741823;
  }
  else
  {
    v32 = 0;
    *(_BYTE *)(a1 + 342) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDqDDDD(
      *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
      *(unsigned int *)(*(_QWORD *)(a1 + 56) + 160LL),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
      (__int64)&WPP_RECORDER_INITIALIZED,
      MessageGuid,
      *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL),
      *(_QWORD *)(a2 + 24));
  }
  return v32;
}
