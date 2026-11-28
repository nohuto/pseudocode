/*
 * XREFs of BuildCompatibleIDs @ 0x14002BCB0
 * Callers:
 *     QueryFunctionPdoID @ 0x14002E0E4 (QueryFunctionPdoID.c)
 * Callees:
 *     BuildMSOSCompatibleIDs @ 0x14002BF80 (BuildMSOSCompatibleIDs.c)
 */

__int64 __fastcall BuildCompatibleIDs(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int8 a4,
        wchar_t a5,
        wchar_t a6)
{
  wchar_t v6; // r14
  wchar_t v7; // r15
  wchar_t v8; // r12
  wchar_t v9; // r13
  wchar_t v10; // di
  wchar_t v11; // bx
  wchar_t v12; // bp
  wchar_t v13; // si
  wchar_t v14; // ax
  __int64 v15; // rax
  __int64 v16; // r9
  unsigned int v17; // r10d
  wchar_t *v18; // r8
  _WORD *v19; // rdx
  __int64 v20; // rax
  _WORD *v21; // rcx
  __int128 v22; // xmm1
  wchar_t v23; // ax
  __int16 v24; // ax
  unsigned int v26; // [rsp+68h] [rbp+20h] BYREF

  v26 = 0;
  v6 = NibbleW[a3 & 0xF];
  v7 = NibbleW[(unsigned __int8)a3 >> 4];
  v8 = NibbleW[HIBYTE(a3) & 0xF];
  v9 = NibbleW[(unsigned __int64)a3 >> 12];
  v10 = NibbleW[a4 & 0xF];
  v11 = NibbleW[(unsigned __int64)a4 >> 4];
  v12 = NibbleW[a5 & 0xF];
  v13 = NibbleW[(unsigned __int64)(unsigned __int8)a5 >> 4];
  v14 = NibbleW[a6 & 0xF];
  a5 = NibbleW[(unsigned __int64)(unsigned __int8)a6 >> 4];
  a6 = v14;
  v15 = BuildMSOSCompatibleIDs(a1, a2, 382LL, &v26);
  v16 = v15;
  if ( v15 )
  {
    v17 = v26;
    v18 = aUsbCompatVidNn;
    v19 = (_WORD *)(v15 + 2 * ((unsigned __int64)v26 >> 1));
    v20 = 2LL;
    v21 = v19;
    do
    {
      *(_OWORD *)v21 = *(_OWORD *)v18;
      *((_OWORD *)v21 + 1) = *((_OWORD *)v18 + 1);
      *((_OWORD *)v21 + 2) = *((_OWORD *)v18 + 2);
      *((_OWORD *)v21 + 3) = *((_OWORD *)v18 + 3);
      *((_OWORD *)v21 + 4) = *((_OWORD *)v18 + 4);
      *((_OWORD *)v21 + 5) = *((_OWORD *)v18 + 5);
      *((_OWORD *)v21 + 6) = *((_OWORD *)v18 + 6);
      v21 += 64;
      v22 = *((_OWORD *)v18 + 7);
      v18 += 64;
      *((_OWORD *)v21 - 1) = v22;
      --v20;
    }
    while ( v20 );
    *(_OWORD *)v21 = *(_OWORD *)v18;
    *((_OWORD *)v21 + 1) = *((_OWORD *)v18 + 1);
    *((_OWORD *)v21 + 2) = *((_OWORD *)v18 + 2);
    *((_OWORD *)v21 + 3) = *((_OWORD *)v18 + 3);
    *((_OWORD *)v21 + 4) = *((_OWORD *)v18 + 4);
    *((_OWORD *)v21 + 5) = *((_OWORD *)v18 + 5);
    *((_OWORD *)v21 + 6) = *((_OWORD *)v18 + 6);
    *((_QWORD *)v21 + 14) = *((_QWORD *)v18 + 14);
    *((_DWORD *)v21 + 30) = *((_DWORD *)v18 + 30);
    v21[62] = v18[62];
    v23 = a5;
    v19[149] = a5;
    v19[46] = v23;
    v24 = a6;
    v19[150] = a6;
    v19[47] = v24;
    v19[105] = v9;
    v19[64] = v9;
    v19[15] = v9;
    v19[106] = v8;
    v19[65] = v8;
    v19[16] = v8;
    v19[107] = v7;
    v19[66] = v7;
    v19[17] = v7;
    v19[108] = v6;
    v19[67] = v6;
    v19[18] = v6;
    v19[187] = v11;
    v19[162] = v11;
    v19[129] = v11;
    v19[116] = v11;
    v19[75] = v11;
    v19[26] = v11;
    v19[188] = v10;
    v19[163] = v10;
    v19[130] = v10;
    v19[117] = v10;
    v19[76] = v10;
    v19[27] = v10;
    v19[174] = v13;
    v19[141] = v13;
    v19[87] = v13;
    v19[38] = v13;
    v19[175] = v12;
    v19[142] = v12;
    v19[88] = v12;
    v19[39] = v12;
    *(_WORD *)(v16 + 2 * ((unsigned __int64)(v17 + 382) >> 1)) = 0;
  }
  return v16;
}
