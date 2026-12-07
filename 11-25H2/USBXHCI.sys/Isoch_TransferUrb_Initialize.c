/*
 * XREFs of Isoch_TransferUrb_Initialize
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_DDqDDDD
 */

__int64 __fastcall Isoch_TransferUrb_Initialize(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  unsigned int v5; // ebp
  _DWORD *v8; // rdi
  __int64 v9; // r10
  signed __int64 v10; // rdx
  unsigned int v11; // r14d
  unsigned int v12; // r8d
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rtt
  int v15; // eax
  unsigned int v16; // ecx
  unsigned int v17; // r14d
  unsigned int v18; // edx
  unsigned int v19; // ecx
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r10
  signed __int64 v23; // rdx
  unsigned int v24; // edi
  unsigned int v25; // r8d
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rtt
  int v28; // eax
  unsigned int v29; // ecx
  unsigned int v30; // edi
  int v31; // edx
  unsigned int v33; // eax
  unsigned int v34; // eax
  int MessageGuid; // [rsp+20h] [rbp-68h]
  __int64 v36; // [rsp+28h] [rbp-60h]

  v4 = *(_QWORD *)(a2 + 48);
  v5 = 0;
  if ( *(_WORD *)(v4 + 2) == 56 )
  {
LABEL_2:
    v8 = (_DWORD *)(v4 + 36);
  }
  else
  {
    switch ( *(_WORD *)(v4 + 2) )
    {
      case '9':
      case ':':
        v8 = (_DWORD *)(v4 + 52);
        break;
      default:
        goto LABEL_2;
    }
  }
  if ( (*(_DWORD *)(v4 + 32) & 4) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 40);
    v10 = (signed __int64)(SharedUserData.TickCountQuad * *(unsigned int *)(v9 + 844)) / 10000;
    v11 = (unsigned int)(**(_DWORD **)(*(_QWORD *)(v9 + 88) + 40LL) + 1) >> 3;
    v12 = v11 & 0x7FF;
    _m_prefetchw((const void *)(v9 + 832));
    v13 = *(_QWORD *)(v9 + 832);
    do
    {
      v14 = v13;
      v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 832), v13, v13);
    }
    while ( v14 != v13 );
    v15 = v10 + ((_DWORD)v13 << 11) - (v13 >> 21);
    v16 = v15 & 0x7FF;
    v17 = v15 ^ ((unsigned __int16)v15 ^ (unsigned __int16)v11) & 0x7FF;
    if ( v16 < v12 )
    {
      v34 = v17 - 2048;
      if ( v12 - v16 <= 0x400 )
      {
        v34 = v17;
      }
      v17 = v34;
    }
    else if ( v16 - v12 > 0x400 )
    {
      v17 += 2048;
    }
    _InterlockedExchange64(
      (volatile __int64 *)(v9 + 832),
      ((unsigned __int64)v17 >> 11) | ((v10 - (v17 & 0x7FF)) << 21));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_D(
        *(PVOID *)(v9 + 72),
        5u,
        4u,
        0xD9u,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        v17);
    }
    if ( *(_BYTE *)(a1 + 342)
      || ((v18 = *(_DWORD *)(a1 + 368),
           *(_DWORD *)(v4 + 128) = v18,
           (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 48) + 20LL) - 2) > 1)
        ? (v19 = 255)
        : (v19 = 1024),
          v17 > v18 && v17 - v18 > v19) )
    {
      *(_BYTE *)(a1 + 341) = 1;
      *(_DWORD *)(v4 + 128) = v17 + 5;
      *(_DWORD *)(a1 + 368) = v17 + 5;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 368) = *(_DWORD *)(v4 + 128);
  }
  *(_DWORD *)(a1 + 368) += (unsigned int)(*(_DWORD *)(a1 + 364) + *(_DWORD *)(v4 + 132) - 1) / *(_DWORD *)(a1 + 364);
  v20 = 0;
  *v8 = 0;
  for ( *(_DWORD *)(v4 + 136) = 0; v20 < *(_DWORD *)(v4 + 132); *(_DWORD *)(v4 + 12 * v21 + 148) = -1 )
  {
    v21 = v20++;
  }
  v22 = *(_QWORD *)(a1 + 40);
  v23 = (signed __int64)(SharedUserData.TickCountQuad * *(unsigned int *)(v22 + 844)) / 10000;
  v24 = (unsigned int)(**(_DWORD **)(*(_QWORD *)(v22 + 88) + 40LL) + 2) >> 3;
  v25 = v24 & 0x7FF;
  _m_prefetchw((const void *)(v22 + 832));
  v26 = *(_QWORD *)(v22 + 832);
  do
  {
    v27 = v26;
    v26 = _InterlockedCompareExchange64((volatile signed __int64 *)(v22 + 832), v26, v26);
  }
  while ( v27 != v26 );
  v28 = v23 + ((_DWORD)v26 << 11) - (v26 >> 21);
  v29 = v28 & 0x7FF;
  v30 = v28 ^ ((unsigned __int16)v28 ^ (unsigned __int16)v24) & 0x7FF;
  if ( v29 < v25 )
  {
    v33 = v30 - 2048;
    if ( v25 - v29 <= 0x400 )
    {
      v33 = v30;
    }
    v30 = v33;
  }
  else if ( v29 - v25 > 0x400 )
  {
    v30 += 2048;
  }
  _InterlockedExchange64((volatile __int64 *)(v22 + 832), ((unsigned __int64)v30 >> 11) | ((v23 - (v30 & 0x7FF)) << 21));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    LODWORD(v36) = v30;
    WPP_RECORDER_SF_D(
      *(PVOID *)(v22 + 72),
      5u,
      4u,
      0xD9u,
      (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
      v36);
  }
  v31 = *(_DWORD *)(v4 + 128) - v30;
  if ( v31 <= 0 )
  {
    v31 = v30 - *(_DWORD *)(v4 + 128);
  }
  if ( v31 > 1024 )
  {
    v5 = -1073741823;
  }
  else
  {
    *(_BYTE *)(a1 + 342) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDqDDDD(
      *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
      *(unsigned int *)(*(_QWORD *)(a1 + 56) + 160LL),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
      a4,
      MessageGuid,
      *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL),
      *(_QWORD *)(a2 + 24));
  }
  return v5;
}
