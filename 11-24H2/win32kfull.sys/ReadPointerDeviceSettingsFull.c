/*
 * XREFs of ReadPointerDeviceSettingsFull
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?CreatePredictionSettings@@YAJPEAUtagDEVICECONFIG_SETTING@@KPEAGK@Z
 *     ?GetCustomFlick@@YAHPEAUtagCUSTOM_FLICK@@@Z
 *     ?GetFlickMap@@YAHPEAUtagFLICK_MAP@@@Z
 *     ?GetPredictionSettings@@YAJPEAUtagDEVICECONFIG_SETTING@@KPEAGK@Z
 *     ?IsFlicksDisabledByGroupPolicy@@YAHXZ
 *     ?LoadPointerDevicePenSettings@@YAHXZ
 */

__int64 __fastcall ReadPointerDeviceSettingsFull(__int64 a1, __int64 a2)
{
  int v3; // esi
  unsigned int v4; // edi
  __int64 UserSessionState; // rax
  const unsigned __int16 *v6; // rdx
  __int64 v7; // rcx
  unsigned __int16 *v8; // r8
  __int64 v9; // rbp
  int v10; // esi
  int v11; // esi
  int v12; // esi
  int v13; // esi
  __int64 v14; // rbp
  __int64 v15; // rcx
  unsigned int v16; // eax
  int v17; // esi
  int v18; // r14d
  __int64 v19; // rcx
  unsigned int v20; // eax
  __int64 v21; // rcx
  int v22; // esi
  _DWORD *v24; // rsi
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  __m128i *v32; // rsi
  __m128i v33; // xmm6
  bool v34; // zf
  __int32 v35; // eax
  int v36; // ecx
  __int32 v37; // eax
  __int32 v38; // eax
  __int32 v39; // eax
  __int32 v40; // eax
  __int32 v41; // eax
  int v42; // eax
  __int32 v43; // eax
  __int32 v44; // eax
  __int32 v45; // eax

  v3 = a1;
  v4 = 0;
  UserSessionState = W32GetUserSessionState(a1);
  v9 = UserSessionState;
  v10 = v3 - 148;
  if ( !v10 )
  {
    if ( !*(_DWORD *)(UserSessionState + 19392) )
    {
      LoadPointerDevicePenSettings(v7);
    }
    v32 = *(__m128i **)(v9 + 19400);
    v33 = v32[6];
    v34 = (unsigned int)IsFlicksDisabledByGroupPolicy(v7) == 0;
    v35 = v32->m128i_i32[3];
    v36 = _mm_cvtsi128_si32(_mm_srli_si128(v33, 12));
    if ( !v34 )
    {
      v36 = 0;
    }
    if ( v35 == -1 )
    {
      v35 = v32->m128i_i32[2];
    }
    *(_DWORD *)a2 = v35;
    v37 = v32[1].m128i_i32[3];
    if ( v37 == -1 )
    {
      v37 = v32[1].m128i_i32[2];
    }
    *(_DWORD *)(a2 + 4) = v37;
    v38 = v32[2].m128i_i32[3];
    if ( v38 == -1 )
    {
      v38 = v32[2].m128i_i32[2];
    }
    *(_DWORD *)(a2 + 8) = v38;
    v39 = v32[3].m128i_i32[3];
    if ( v39 == -1 )
    {
      v39 = v32[3].m128i_i32[2];
    }
    *(_DWORD *)(a2 + 12) = v39;
    v40 = v32[4].m128i_i32[3];
    if ( v40 == -1 )
    {
      v40 = v32[4].m128i_i32[2];
    }
    *(_DWORD *)(a2 + 16) = v40;
    v41 = v32[5].m128i_i32[3];
    if ( v41 == -1 )
    {
      v41 = v32[5].m128i_i32[2];
    }
    *(_DWORD *)(a2 + 20) = v41;
    v42 = v33.m128i_i32[2];
    if ( v36 != -1 )
    {
      v42 = v36;
    }
    *(_DWORD *)(a2 + 24) = v42;
    v43 = v32[7].m128i_i32[3];
    if ( v43 == -1 )
    {
      v43 = v32[7].m128i_i32[2];
    }
    *(_DWORD *)(a2 + 28) = v43;
    v44 = v32[8].m128i_i32[3];
    if ( v44 == -1 )
    {
      v44 = v32[8].m128i_i32[2];
    }
    *(_DWORD *)(a2 + 32) = v44;
    v45 = v32[9].m128i_i32[3];
    if ( v45 == -1 )
    {
      v45 = v32[9].m128i_i32[2];
    }
    *(_DWORD *)(a2 + 36) = v45;
    return 1;
  }
  v11 = v10 - 2;
  if ( !v11 )
  {
    v24 = *(_DWORD **)(UserSessionState + 19224);
    if ( !*(_DWORD *)(UserSessionState + 19216) )
    {
      GetDWORDSettingValues(7LL, *(_QWORD *)(UserSessionState + 19224), 7LL);
    }
    v25 = v24[3];
    if ( v25 == -1 )
    {
      v25 = v24[2];
    }
    *(_DWORD *)a2 = v25;
    v26 = v24[7];
    if ( v26 == -1 )
    {
      v26 = v24[6];
    }
    *(_DWORD *)(a2 + 4) = v26;
    v27 = v24[11];
    if ( v27 == -1 )
    {
      v27 = v24[10];
    }
    *(_DWORD *)(a2 + 8) = v27;
    v28 = v24[15];
    if ( v28 == -1 )
    {
      v28 = v24[14];
    }
    *(_DWORD *)(a2 + 12) = v28;
    v29 = v24[19];
    if ( v29 == -1 )
    {
      v29 = v24[18];
    }
    *(_DWORD *)(a2 + 16) = v29;
    v30 = v24[23];
    if ( v30 == -1 )
    {
      v30 = v24[22];
    }
    *(_DWORD *)(a2 + 20) = v30;
    v31 = v24[27];
    if ( v31 == -1 )
    {
      v31 = v24[26];
    }
    *(_DWORD *)(a2 + 24) = v31;
    return 1;
  }
  v12 = v11 - 2;
  if ( !v12 )
  {
    return GetFlickMap((struct tagFLICK_MAP *)a2);
  }
  v13 = v12 - 2;
  if ( !v13 )
  {
    return GetCustomFlick((GUID *)a2);
  }
  if ( v13 == 2 )
  {
    if ( !*(_DWORD *)(UserSessionState + 19664)
      && (int)CreatePredictionSettings(*(struct tagDEVICECONFIG_SETTING **)(UserSessionState + 19672), v6, v8) >= 0 )
    {
      *(_DWORD *)(v9 + 19664) = 1;
    }
    if ( *(_DWORD *)(v9 + 19664) == 1 )
    {
      v14 = *(_QWORD *)(v9 + 19672);
      GetPredictionSettings((struct tagDEVICECONFIG_SETTING *)v14, v6, v8);
      v16 = *(_DWORD *)(v14 + 12);
      v17 = 60;
      if ( v16 == -1 )
      {
        v18 = *(_DWORD *)(v14 + 8);
      }
      else
      {
        v18 = 60;
        if ( v16 <= 0x3C )
        {
          v18 = *(_DWORD *)(v14 + 12);
        }
      }
      *(_DWORD *)(a2 + 4) = v18;
      *(_DWORD *)(W32GetUserSessionState(v15) + 20104) = v18;
      v20 = *(_DWORD *)(v14 + 28);
      if ( v20 == -1 )
      {
        v17 = *(_DWORD *)(v14 + 24);
      }
      else if ( v20 <= 0x3C )
      {
        v17 = *(_DWORD *)(v14 + 28);
      }
      *(_DWORD *)(a2 + 8) = v17;
      *(_DWORD *)(W32GetUserSessionState(v19) + 20108) = v17;
      v22 = *(_DWORD *)(v14 + 44);
      if ( v22 == -1 )
      {
        v22 = *(_DWORD *)(v14 + 40);
      }
      *(_DWORD *)(a2 + 12) = v22;
      *(_DWORD *)(W32GetUserSessionState(v21) + 20112) = v22;
      return 1;
    }
  }
  return v4;
}
