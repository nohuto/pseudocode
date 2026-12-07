/*
 * XREFs of ?UpdateIntObjUsage@@YAXPEAUtagWND@@UtagINTERACTIVECTRL_INFO@@IW4tagINTERACTIVECTRL_PROMOTION_TYPE@@_K@Z
 * Callers:
 *     ?HandleIntObjUsageTelemetry@@YAXPEAURawInputManagerDeviceObject@@PEAUtagWND@@UtagINTERACTIVECTRL_INFO@@IW4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z
 * Callees:
 *     sqrt_0
 */

__int64 __fastcall UpdateIntObjUsage(__int64 a1, __int64 a2, __int16 a3, int a4, __int64 a5)
{
  unsigned int v5; // r13d
  int v6; // edi
  __int64 result; // rax
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rcx
  unsigned __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // edx
  double v22; // xmm1_8
  double v23; // xmm2_8
  unsigned int v24; // eax
  double i; // xmm0_8
  double j; // xmm0_8
  __int64 v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // rcx
  unsigned __int64 v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rbx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rcx
  unsigned __int64 v37; // rbx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // rcx
  unsigned __int64 v43; // rbx
  __int64 v44; // rcx
  __int64 v45; // rbx
  __int64 v46; // rcx
  __int64 UserSessionState; // rax
  int v48; // r14d
  __int64 v49; // rcx
  int v50; // eax
  __int64 v51; // rcx
  int v52; // eax
  __int64 v53; // xmm1_8
  __int64 v54; // [rsp+20h] [rbp-38h]
  __int64 v55; // [rsp+28h] [rbp-30h]
  __int64 v56; // [rsp+68h] [rbp+10h]

  v5 = 2;
  v6 = *(_DWORD *)(a2 + 20) & 2;
  result = W32GetUserSessionState(a1);
  v56 = result;
  v13 = result + 18232;
  if ( (unsigned int)(a4 - 1) <= 1 )
  {
    if ( (a3 & 0x80u) != 0 )
    {
      if ( *(_DWORD *)(result + 18376) )
      {
        *(_QWORD *)(W32GetUserSessionState(v12) + 18344) = a5;
        v43 = *(_QWORD *)(W32GetUserSessionState(v42) + 18344);
        if ( v43 > *(_QWORD *)(W32GetUserSessionState(v44) + 18336) )
        {
          if ( *(_QWORD *)(W32GetUserSessionState(v12) + 18336) )
          {
            v45 = *(_QWORD *)(W32GetUserSessionState(v12) + 18344);
            UserSessionState = W32GetUserSessionState(v46);
            v12 = v6 != 0 ? 0x30 : 0;
            *(_QWORD *)(v12 + v13 + 40) += v45 - *(_QWORD *)(UserSessionState + 18336);
          }
        }
      }
      *(_QWORD *)(W32GetUserSessionState(v12) + 18336) = a5;
      v48 = a4 - 1;
      if ( v48 )
      {
        if ( v48 == 1 )
        {
          v50 = -*(_DWORD *)(a2 + 24);
          if ( *(int *)(a2 + 24) > 0 )
          {
            v50 = *(_DWORD *)(a2 + 24);
          }
          v49 = v6 != 0 ? 0x30 : 0;
          *(_DWORD *)(v49 + v13 + 20) += v50;
        }
      }
      else
      {
        v52 = -*(_DWORD *)(a2 + 24);
        if ( *(int *)(a2 + 24) > 0 )
        {
          v52 = *(_DWORD *)(a2 + 24);
        }
        v51 = v6 != 0 ? 0x30 : 0;
        *(_DWORD *)(v51 + v13 + 16) += v52;
      }
    }
  }
  else
  {
    if ( !a1 )
    {
      return result;
    }
    if ( (a3 & 1) != 0 )
    {
      *(_QWORD *)(W32GetUserSessionState(v12) + 18336) = a5;
      v12 = v6 != 0 ? 0x30 : 0;
      ++*(_DWORD *)(v12 + v13);
    }
    if ( (a3 & 2) != 0 )
    {
      *(_QWORD *)(W32GetUserSessionState(v12) + 18344) = a5;
      v15 = *(_QWORD *)(W32GetUserSessionState(v14) + 18344);
      if ( v15 > *(_QWORD *)(W32GetUserSessionState(v16) + 18336) && *(_QWORD *)(W32GetUserSessionState(v17) + 18336) )
      {
        v18 = *(_QWORD *)(W32GetUserSessionState(v17) + 18344);
        v20 = W32GetUserSessionState(v19);
        v17 = v6 != 0 ? 0x30 : 0;
        *(_QWORD *)(v17 + v13 + 40) += v18 - *(_QWORD *)(v20 + 18336);
      }
      *(_QWORD *)(W32GetUserSessionState(v17) + 18336) = a5;
    }
    if ( (a3 & 0x80u) != 0 )
    {
      v21 = -*(_DWORD *)(a2 + 24);
      if ( *(int *)(a2 + 24) > 0 )
      {
        v21 = *(_DWORD *)(a2 + 24);
      }
      v12 = v6 != 0 ? 0x30 : 0;
      if ( (*(_DWORD *)(a2 + 20) & 4) != 0 )
      {
        *(_DWORD *)(v12 + v13 + 28) += v21;
      }
      else
      {
        *(_DWORD *)(v12 + v13 + 4) += v21;
      }
    }
    if ( (a3 & 0x2000) != 0 && !*(_DWORD *)(W32GetUserSessionState(v12) + 18412) )
    {
      *(_DWORD *)(W32GetUserSessionState(v12) + 18412) = 1;
      v12 = v6 != 0 ? 0x30 : 0;
      ++*(_DWORD *)(v12 + v13 + 24);
    }
    LOBYTE(v12) = (*(_BYTE *)(a2 + 20) & 4) != 0;
    if ( ((unsigned __int8)v12 & ((a3 & 0x1000) != 0)) != 0 )
    {
      v22 = DOUBLE_1_0;
      v54 = *(_QWORD *)(a2 + 12);
      v23 = DOUBLE_1_0;
      v55 = *(_QWORD *)(v56 + 18364);
      v24 = 2;
      for ( i = (double)((int)v54 - (int)v55); ; i = i * i )
      {
        if ( (v24 & 1) != 0 )
        {
          v23 = v23 * i;
        }
        v24 >>= 1;
        if ( !v24 )
        {
          break;
        }
      }
      for ( j = (double)(HIDWORD(v54) - HIDWORD(v55)); ; j = j * j )
      {
        if ( (v5 & 1) != 0 )
        {
          v22 = v22 * j;
        }
        v5 >>= 1;
        if ( !v5 )
        {
          break;
        }
      }
      v27 = v6 != 0 ? 0x30 : 0;
      *(double *)(v27 + v13 + 32) = sqrt_0(v22 + v23) + *(double *)(v27 + v13 + 32);
    }
    if ( (a3 & 0x100) != 0 )
    {
      v28 = v6 != 0 ? 0x30 : 0;
      ++*(_DWORD *)(v28 + v13 + 8);
      *(_DWORD *)(W32GetUserSessionState(v28) + 18412) = 0;
    }
    if ( (a3 & 0x400) != 0 )
    {
      *(_QWORD *)(W32GetUserSessionState(v12) + 18344) = a5;
      v30 = *(_QWORD *)(W32GetUserSessionState(v29) + 18344);
      if ( v30 > *(_QWORD *)(W32GetUserSessionState(v31) + 18336) && *(_QWORD *)(W32GetUserSessionState(v32) + 18336) )
      {
        v33 = *(_QWORD *)(W32GetUserSessionState(v32) + 18344);
        *(_QWORD *)(v13 + 40) += v33 - *(_QWORD *)(W32GetUserSessionState(v34) + 18336);
      }
      *(_QWORD *)(W32GetUserSessionState(v32) + 18336) = a5;
      v35 = v6 != 0 ? 0x30 : 0;
      ++*(_DWORD *)(v35 + v13 + 12);
    }
    if ( (a3 & 0x800) != 0 )
    {
      *(_QWORD *)(W32GetUserSessionState(v12) + 18344) = a5;
      v37 = *(_QWORD *)(W32GetUserSessionState(v36) + 18344);
      if ( v37 > *(_QWORD *)(W32GetUserSessionState(v38) + 18336) )
      {
        if ( *(_QWORD *)(W32GetUserSessionState(v39) + 18336) )
        {
          v40 = *(_QWORD *)(W32GetUserSessionState(v39) + 18344);
          *(_QWORD *)(v13 + 88) += v40 - *(_QWORD *)(W32GetUserSessionState(v41) + 18336);
        }
      }
      *(_QWORD *)(W32GetUserSessionState(v39) + 18336) = a5;
    }
  }
  v53 = *(_QWORD *)(a2 + 16);
  result = *(unsigned int *)(a2 + 24);
  *(_OWORD *)(v56 + 18352) = *(_OWORD *)a2;
  *(_QWORD *)(v56 + 18368) = v53;
  *(_DWORD *)(v56 + 18376) = result;
  return result;
}
