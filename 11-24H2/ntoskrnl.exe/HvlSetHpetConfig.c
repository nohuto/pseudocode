/*
 * XREFs of HvlSetHpetConfig
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpHandleInsufficientMemory
 *     HvlpHvStatusIsInsufficientMemory
 *     HvlpReleaseHypercallPage
 *     memset_0
 */

__int64 __fastcall HvlSetHpetConfig(int a1, __int64 a2, char a3, _OWORD *a4)
{
  unsigned int v8; // edi
  _QWORD *v9; // rax
  __int64 v10; // rdx
  __int16 v11; // bx
  __int64 result; // rax
  _QWORD *v13; // rbx
  _QWORD *v14; // rax
  __int64 v15; // r8
  __int64 v16; // rdx
  _OWORD *v17; // rsi
  __int128 v18; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v19; // [rsp+30h] [rbp-D0h]
  __int64 v20; // [rsp+38h] [rbp-C8h]
  __int128 v21; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h]
  __int64 v23; // [rsp+58h] [rbp-A8h]
  _BYTE v24[32]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v25[2064]; // [rsp+80h] [rbp-80h] BYREF

  v19 = 0LL;
  LODWORD(v20) = 0;
  v22 = 0LL;
  LODWORD(v23) = 0;
  v24[31] = 0;
  v18 = 0LL;
  v21 = 0LL;
  memset_0(v24, 0, 0x82FuLL);
  v8 = 0;
  while ( 1 )
  {
    v9 = HvlpAcquireHypercallPage((__int64)&v18, 1, (__int64)v24, 40LL);
    v10 = v20;
    *(_DWORD *)v9 = 6;
    *((_DWORD *)v9 + 4) = a1;
    v9[3] = a2;
    *((_BYTE *)v9 + 32) = a3;
    v11 = HvcallInitiateHypercall(111LL, v10, 0LL);
    HvlpReleaseHypercallPage((unsigned int *)&v18);
    if ( !HvlpHvStatusIsInsufficientMemory(v11) )
    {
      break;
    }
    result = HvlpHandleInsufficientMemory(v11);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  if ( v11 )
  {
    return 3221225473LL;
  }
  v13 = HvlpAcquireHypercallPage((__int64)&v18, 1, (__int64)v24, 16LL);
  v14 = HvlpAcquireHypercallPage((__int64)&v21, 2, (__int64)v25, 1032LL, v18, v19);
  v15 = v23;
  v16 = v20;
  v17 = v14;
  *(_DWORD *)v13 = 7;
  if ( (unsigned __int16)HvcallInitiateHypercall(123LL, v16, v15) )
  {
    v8 = -1073741823;
  }
  else
  {
    *a4 = *v17;
  }
  HvlpReleaseHypercallPage((unsigned int *)&v21);
  HvlpReleaseHypercallPage((unsigned int *)&v18);
  return v8;
}
