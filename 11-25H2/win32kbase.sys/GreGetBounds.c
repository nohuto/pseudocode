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

_BOOL8 __fastcall GreGetBounds(__int64 a1, __m128i *a2, __int64 a3, __int64 a4)
{
  char v4; // si
  unsigned int v6; // r14d
  __int64 v7; // r9
  _DWORD *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // edi
  unsigned __int64 v14; // rdx
  __int64 v15; // r11
  __int64 v16; // r10
  unsigned int v17; // r9d
  __int64 v18; // rcx
  __int64 v19; // r10
  __int64 v20; // rax
  __int64 v21; // r9
  __int64 v22; // r9
  unsigned int v23; // r8d
  __int64 v24; // rcx
  __int64 v25; // r10
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  BOOL v30; // esi
  HDC v31; // rdi
  __int64 SessionState; // rax
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v36; // rax
  __m128i v37; // xmm2
  unsigned __int64 v38; // r10
  int v39; // r11^4
  __int64 v40; // rcx
  int v41; // eax
  int v42; // eax
  int v43; // eax
  int v44; // eax
  int v45; // eax
  __m128i v46; // [rsp+28h] [rbp-29h] BYREF
  __int64 v47; // [rsp+38h] [rbp-19h]
  _DWORD *v48; // [rsp+48h] [rbp-9h] BYREF
  int v49; // [rsp+50h] [rbp-1h]
  __int64 v50; // [rsp+58h] [rbp+7h]
  __int64 v51; // [rsp+60h] [rbp+Fh]
  int v52; // [rsp+68h] [rbp+17h]
  _OWORD v53[2]; // [rsp+70h] [rbp+1Fh] BYREF
  int v54; // [rsp+B8h] [rbp+67h] BYREF

  v4 = a3;
  v6 = a1;
  v7 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v51 = 0LL;
  v48 = 0LL;
  v49 = 0;
  v52 = 0;
  v50 = v7;
  memset(v53, 0, sizeof(v53));
  PushThreadGuardedObject(
    v53,
    (__int64)&v48,
    (__int64)UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic);
  v8 = 0LL;
  v46.m128i_i64[0] = 0LL;
  v46.m128i_i32[2] = 0;
  v46.m128i_i16[6] = 0;
  v13 = 1;
  v47 = *(_QWORD *)(W32GetSessionState(v10, v9, v11, v12) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v46, (unsigned __int16)v6 | (v6 >> 8) & 0xFF0000, 1);
  if ( v46.m128i_i32[2] )
  {
    if ( *(_BYTE *)(v46.m128i_i64[0] + 14) == 1 && *(_WORD *)(v46.m128i_i64[0] + 12) == HIWORD(v6) )
    {
      v14 = *(unsigned int *)v46.m128i_i64[0];
      v15 = *(_QWORD *)(v47 + 5672);
      if ( (unsigned int)v14 >= 0x10000 )
      {
        if ( *(_DWORD *)v15 <= 0x10000u )
        {
          v14 = (unsigned __int16)v14;
        }
        else
        {
          v16 = *(_QWORD *)(v15 + 16);
          v17 = *(_DWORD *)(v16 + 2056);
          if ( (unsigned __int16)v14 >= v17 + ((*(unsigned __int16 *)(v16 + 2) + 0xFFFF) << 16) )
          {
            v21 = 0LL;
          }
          else
          {
            if ( (unsigned __int16)v14 >= v17 )
            {
              v18 = (((unsigned __int16)v14 - v17) >> 16) + 1;
            }
            else
            {
              v18 = 0LL;
            }
            v19 = *(_QWORD *)(v16 + 8 * v18 + 8);
            if ( (_DWORD)v18 )
            {
              v20 = (unsigned __int16)v14 + ((1 - (_DWORD)v18) << 16) - v17;
            }
            else
            {
              v20 = (unsigned __int16)v14;
            }
            v21 = 0LL;
            if ( (unsigned int)v20 < *(_DWORD *)(v19 + 20) )
            {
              v21 = *(_QWORD *)v19 + 24 * v20;
            }
          }
          if ( *(unsigned __int8 *)(v21 + 13) == WORD1(v14) )
          {
            v14 = (unsigned __int16)v14;
          }
        }
      }
      v22 = *(_QWORD *)(v15 + 16);
      v23 = *(_DWORD *)(v22 + 2056);
      if ( (unsigned int)v14 >= v23 + ((*(unsigned __int16 *)(v22 + 2) + 0xFFFF) << 16) )
      {
        goto LABEL_57;
      }
      if ( (unsigned int)v14 >= v23 )
      {
        v24 = (((unsigned int)v14 - v23) >> 16) + 1;
      }
      else
      {
        v24 = 0LL;
      }
      v25 = *(_QWORD *)(v22 + 8 * v24 + 8);
      if ( (_DWORD)v24 )
      {
        v14 = ((1 - (_DWORD)v24) << 16) - v23 + (unsigned int)v14;
      }
      if ( (unsigned int)v14 >= *(_DWORD *)(v25 + 20) )
      {
LABEL_57:
        v8 = 0LL;
      }
      else
      {
        v8 = *(_DWORD **)(*(_QWORD *)(**(_QWORD **)(v25 + 24) + 8 * (v14 >> 8)) + 16LL * (unsigned __int8)v14 + 8);
      }
      ++v8[2];
    }
    else
    {
      v46.m128i_i8[13] = 1;
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v46);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v46);
  v48 = v8;
  v46 = 0LL;
  if ( v8 )
  {
    if ( (v4 & 1) != 0 )
    {
      v43 = v8[9];
      if ( (v4 & 4) != 0 )
      {
        v44 = v43 | 0x40;
      }
      else
      {
        v44 = v43 | 0x20;
      }
      v8[9] = v44;
      v8 = v48;
    }
    else if ( (v4 & 2) != 0 )
    {
      v45 = v8[9];
      if ( (v4 & 4) != 0 )
      {
        v8[9] = v45 & 0xFFFFFFBF;
        v26 = v4 & 4;
        v8 = v48;
LABEL_33:
        v36 = *((_QWORD *)v8 + 148);
        if ( v36 )
        {
          if ( (v4 & 3) == 0 )
          {
            v29 = *(unsigned int *)(v36 + 60);
            v28 = (unsigned int)_mm_cvtsi128_si32(*(__m128i *)(v36 + 52));
            v46 = *(__m128i *)(v36 + 52);
            if ( (_DWORD)v28 != (_DWORD)v29 )
            {
              v38 = v46.m128i_u64[1];
              v39 = v46.m128i_i32[1];
              v27 = HIDWORD(v46.m128i_i64[1]);
              if ( v46.m128i_i32[1] != v46.m128i_i32[3] )
              {
LABEL_36:
                if ( (_DWORD)v28 != (_DWORD)v29 )
                {
                  v27 = HIDWORD(v38);
                  if ( v39 != HIDWORD(v38) && (int)v28 < (int)v29 && v39 < SHIDWORD(v38) )
                  {
                    if ( a2 )
                    {
                      v40 = v8[10] & 1;
                      v41 = v8[2 * v40 + 254];
                      v28 = (unsigned int)(v41 + v28);
                      v29 = (unsigned int)(v41 + v29);
                      v46.m128i_i32[0] = v28;
                      v42 = v8[2 * v40 + 255];
                      v46.m128i_i32[1] += v42;
                      v46.m128i_i32[3] += v42;
                      v46.m128i_i32[2] = v29;
                      *a2 = v46;
                    }
                    v13 = 0;
                    if ( (_DWORD)v26 )
                    {
                      v8[270] = 0x7FFFFFFF;
                      v48[271] = 0x7FFFFFFF;
                      v27 = 0x80000000LL;
                      v48[272] = 0x80000000;
                      v48[273] = 0x80000000;
                    }
                    else
                    {
                      v8[266] = 0x7FFFFFFF;
                      v48[267] = 0x7FFFFFFF;
                      v27 = 0x80000000LL;
                      v48[268] = 0x80000000;
                      v48[269] = 0x80000000;
                    }
                    v8 = v48;
                  }
                }
                goto LABEL_26;
              }
            }
          }
        }
        v37 = *(__m128i *)(v8 + 270);
        v29 = (unsigned int)v8[272];
        v38 = *((_QWORD *)v8 + 136);
LABEL_35:
        v39 = v37.m128i_i32[1];
        v28 = (unsigned int)_mm_cvtsi128_si32(v37);
        v46 = v37;
        goto LABEL_36;
      }
      v8[9] = v45 & 0xFFFFFFDF;
      v26 = v4 & 4;
      v8 = v48;
LABEL_55:
      v37 = *(__m128i *)(v8 + 266);
      v29 = (unsigned int)v8[268];
      v38 = *((_QWORD *)v8 + 134);
      goto LABEL_35;
    }
    v26 = v4 & 4;
    if ( (v4 & 4) != 0 )
    {
      goto LABEL_33;
    }
    goto LABEL_55;
  }
LABEL_26:
  v30 = v13 == 0;
  if ( v8 )
  {
    v54 = 0;
    v31 = *(HDC *)v8;
    SessionState = W32GetSessionState(v27, v26, v28, v29);
    HmgDecrementShareReferenceCountExFastOpt(
      *(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88),
      (struct _BASEOBJECT *)v8,
      &v54);
    if ( v54 )
    {
      GrepDeleteDC(v31, 0x2000000LL, v33, v34);
    }
  }
  PopThreadGuardedObject(v53);
  return v30;
}
