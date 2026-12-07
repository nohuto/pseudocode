/*
 * XREFs of GreGetBounds
 * Callers:
 *     _GetDCEx
 *     CreateCacheDC
 *     GetMonitorDC
 * Callees:
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     GrepDeleteDC
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

_BOOL8 __fastcall GreGetBounds(__int64 a1, __m128i *a2, char a3)
{
  unsigned int v5; // r14d
  __int64 v6; // r9
  _DWORD *v7; // rbx
  __int64 v8; // rcx
  int v9; // edi
  unsigned __int64 v10; // rdx
  __int64 v11; // r11
  __int64 v12; // r10
  unsigned int v13; // r9d
  __int64 v14; // rcx
  __int64 v15; // r10
  __int64 v16; // rax
  __int64 v17; // r9
  __int64 v18; // r9
  unsigned int v19; // r8d
  __int64 v20; // rcx
  __int64 v21; // r10
  __int64 v22; // rcx
  BOOL v23; // esi
  HDC v24; // rdi
  __int64 SessionState; // rax
  int v27; // edx
  __int64 v28; // rax
  __m128i v29; // xmm2
  int v30; // r9d
  unsigned __int64 v31; // r10
  int v32; // r11^4
  int v33; // r8d
  __int64 v34; // rcx
  int v35; // eax
  __int32 v36; // r9d
  int v37; // eax
  int v38; // eax
  int v39; // eax
  int v40; // eax
  __m128i v41; // [rsp+28h] [rbp-29h] BYREF
  __int64 v42; // [rsp+38h] [rbp-19h]
  _DWORD *v43; // [rsp+48h] [rbp-9h] BYREF
  int v44; // [rsp+50h] [rbp-1h]
  __int64 v45; // [rsp+58h] [rbp+7h]
  __int64 v46; // [rsp+60h] [rbp+Fh]
  int v47; // [rsp+68h] [rbp+17h]
  _OWORD v48[2]; // [rsp+70h] [rbp+1Fh] BYREF
  int v49; // [rsp+B8h] [rbp+67h] BYREF

  v5 = a1;
  v6 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v46 = 0LL;
  v43 = 0LL;
  v44 = 0;
  v47 = 0;
  v45 = v6;
  memset(v48, 0, sizeof(v48));
  PushThreadGuardedObject(
    v48,
    (__int64)&v43,
    (__int64)UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic);
  v7 = 0LL;
  v41.m128i_i64[0] = 0LL;
  v41.m128i_i32[2] = 0;
  v41.m128i_i16[6] = 0;
  v9 = 1;
  v42 = *(_QWORD *)(W32GetSessionState(v8) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v41, (unsigned __int16)v5 | (v5 >> 8) & 0xFF0000, 1);
  if ( v41.m128i_i32[2] )
  {
    if ( *(_BYTE *)(v41.m128i_i64[0] + 14) == 1 && *(_WORD *)(v41.m128i_i64[0] + 12) == HIWORD(v5) )
    {
      v10 = *(unsigned int *)v41.m128i_i64[0];
      v11 = *(_QWORD *)(v42 + 5672);
      if ( (unsigned int)v10 >= 0x10000 )
      {
        if ( *(_DWORD *)v11 <= 0x10000u )
        {
          v10 = (unsigned __int16)v10;
        }
        else
        {
          v12 = *(_QWORD *)(v11 + 16);
          v13 = *(_DWORD *)(v12 + 2056);
          if ( (unsigned __int16)v10 >= v13 + ((*(unsigned __int16 *)(v12 + 2) + 0xFFFF) << 16) )
          {
            v17 = 0LL;
          }
          else
          {
            if ( (unsigned __int16)v10 >= v13 )
            {
              v14 = (((unsigned __int16)v10 - v13) >> 16) + 1;
            }
            else
            {
              v14 = 0LL;
            }
            v15 = *(_QWORD *)(v12 + 8 * v14 + 8);
            if ( (_DWORD)v14 )
            {
              v16 = (unsigned __int16)v10 + ((1 - (_DWORD)v14) << 16) - v13;
            }
            else
            {
              v16 = (unsigned __int16)v10;
            }
            v17 = 0LL;
            if ( (unsigned int)v16 < *(_DWORD *)(v15 + 20) )
            {
              v17 = *(_QWORD *)v15 + 24 * v16;
            }
          }
          if ( *(unsigned __int8 *)(v17 + 13) == WORD1(v10) )
          {
            v10 = (unsigned __int16)v10;
          }
        }
      }
      v18 = *(_QWORD *)(v11 + 16);
      v19 = *(_DWORD *)(v18 + 2056);
      if ( (unsigned int)v10 >= v19 + ((*(unsigned __int16 *)(v18 + 2) + 0xFFFF) << 16) )
      {
        goto LABEL_57;
      }
      if ( (unsigned int)v10 >= v19 )
      {
        v20 = (((unsigned int)v10 - v19) >> 16) + 1;
      }
      else
      {
        v20 = 0LL;
      }
      v21 = *(_QWORD *)(v18 + 8 * v20 + 8);
      if ( (_DWORD)v20 )
      {
        v10 = ((1 - (_DWORD)v20) << 16) - v19 + (unsigned int)v10;
      }
      if ( (unsigned int)v10 >= *(_DWORD *)(v21 + 20) )
      {
LABEL_57:
        v7 = 0LL;
      }
      else
      {
        v7 = *(_DWORD **)(*(_QWORD *)(**(_QWORD **)(v21 + 24) + 8 * (v10 >> 8)) + 16LL * (unsigned __int8)v10 + 8);
      }
      ++v7[2];
    }
    else
    {
      v41.m128i_i8[13] = 1;
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v41);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v41);
  v43 = v7;
  v41 = 0LL;
  if ( v7 )
  {
    if ( (a3 & 1) != 0 )
    {
      v38 = v7[9];
      if ( (a3 & 4) != 0 )
      {
        v39 = v38 | 0x40;
      }
      else
      {
        v39 = v38 | 0x20;
      }
      v7[9] = v39;
      v7 = v43;
    }
    else if ( (a3 & 2) != 0 )
    {
      v40 = v7[9];
      if ( (a3 & 4) != 0 )
      {
        v7[9] = v40 & 0xFFFFFFBF;
        v27 = a3 & 4;
        v7 = v43;
LABEL_33:
        v28 = *((_QWORD *)v7 + 148);
        if ( v28 )
        {
          if ( (a3 & 3) == 0 )
          {
            v30 = *(_DWORD *)(v28 + 60);
            v33 = _mm_cvtsi128_si32(*(__m128i *)(v28 + 52));
            v41 = *(__m128i *)(v28 + 52);
            if ( v33 != v30 )
            {
              v31 = v41.m128i_u64[1];
              v32 = v41.m128i_i32[1];
              v22 = HIDWORD(v41.m128i_i64[1]);
              if ( v41.m128i_i32[1] != v41.m128i_i32[3] )
              {
LABEL_36:
                if ( v33 != v30 )
                {
                  v22 = HIDWORD(v31);
                  if ( v32 != HIDWORD(v31) && v33 < v30 && v32 < SHIDWORD(v31) )
                  {
                    if ( a2 )
                    {
                      v34 = v7[10] & 1;
                      v35 = v7[2 * v34 + 254];
                      v36 = v35 + v30;
                      v41.m128i_i32[0] = v35 + v33;
                      v37 = v7[2 * v34 + 255];
                      v41.m128i_i32[1] += v37;
                      v41.m128i_i32[3] += v37;
                      v41.m128i_i32[2] = v36;
                      *a2 = v41;
                    }
                    v9 = 0;
                    if ( v27 )
                    {
                      v7[270] = 0x7FFFFFFF;
                      v43[271] = 0x7FFFFFFF;
                      v22 = 0x80000000LL;
                      v43[272] = 0x80000000;
                      v43[273] = 0x80000000;
                    }
                    else
                    {
                      v7[266] = 0x7FFFFFFF;
                      v43[267] = 0x7FFFFFFF;
                      v22 = 0x80000000LL;
                      v43[268] = 0x80000000;
                      v43[269] = 0x80000000;
                    }
                    v7 = v43;
                  }
                }
                goto LABEL_26;
              }
            }
          }
        }
        v29 = *(__m128i *)(v7 + 270);
        v30 = v7[272];
        v31 = *((_QWORD *)v7 + 136);
LABEL_35:
        v32 = v29.m128i_i32[1];
        v33 = _mm_cvtsi128_si32(v29);
        v41 = v29;
        goto LABEL_36;
      }
      v7[9] = v40 & 0xFFFFFFDF;
      v27 = a3 & 4;
      v7 = v43;
LABEL_55:
      v29 = *(__m128i *)(v7 + 266);
      v30 = v7[268];
      v31 = *((_QWORD *)v7 + 134);
      goto LABEL_35;
    }
    v27 = a3 & 4;
    if ( (a3 & 4) != 0 )
    {
      goto LABEL_33;
    }
    goto LABEL_55;
  }
LABEL_26:
  v23 = v9 == 0;
  if ( v7 )
  {
    v49 = 0;
    v24 = *(HDC *)v7;
    SessionState = W32GetSessionState(v22);
    HmgDecrementShareReferenceCountExFastOpt(
      *(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88),
      (struct _BASEOBJECT *)v7,
      &v49);
    if ( v49 )
    {
      GrepDeleteDC(v24, 0x2000000u);
    }
  }
  PopThreadGuardedObject(v48);
  return v23;
}
