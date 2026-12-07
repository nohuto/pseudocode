/*
 * XREFs of XilCoreCommonBuffer_RebalanceBuffers
 * Callers:
 *     XilCoreCommonBuffer_RebalanceResources
 * Callees:
 *     WPP_RECORDER_SF_q
 */

void __fastcall XilCoreCommonBuffer_RebalanceBuffers(__int64 a1, __int64 a2)
{
  unsigned int v2; // r15d
  __int64 *v3; // r14
  __int64 *v4; // rbx
  __int64 *v5; // rbp
  unsigned int v8; // r8d
  unsigned int v9; // edx
  unsigned int v10; // eax
  unsigned int v11; // edx
  __int64 *v12; // rcx
  __int64 **v13; // rax
  __int64 **v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 *v17; // rax
  __int64 **v18; // r8
  __int64 v19; // r8
  __int64 v20; // r9
  _QWORD *v21; // rax

  v2 = *(_DWORD *)(a2 + 20);
  v3 = (__int64 *)(a2 + 48);
  v4 = *(__int64 **)(a2 + 48);
  v5 = (__int64 *)(a1 + 184);
  while ( v4 != v3 && *(_DWORD *)(a2 + 28) > v2 )
  {
    if ( *((_BYTE *)v4 + 16) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_q(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          5u,
          8u,
          0x17u,
          (LPGUID)&WPP_2cbb8eaba4893cb9c10a668c9784ba4d_Traceguids,
          v4);
      }
      v10 = *(_DWORD *)(a2 + 4);
      v11 = 0;
      if ( v10 )
      {
        while ( 1 )
        {
          v15 = 13LL * v11;
          v16 = v4[v15 + 4];
          v17 = &v4[v15 + 4];
          if ( *(__int64 **)(v16 + 8) != v17 )
          {
            break;
          }
          v18 = (__int64 **)v4[v15 + 5];
          if ( *v18 != v17 )
          {
            break;
          }
          *v18 = (__int64 *)v16;
          *(_QWORD *)(v16 + 8) = v18;
          v4[v15 + 5] = (__int64)v17;
          v19 = (__int64)&v4[v15 + 10];
          v4[v15 + 4] = (__int64)v17;
          v20 = v4[v15 + 10];
          if ( *(_QWORD *)(v20 + 8) != v19 )
          {
            break;
          }
          v21 = (_QWORD *)v4[v15 + 11];
          if ( *v21 != v19 )
          {
            break;
          }
          *v21 = v20;
          ++v11;
          *(_QWORD *)(v20 + 8) = v21;
          v4[v15 + 11] = v19;
          v4[v15 + 10] = v19;
          v10 = *(_DWORD *)(a2 + 4);
          if ( v11 >= v10 )
          {
            goto LABEL_14;
          }
        }
LABEL_17:
        __fastfail(3u);
      }
LABEL_14:
      *(_QWORD *)(a2 + 24) = _mm_sub_epi32(
                               _mm_loadl_epi64((const __m128i *)(a2 + 24)),
                               _mm_shuffle_epi32(_mm_cvtsi32_si128(v10), 0)).m128i_u64[0];
      v12 = (__int64 *)*v4;
      if ( *(__int64 **)(*v4 + 8) != v4 )
      {
        goto LABEL_17;
      }
      v13 = (__int64 **)v4[1];
      if ( *v13 != v4 )
      {
        goto LABEL_17;
      }
      *v13 = v12;
      v12[1] = (__int64)v13;
      v14 = *(__int64 ***)(a1 + 192);
      if ( *v14 != v5 )
      {
        goto LABEL_17;
      }
      *v4 = (__int64)v5;
      v4[1] = (__int64)v14;
      *v14 = v4;
      *(_QWORD *)(a1 + 192) = v4;
      v4 = v12;
      ++*(_DWORD *)(a1 + 176);
    }
    else
    {
      v8 = *(_DWORD *)(a2 + 4);
      v9 = 0;
      if ( v8 )
      {
        while ( !v4[13 * v9 + 13] )
        {
          if ( ++v9 >= v8 )
          {
            goto LABEL_6;
          }
        }
      }
      else
      {
LABEL_6:
        if ( v9 == v8 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              WPP_RECORDER_SF_q(
                *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
                5u,
                8u,
                0x18u,
                (LPGUID)&WPP_2cbb8eaba4893cb9c10a668c9784ba4d_Traceguids,
                v4);
            }
          }
          *((_BYTE *)v4 + 16) = 1;
          --*(_DWORD *)(a1 + 204);
        }
      }
      v4 = (__int64 *)*v4;
    }
  }
}
