/*
 * XREFs of ?_DeferWindowPosAndBand@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@W4WindowBandOptions@@@Z
 * Callers:
 *     _lambda_febfd44819ec4f1448c7d434538d8b97_::operator()
 *     NtUserDeferWindowPosAndBand
 * Callees:
 *     ?_DeferWindowPos@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@@Z
 *     ?IsValidBandForProcess@@YA_NPEBUtagPROCESSINFO@@W4ZBID@@PEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IAMThreadAccessGranted
 *     IsValidBand
 *     UserSetLastError
 */

__int64 __fastcall _DeferWindowPosAndBand(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        unsigned int a8,
        int a9,
        char a10)
{
  int v14; // ebx
  int v15; // edi
  unsigned int v16; // ecx
  int v17; // ebp
  int v18; // edx
  int v19; // eax
  int v20; // r8d
  __int64 *v22; // rsi
  int v23; // eax
  int v24; // ecx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  int v29; // ecx
  int v30; // edx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9

  if ( (a10 & 1) != 0 )
  {
    v17 = a9;
    v22 = (__int64 *)PtiCurrent(a1, (__int64)a2);
    if ( (unsigned __int64)a3 - 2 <= 0xFFFFFFFFFFFFFFFBuLL )
    {
      v29 = *(_DWORD *)(a3[5] + 236LL);
      if ( v29 != a9 && *(_DWORD *)(a2[5] + 236LL) != v29 )
      {
        goto LABEL_25;
      }
    }
    v14 = 0;
    v15 = 1;
    if ( (a10 & 2) == 0 )
    {
      LOBYTE(v23) = IAMThreadAccessGranted((const struct tagTHREADINFO *)v22);
      if ( !v23 )
      {
        goto LABEL_25;
      }
    }
    if ( !(unsigned int)IsValidBand(a9) )
    {
      goto LABEL_43;
    }
    if ( !IsValidBandForProcess(v22[58], a9, 0LL) || a9 == 15 || (v25 = a2[5], *(_DWORD *)(v25 + 236) == 15) )
    {
LABEL_25:
      v24 = 5;
LABEL_26:
      UserSetLastError(v24);
      return 0LL;
    }
    v26 = a2[3];
    v27 = 0LL;
    if ( v26 )
    {
      v28 = *(_QWORD *)(v26 + 8);
      if ( v28 )
      {
        v27 = *(_QWORD *)(v28 + 24);
      }
    }
    if ( a2[13] != v27 || *(char *)(v25 + 20) < 0 )
    {
      goto LABEL_43;
    }
    if ( (unsigned __int64)a3 > 1 )
    {
      if ( (unsigned __int64)a3 < 0xFFFFFFFFFFFFFFFEuLL )
      {
        if ( *(_DWORD *)(a3[5] + 236LL) != a9 )
        {
          v30 = *(_DWORD *)(a1 + 28) - 1;
          v31 = v30;
          v32 = 168LL * v30;
          while ( v31 >= 0 )
          {
            v33 = *(_QWORD *)(a1 + 40);
            if ( *(_QWORD *)(v32 + v33) == *a3 )
            {
              if ( *(_DWORD *)(168LL * v30 + v33 + 152) != a9 )
              {
                goto LABEL_43;
              }
              break;
            }
            --v30;
            --v31;
            v32 -= 168LL;
          }
          if ( v30 == -1 )
          {
            goto LABEL_43;
          }
        }
      }
      else if ( a9 != 1 )
      {
        goto LABEL_43;
      }
    }
    v16 = a8 & 0xFFF9FBFF | 0x60000;
  }
  else
  {
    v14 = 0;
    v15 = 0;
    PtiCurrent(a1, (__int64)a2);
    v16 = a8;
    v17 = 0;
  }
  if ( ((v15 != 0 ? -394240 : -1024) & v16) != 0 )
  {
LABEL_43:
    v24 = 87;
    goto LABEL_26;
  }
  if ( (v16 & 2) != 0 )
  {
    v18 = a5;
  }
  else
  {
    if ( a4 > 0x7FFF )
    {
      a4 = 0x7FFF;
    }
    else if ( a4 < -32768 )
    {
      a4 = -32768;
    }
    v18 = a5;
    if ( a5 > 0x7FFF )
    {
      v18 = 0x7FFF;
    }
    else if ( a5 < -32768 )
    {
      v18 = -32768;
    }
  }
  v19 = a6;
  if ( (v16 & 1) != 0 )
  {
    v14 = a7;
  }
  else
  {
    if ( a6 < 0 )
    {
      v19 = 0;
    }
    else if ( a6 > 0x7FFF )
    {
      v19 = 0x7FFF;
    }
    v20 = a7;
    if ( a7 >= 0 )
    {
      if ( a7 > 0x7FFF )
      {
        v20 = 0x7FFF;
      }
      v14 = v20;
    }
  }
  return _DeferWindowPos(a1, (__int64)a2, (__int64)a3, a4, v18, v19, v14, v16, v17);
}
