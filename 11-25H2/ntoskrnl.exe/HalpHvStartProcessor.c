/*
 * XREFs of HalpHvStartProcessor
 * Callers:
 *     HalpInterruptStartProcessor
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpHvInitSegRegister
 *     HalpHvStartVirtualProcessor
 *     HalpIsXboxNanovisorPresent
 *     memset_0
 */

__int64 __fastcall HalpHvStartProcessor(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // r10d
  unsigned int v5; // r11d
  unsigned __int16 v6; // dx
  __int64 v7; // r11
  __int64 v8; // r11
  __int64 v9; // r11
  __int64 v10; // r11
  __int64 v11; // r11
  __int64 v12; // r11
  unsigned __int16 v13; // dx
  __int64 v14; // r11
  __int64 v15; // r8
  __int64 v16; // r11
  unsigned int v18[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 (__fastcall *v19)(); // [rsp+30h] [rbp-D0h]
  __int64 v20; // [rsp+38h] [rbp-C8h]
  __int64 v21; // [rsp+40h] [rbp-C0h]
  _BYTE v22[16]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v23[16]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v24[16]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v25[16]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v26[16]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v27[16]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v28[14]; // [rsp+A8h] [rbp-58h] BYREF
  __int16 v29; // [rsp+B6h] [rbp-4Ah]
  _BYTE v30[22]; // [rsp+B8h] [rbp-48h] BYREF
  __int16 v31; // [rsp+CEh] [rbp-32h]
  __int64 v32; // [rsp+D0h] [rbp-30h]
  __int16 v33; // [rsp+DEh] [rbp-22h]
  __int64 v34; // [rsp+E0h] [rbp-20h]
  __int64 v35; // [rsp+E8h] [rbp-18h]
  __int64 v36; // [rsp+F0h] [rbp-10h]
  __int64 v37; // [rsp+F8h] [rbp-8h]
  __int64 v38; // [rsp+100h] [rbp+0h]
  __int64 v39; // [rsp+108h] [rbp+8h]

  v18[0] = 0;
  if ( qword_140FC20E0 )
  {
    v4 = guard_dispatch_icall_no_overrides(a1, v18);
  }
  else if ( HalpIsXboxNanovisorPresent() )
  {
    v18[0] = v5;
    v4 = 0;
  }
  if ( v4 >= 0 )
  {
    memset_0(v22, 0, 0xC8uLL);
    v6 = *(_WORD *)(a3 + 440);
    v19 = HalpLMStubForVM;
    v20 = *(_QWORD *)(a3 + 120);
    v21 = 2LL;
    HalpHvInitSegRegister(a3 + 224, v6, (__int64)v22);
    HalpHvInitSegRegister(v7, *(_WORD *)(a3 + 442), (__int64)v23);
    HalpHvInitSegRegister(v8, *(_WORD *)(a3 + 444), (__int64)v24);
    HalpHvInitSegRegister(v9, *(_WORD *)(a3 + 446), (__int64)v25);
    HalpHvInitSegRegister(v10, *(_WORD *)(a3 + 448), (__int64)v26);
    HalpHvInitSegRegister(v11, *(_WORD *)(a3 + 450), (__int64)v27);
    HalpHvInitSegRegister(v12, *(_WORD *)(a3 + 256), (__int64)v28);
    v13 = *(_WORD *)(a3 + 258);
    v29 |= 2u;
    HalpHvInitSegRegister(v14, v13, (__int64)v30);
    v15 = *(_QWORD *)(a3 + 248);
    v31 = *(_WORD *)(a3 + 246);
    v34 = *(_QWORD *)(v16 + 8);
    v33 = *(_WORD *)(v16 + 6);
    v36 = *(_QWORD *)(a3 + 144);
    v37 = *(_QWORD *)(a3 + 160);
    v38 = *(_QWORD *)(a3 + 168);
    v35 = *(_QWORD *)(a3 + 136);
    v39 = *(_QWORD *)(a3 + 128);
    v32 = v15;
    return (unsigned int)HalpHvStartVirtualProcessor(v18[0]);
  }
  return (unsigned int)v4;
}
