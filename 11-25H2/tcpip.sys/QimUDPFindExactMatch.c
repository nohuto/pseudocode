/*
 * XREFs of QimUDPFindExactMatch
 * Callers:
 *     IppInspectLocalDatagramsOut
 * Callees:
 *     EQoSDereferenceQoSProfile
 *     EQoSPolicyFindExactMatch
 *     WfpAleInitializeEndpointContextFromParentContext
 */

__int64 __fastcall QimUDPFindExactMatch(__int64 a1, __int16 a2, __int64 a3, __int64 a4, int a5, __int16 a6, __int16 a7)
{
  int v7; // eax
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int128 v18; // [rsp+28h] [rbp-41h] BYREF
  __int128 v19; // [rsp+38h] [rbp-31h]
  __int16 v20; // [rsp+48h] [rbp-21h] BYREF
  int v21; // [rsp+4Ah] [rbp-1Fh]
  __int16 v22; // [rsp+4Eh] [rbp-1Bh]
  __int64 v23; // [rsp+50h] [rbp-19h]
  int v24; // [rsp+58h] [rbp-11h]
  __int16 v25; // [rsp+5Ch] [rbp-Dh]
  __int16 v26; // [rsp+5Eh] [rbp-Bh]
  __int16 v27; // [rsp+60h] [rbp-9h]
  __int16 v28; // [rsp+62h] [rbp-7h]
  int v29; // [rsp+64h] [rbp-5h]
  __int64 v30; // [rsp+68h] [rbp-1h]
  __int64 v31; // [rsp+70h] [rbp+7h]
  __int64 v32; // [rsp+78h] [rbp+Fh]
  __int64 v33; // [rsp+80h] [rbp+17h]
  __int64 v34; // [rsp+88h] [rbp+1Fh]

  v7 = *(_DWORD *)(a1 + 48);
  v21 = 0;
  v22 = 0;
  v28 = 0;
  v12 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  if ( (v7 & 0x200) == 0 )
  {
    WfpAleInitializeEndpointContextFromParentContext(a1);
  }
  v13 = *(_QWORD *)(a1 + 480) + 8LL;
  v14 = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 488) + 224LL) + 8LL);
  if ( (*(_DWORD *)(a1 + 648) & 0x40000000) != 0 )
  {
    v12 = a1 + 664;
  }
  if ( a3 )
  {
    v15 = *(_QWORD *)(a3 + 8);
    v23 = *(_QWORD *)(v15 + 16);
    v24 = *(_DWORD *)(v15 + 56);
  }
  else
  {
    v23 = 0LL;
    v24 = 0;
  }
  v32 = v13;
  v20 = 127;
  v26 = a6;
  v27 = a7;
  v34 = v12;
  v25 = a2;
  v30 = a3;
  v31 = a4;
  v29 = 17;
  v33 = v14;
  EQoSPolicyFindExactMatch((__int64)&v20, (__int64)&v18);
  if ( !*((_QWORD *)&v18 + 1) )
  {
    return 0LL;
  }
  EQoSDereferenceQoSProfile(*((__int64 *)&v18 + 1), v16);
  return v19;
}
