/*
 * XREFs of ?bTightBoundsToRegion@DEVLOCKOBJ@@QEAAHXZ
 * Callers:
 *     ?GrepPolyPatBlt@@YAHAEAVXDCOBJ@@KPEAU_POLYPATBLT@@KKKKKK@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall DEVLOCKOBJ::bTightBoundsToRegion(DEVLOCKOBJ *this)
{
  __int64 v1; // rax
  unsigned int v3; // edi
  int v4; // ecx
  __m128i v6; // xmm0
  __int64 v7; // rsi
  __int64 v8; // rax
  unsigned __int64 v9; // xmm0_8
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+28h] [rbp-28h] BYREF
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  __m128i v18; // [rsp+38h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 4);
  v3 = 1;
  if ( v1 )
  {
    if ( *((_BYTE *)this + 105) )
    {
      v4 = *(_DWORD *)(v1 + 36);
      if ( (v4 & 0x4000) != 0 && (v4 & 0x40) != 0 )
      {
        if ( *(_QWORD *)(v1 + 472) )
        {
          if ( *(_DWORD *)(v1 + 488) )
          {
            v6 = *(__m128i *)(v1 + 1080);
            v7 = *(_QWORD *)(v1 + 1184);
            v8 = *(_QWORD *)(v1 + 1080);
            v18 = v6;
            v9 = _mm_srli_si128(v6, 8).m128i_u64[0];
            if ( (_DWORD)v8 != (_DWORD)v9 && HIDWORD(v8) != HIDWORD(v9) )
            {
              v15 = 0LL;
              v3 = 0;
              RGNMEMOBJ::vInitialize((__int64)&v15, 112LL);
              RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v15);
              if ( v15 )
              {
                RGNOBJ::vSet((__int64)&v15, (__int64)&v18);
                v10 = *((_QWORD *)this + 4);
                *(_QWORD *)(v10 + 1080) = 0LL;
                *(_QWORD *)(v10 + 1088) = 0LL;
                if ( v7 )
                {
                  v16 = 0LL;
                  RGNMEMOBJ::vInitialize((__int64)&v16, 112LL);
                  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v16);
                  v14 = *(_QWORD *)(*((_QWORD *)this + 4) + 1184LL);
                  v17 = v14;
                  if ( v16 )
                  {
                    if ( v14 )
                    {
                      LOBYTE(v13) = 14;
                      if ( (unsigned int)RGNOBJ::bMerge((__int64)&v16, (__int64)&v17, (__int64)&v15, v13) )
                      {
                        RGNOBJ::vSwap((__int64)&v16, (__int64)&v17);
                        v3 = 1;
                        *(_QWORD *)(*((_QWORD *)this + 4) + 1184LL) = v17;
                      }
                    }
                  }
                  RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v16);
                  RGNOBJ::vDeleteRGNOBJ((__int64)&v16);
                }
                else
                {
                  v11 = *((_QWORD *)this + 4);
                  RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v15);
                  v12 = v15;
                  v3 = 1;
                  v15 = 0LL;
                  *(_QWORD *)(v11 + 1184) = v12;
                }
              }
              RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v15);
              RGNOBJ::vDeleteRGNOBJ((__int64)&v15);
            }
          }
        }
      }
    }
  }
  return v3;
}
