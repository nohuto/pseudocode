/*
 * XREFs of LfsReadRestart @ 0x1401F6010
 * Callers:
 *     LfsRestartLogFile @ 0x140289974 (LfsRestartLogFile.c)
 * Callees:
 *     LfsIsClientAreaValid @ 0x140128C28 (LfsIsClientAreaValid.c)
 *     LfsIsRestartAreaValid @ 0x140128CD8 (LfsIsRestartAreaValid.c)
 *     LfsIsRestartPageHeaderValid @ 0x1401F63A4 (LfsIsRestartPageHeaderValid.c)
 *     LfsPinOrMapData @ 0x1401F7080 (LfsPinOrMapData.c)
 */

char __fastcall LfsReadRestart(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        char a4,
        __int64 *a5,
        _QWORD *a6,
        PVOID *a7,
        _BYTE *a8,
        _BYTE *a9,
        _BYTE *a10,
        char *a11,
        bool *a12,
        _BYTE *a13,
        _QWORD *a14,
        __int64 a15)
{
  __int64 v15; // r14
  char *v16; // rsi
  PVOID v17; // rcx
  char v18; // r12
  _BYTE *v19; // r15
  char *v21; // rbx
  __int64 v22; // rdi
  __int64 v23; // r9
  __int64 v24; // rax
  int v25; // r8d
  int v26; // r14d
  char v27; // dl
  _DWORD *v28; // rbx
  unsigned int v29; // ebx
  __int64 v30; // r9
  __int64 v31; // rcx
  __int64 v32; // rdi
  int v34; // [rsp+20h] [rbp-88h]
  int v35; // [rsp+28h] [rbp-80h]
  PVOID Bcb; // [rsp+50h] [rbp-58h] BYREF
  _DWORD *v37; // [rsp+58h] [rbp-50h] BYREF
  __int64 v38; // [rsp+60h] [rbp-48h]
  char *v39; // [rsp+68h] [rbp-40h]
  __int64 v42; // [rsp+C0h] [rbp+18h]
  int v43; // [rsp+F0h] [rbp+48h]

  v42 = a3;
  v15 = a1;
  v16 = 0LL;
  v37 = 0LL;
  v17 = 0LL;
  Bcb = 0LL;
  v18 = 0;
  v19 = a10;
  *a10 = 1;
  *a9 = 0;
  *a8 = 0;
  v21 = a11;
  *a11 = 0;
  *a12 = 0;
  *a13 = 0;
  if ( a4 )
  {
    v22 = 0LL;
    v38 = 0LL;
    v43 = 512;
  }
  else
  {
    v22 = 512LL;
    v38 = 512LL;
    v43 = 0;
  }
  while ( 1 )
  {
    v23 = 0x10000LL;
    v24 = a3;
    if ( a3 >= 0x10000 )
      v24 = 0x10000LL;
    if ( v22 >= v24 )
      break;
    LOBYTE(a10) = 0;
    if ( v17 )
    {
      CcUnpinData(v17);
      Bcb = 0LL;
    }
    LOBYTE(v35) = 1;
    LOBYTE(v34) = 1;
    LOBYTE(v23) = 1;
    if ( (int)LfsPinOrMapData(v15, v22, 512LL, v23, v34, v35, &a10, &v37, &Bcb, a15) >= 0 )
    {
      v25 = (int)v37;
      v26 = *v37;
      if ( *v37 == 1146241874 )
      {
        *v19 = 0;
        v17 = Bcb;
        break;
      }
      if ( v26 != 1145784387 && v26 != 1381258066 )
      {
        if ( (*a2 & 0x100) == 0 && v26 != -1 )
          *v19 = 0;
LABEL_33:
        v15 = a1;
        goto LABEL_34;
      }
      *v19 = 0;
      *a5 = v22;
      if ( !(unsigned __int8)LfsIsRestartPageHeaderValid((_DWORD)a2, v22, v25, (_DWORD)v21, (__int64)a13) )
        goto LABEL_26;
      v27 = *v21;
      v28 = v37;
      if ( LfsIsRestartAreaValid((__int64)v37, v27) )
      {
        v16 = (char *)v28 + *((unsigned __int16 *)v28 + 12);
        v39 = v16;
        if ( *a13 || v26 != 1381258066 || *((_WORD *)v16 + 6) == 0xFFFF )
        {
          *a9 = 1;
        }
        else
        {
          v29 = v28[4];
          CcUnpinData(Bcb);
          Bcb = 0LL;
          LOBYTE(v35) = 1;
          LOBYTE(v34) = 1;
          LOBYTE(v30) = 1;
          if ( (int)LfsPinOrMapData(a1, v22, v29, v30, v34, v35, &a10, &v37, &Bcb, a15) >= 0 )
          {
            v28 = v37;
            if ( LfsIsClientAreaValid((__int64)v37, *a11, (char)a10) )
            {
              *a9 = 1;
              v16 = (char *)v28 + *((unsigned __int16 *)v28 + 12);
              v39 = v16;
            }
            goto LABEL_27;
          }
LABEL_26:
          v28 = v37;
        }
      }
LABEL_27:
      if ( v26 == 1145784387 )
      {
        *a12 = 0;
        *a8 = 1;
        v31 = *((_QWORD *)v28 + 1);
LABEL_29:
        *a14 = v31;
        v18 = 1;
        *a7 = Bcb;
        *a6 = v28;
        v17 = 0LL;
        Bcb = 0LL;
        break;
      }
      if ( *a9 )
      {
        *a12 = (v16[14] & 2) != 0;
        v31 = *(_QWORD *)v16;
        goto LABEL_29;
      }
      v21 = a11;
      goto LABEL_33;
    }
LABEL_34:
    v32 = 2 * v22;
    HIDWORD(v38) = HIDWORD(v32);
    LODWORD(v38) = v43 + v32;
    v43 = 0;
    v22 = v38;
    v17 = Bcb;
    a3 = v42;
  }
  if ( v17 )
    CcUnpinData(v17);
  return v18;
}
