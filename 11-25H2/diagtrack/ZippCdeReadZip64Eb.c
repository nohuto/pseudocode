/*
 * XREFs of ZippCdeReadZip64Eb @ 0x180352498
 * Callers:
 *     ZipCdeRead @ 0x18035189C (ZipCdeRead.c)
 * Callees:
 *     LogErrorFxn @ 0x18034F728 (LogErrorFxn.c)
 *     ZippCdeReadEbh @ 0x18035225C (ZippCdeReadEbh.c)
 */

__int64 __fastcall ZippCdeReadZip64Eb(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        int a4,
        int a5,
        int a6,
        __int16 a7,
        __int64 a8)
{
  __int64 v8; // rsi
  __int64 v11; // rbp
  int Ebh; // eax
  int v13; // edx
  __int64 *v14; // rdx
  __int64 v15; // rax
  _DWORD *v16; // r8
  __int64 v17; // rax
  _DWORD *v18; // r9
  __int64 v19; // rax
  int v20; // eax
  unsigned int v21; // r10d
  int v22; // r10d

  v8 = a3;
  v11 = a1;
  if ( !a1 || !a2 || !a8 )
  {
    v22 = -2147024809;
    goto LABEL_28;
  }
  if ( a3 >= a2 || (a1 = a2 - (unsigned int)a3, (int)a1 < 4) )
  {
    v22 = -2147483637;
LABEL_28:
    v13 = v22;
    goto LABEL_29;
  }
  Ebh = ZippCdeReadEbh(v11, a2, a3, (_WORD *)a8);
  if ( Ebh < 0 )
  {
    v13 = Ebh;
LABEL_29:
    LogErrorFxn(a1, v13);
    return v21;
  }
  a1 = *(unsigned __int16 *)(a8 + 2);
  v14 = (__int64 *)(v11 + v8 + 4);
  if ( (unsigned __int16)(a2 - v8 - 4) < (unsigned __int16)a1 )
  {
LABEL_9:
    v13 = -2147024883;
    goto LABEL_29;
  }
  if ( a4 == -1 )
  {
    if ( (unsigned __int16)a1 < 8u )
      goto LABEL_9;
    v15 = *v14;
    v16 = (_DWORD *)(a8 + 36);
    *(_DWORD *)(a8 + 36) |= 1u;
    ++v14;
    LOWORD(a1) = a1 - 8;
    *(_QWORD *)(a8 + 8) = v15;
  }
  else
  {
    v16 = (_DWORD *)(a8 + 36);
  }
  if ( a5 == -1 )
  {
    if ( (unsigned __int16)a1 < 8u )
      goto LABEL_9;
    v17 = *v14;
    v18 = (_DWORD *)(a8 + 36);
    *v16 |= 2u;
    ++v14;
    LOWORD(a1) = a1 - 8;
    *(_QWORD *)(a8 + 16) = v17;
  }
  else
  {
    v18 = v16;
  }
  if ( a6 == -1 )
  {
    if ( (unsigned __int16)a1 < 8u )
      goto LABEL_9;
    v19 = *v14++;
    *v16 |= 4u;
    LOWORD(a1) = a1 - 8;
    *(_QWORD *)(a8 + 24) = v19;
  }
  if ( a7 == -1 )
  {
    if ( (unsigned __int16)a1 < 4u )
      goto LABEL_9;
    v20 = *(_DWORD *)v14;
    *v18 |= 8u;
    *(_DWORD *)(a8 + 32) = v20;
    LOWORD(a1) = a1 - 4;
  }
  if ( (_WORD)a1 )
    goto LABEL_9;
  return 0;
}
