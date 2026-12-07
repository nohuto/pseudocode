/*
 * XREFs of Bulk_ProcessStreamOnEndpointStopOrHalt
 * Callers:
 *     Bulk_EP_EndpointHalted
 *     Bulk_EP_FSEReceived
 * Callees:
 *     Bulk_FindStage
 *     memmove
 *     WPP_RECORDER_SF_DDDD
 */

__int64 __fastcall Bulk_ProcessStreamOnEndpointStopOrHalt(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // r8
  __int64 v4; // rdi
  __int64 v5; // r11
  __int64 v6; // rsi
  unsigned __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  int v10; // ecx
  unsigned int v11; // r10d
  unsigned int v12; // ecx
  __int64 result; // rax
  int v14; // ett
  unsigned int v15; // [rsp+70h] [rbp+8h] BYREF
  __int64 *v16; // [rsp+78h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 56);
  v3 = 2LL * *(unsigned int *)(a1 + 64);
  v15 = 0;
  v16 = 0LL;
  if ( !Bulk_FindStage(
          a1,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 152) + 32LL) + 16LL) + 8 * v3) & 0xFFFFFFFFFFFFFFF0uLL,
          (__int64 *)&v16,
          &v15)
    || (v4 = (__int64)v16) == 0 )
  {
    _m_prefetchw((const void *)(a1 + 356));
    LODWORD(result) = *(_DWORD *)(a1 + 356);
    do
    {
      v14 = result;
      result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 356), result, result);
    }
    while ( v14 != (_DWORD)result );
    goto LABEL_25;
  }
  v5 = *(_QWORD *)(a1 + 56);
  v6 = *v16;
  v7 = *(_QWORD *)(*(_QWORD *)v5 + 736LL);
  v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 152) + 32LL) + 16LL);
  v9 = (v7 >> 35) & 1;
  if ( v9 )
  {
    if ( (v7 & 0x1000000000LL) == 0 )
    {
      v11 = *(_DWORD *)(v8 + 16LL * *(unsigned int *)(a1 + 64) + 8);
      v12 = v11 >> 8;
      if ( (v7 & 0x200000000000LL) == 0 || (v11 & 0x80u) != 0 )
      {
        goto LABEL_10;
      }
      goto LABEL_9;
    }
  }
  else if ( (v7 & 0x1000000000LL) == 0 )
  {
    v10 = *(_DWORD *)(v8 + 16LL * *(unsigned int *)(a1 + 64) + 8);
LABEL_22:
    v12 = v10 & 0xFFFFFF;
    goto LABEL_10;
  }
  if ( !v9 )
  {
    v10 = *(_DWORD *)(v8 + 16LL * *(unsigned int *)(a1 + 64) + 12);
    goto LABEL_22;
  }
LABEL_9:
  v12 = 0;
LABEL_10:
  if ( (v7 & 0x10000000000LL) != 0 )
  {
    v12 += *(_DWORD *)(v8 + 16LL * *(unsigned int *)(a1 + 64) + 12) & 0x1FFFF;
  }
  if ( v12 > *((_DWORD *)v16 + 10) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDD(
        *(PVOID *)(v5 + 88),
        3u,
        0xEu,
        0xCu,
        (LPGUID)&WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
        *(_DWORD *)(v5 + 160),
        *(_DWORD *)(a1 + 64),
        v12);
    }
    v12 = 0;
  }
  *(_DWORD *)(v6 + 108) += v12;
  if ( (*(_DWORD *)(*(_QWORD *)(v6 + 48) + 32LL) & 1) != 0 && *(_DWORD *)(v6 + 76) == 2 )
  {
    memmove(*(void **)(v4 + 64), *(const void **)(*(_QWORD *)(v4 + 72) + 16LL), v12);
  }
  result = v15;
LABEL_25:
  *(_DWORD *)(a1 + 360) = result;
  return result;
}
