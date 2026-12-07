/*
 * XREFs of RtlpHpHeapDestroy
 * Callers:
 *     RtlDestroyHeap
 *     RtlpCreateHeap
 *     RtlpHpHeapCreate
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlpHeapLogRangeDestroy
 *     RtlpHpLargeAllocationDestroy
 *     RtlpHpLfhContextCleanup
 *     RtlpHpMetadataFree
 *     RtlpHpRegisterEnvironment
 *     RtlpHpSegContextCleanup
 *     RtlpHpTlLogVAChange
 *     RtlpHpVaMgrCtxFree
 *     RtlpHpVsContextCleanup
 *     RtlpLogHeapDestroyEvent
 */

int __fastcall RtlpHpHeapDestroy(unsigned __int64 a1)
{
  unsigned __int64 v1; // rbx
  bool v2; // zf
  unsigned __int64 v4; // rcx
  int v5; // esi
  char v6; // al
  __m128i v7; // xmm0
  __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  _BYTE *v10; // rcx
  struct _PEB *v11; // rax
  unsigned __int8 *v12; // rbx
  _BYTE *v13; // rcx
  unsigned __int64 *v14; // rax
  unsigned __int64 v15; // rdi
  _QWORD *v16; // rdx
  __m128i v18; // [rsp+20h] [rbp-20h] BYREF
  __m128i v19; // [rsp+30h] [rbp-10h] BYREF
  __m128i *v20; // [rsp+70h] [rbp+30h] BYREF
  __int64 v21; // [rsp+80h] [rbp+40h] BYREF

  v20 = (__m128i *)a1;
  v21 = 0LL;
  v1 = a1 + 72;
  v2 = (*(_BYTE *)(a1 + 80) & 1) == 0;
  v4 = *(_QWORD *)(a1 + 72);
  if ( !v2 && v4 )
  {
    v4 ^= v1;
  }
  v5 = *(_BYTE *)(v1 + 8) & 1;
  if ( v4 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( *(_QWORD *)v4 )
        {
          v16 = (_QWORD *)v4;
          if ( v5 )
          {
            v4 ^= *(_QWORD *)v4;
          }
          else
          {
            v4 = *(_QWORD *)v4;
          }
          *v16 = 0LL;
        }
        v14 = (unsigned __int64 *)(v4 + 8);
        if ( !*(_QWORD *)(v4 + 8) )
        {
          break;
        }
        if ( v5 )
        {
          v4 ^= *v14;
        }
        else
        {
          v4 = *v14;
        }
        *v14 = 0LL;
      }
      v15 = *(_QWORD *)(v4 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v5 && v15 )
      {
        v15 ^= v4;
      }
      RtlpHpLargeAllocationDestroy(v4, (__int128 *)a1);
      if ( !v15 )
      {
        break;
      }
      v4 = v15;
    }
  }
  v6 = *(_BYTE *)(v1 + 8);
  *(_QWORD *)v1 = 0LL;
  *(_QWORD *)(v1 + 8) = 0LL;
  if ( (v6 & 1) != 0 )
  {
    *(_BYTE *)(v1 + 8) = 1;
  }
  RtlpHpVsContextCleanup((unsigned __int16 *)&v20[44]);
  RtlpHpLfhContextCleanup((__int64)v20[52].m128i_i64);
  RtlpHpSegContextCleanup((__int64)v20[20].m128i_i64);
  RtlpHpSegContextCleanup((__int64)v20[32].m128i_i64);
  v7 = *v20;
  v8 = v20[16].m128i_i64[1] - (_QWORD)v20;
  v21 = v8;
  v2 = (v20[1].m128i_i8[14] & 1) == 0;
  v19 = v7;
  if ( v2 )
  {
    v9 = (unsigned __int64)v20->m128i_u64
       + v8
       - (((unsigned __int64)&v20[0xFFFF].m128i_u64[1] + 7) & 0xFFFFFFFFFFF00000uLL);
    v20 = (__m128i *)(((unsigned __int64)&v20[0xFFFF].m128i_u64[1] + 7) & 0xFFFFFFFFFFF00000uLL);
    v21 = v9;
    if ( v9 )
    {
      RtlpHpVaMgrCtxFree((__int64)&unk_1801D3998, (unsigned __int64 *)&v20, &v21);
      if ( (RtlpHpHeapFeatures & 8) != 0 )
      {
        RtlpHpTlLogVAChange(0x8000, v21, (__int64)v20, 0LL);
      }
    }
  }
  else
  {
    v18 = *v20;
    RtlpHpMetadataFree((unsigned __int64)v20, &v18);
  }
  RtlpHpRegisterEnvironment(&v19, 0);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v10 = (char *)NtCurrentPeb()->SharedData + 558;
  }
  else
  {
    v10 = (_BYTE *)(&SharedUserData + 904);
  }
  if ( *v10 )
  {
    RtlpHeapLogRangeDestroy((__int64)v20);
  }
  LODWORD(v11) = RtlGetCurrentServiceSessionId();
  v12 = (_BYTE *)(&SharedUserData + 896);
  if ( (_DWORD)v11 )
  {
    v11 = NtCurrentPeb();
    v13 = (char *)v11->SharedData + 550;
  }
  else
  {
    v13 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v13 )
  {
    v11 = NtCurrentPeb();
    if ( (v11->TracingFlags & 1) != 0 )
    {
      if ( RtlGetCurrentServiceSessionId() )
      {
        v12 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
      }
      LODWORD(v11) = RtlpLogHeapDestroyEvent((__int64)v20, (void *)*v12);
    }
  }
  return (int)v11;
}
