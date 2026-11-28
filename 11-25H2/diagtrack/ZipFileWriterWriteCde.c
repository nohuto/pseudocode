/*
 * XREFs of ZipFileWriterWriteCde @ 0x180350068
 * Callers:
 *     ZipWriterWriteCd @ 0x18034F780 (ZipWriterWriteCd.c)
 * Callees:
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 *     LogErrorFxn @ 0x18034F728 (LogErrorFxn.c)
 *     Alloc @ 0x18034FE0C (Alloc.c)
 *     Free @ 0x18034FEA8 (Free_ea_18034FEA8.c)
 *     Write @ 0x18034FFF4 (Write.c)
 */

__int64 __fastcall ZipFileWriterWriteCde(__int64 a1, _QWORD *a2, unsigned __int64 a3, _QWORD *a4)
{
  __int64 v5; // rcx
  char *v6; // rsi
  int v7; // ebp
  int *v8; // r15
  int *v9; // r12
  unsigned __int16 v10; // r14
  unsigned int v11; // ebx
  int v12; // eax
  __int64 v13; // rcx
  __int16 v14; // ax
  __int64 v15; // rbx
  int v16; // eax
  int v17; // edx
  int v19; // [rsp+30h] [rbp-68h]
  int v20; // [rsp+34h] [rbp-64h]
  unsigned int v21; // [rsp+38h] [rbp-60h]
  void *v22; // [rsp+40h] [rbp-58h] BYREF
  int v23; // [rsp+A0h] [rbp+8h]

  v5 = 0LL;
  v22 = 0LL;
  v6 = 0LL;
  if ( !a1 || !a2 || !a4 )
  {
    v11 = -2147024809;
    goto LABEL_22;
  }
  v7 = -1;
  if ( *(_QWORD *)(a1 + 32) >= 0xFFFFFFFFuLL
    || (v8 = (int *)(a1 + 40), *(_QWORD *)(a1 + 40) >= 0xFFFFFFFFuLL)
    || (v9 = (int *)(a1 + 48), *(_QWORD *)(a1 + 48) >= 0xFFFFFFFFuLL) )
  {
    v20 = 1;
    v8 = (int *)(a1 + 40);
    v9 = (int *)(a1 + 48);
    v23 = -1;
    v10 = 28;
    v19 = -1;
  }
  else
  {
    v10 = 0;
    v7 = *(_DWORD *)(a1 + 32);
    v23 = *v8;
    v19 = *v9;
    v20 = 0;
  }
  v5 = (unsigned int)*(unsigned __int16 *)(a1 + 24) + 46;
  v21 = v5 + v10;
  if ( a3 > ~(unsigned __int64)v21 )
  {
    v11 = -2147483637;
LABEL_22:
    v17 = v11;
    goto LABEL_23;
  }
  v12 = Alloc(*(_QWORD *)(a1 + 8), v21, &v22);
  v11 = v12;
  if ( v12 >= 0 )
  {
    v6 = (char *)v22;
    memset_0(v22, 0, v21);
    *(_DWORD *)v6 = 33639248;
    *((_WORD *)v6 + 2) = 45;
    *((_WORD *)v6 + 3) = 45;
    v14 = 8;
    *((_WORD *)v6 + 4) = 0;
    if ( !*(_DWORD *)(a1 + 56) || *(_DWORD *)(a1 + 60) )
      v14 = 0;
    *((_WORD *)v6 + 5) = v14;
    *((_WORD *)v6 + 6) = *(_WORD *)(a1 + 64);
    *((_WORD *)v6 + 7) = *(_WORD *)(a1 + 66);
    *((_DWORD *)v6 + 4) = *(_DWORD *)(a1 + 28);
    *((_DWORD *)v6 + 5) = v7;
    *((_DWORD *)v6 + 6) = v23;
    *((_WORD *)v6 + 14) = *(_WORD *)(a1 + 24);
    *((_WORD *)v6 + 15) = v10;
    *((_WORD *)v6 + 16) = 0;
    *((_WORD *)v6 + 17) = 0;
    *((_WORD *)v6 + 18) = 0;
    *(_DWORD *)(v6 + 38) = 0;
    *(_DWORD *)(v6 + 42) = v19;
    memcpy_0(v6 + 46, *(const void **)(a1 + 16), *(unsigned __int16 *)(a1 + 24));
    v15 = (__int64)&v6[*(unsigned __int16 *)(a1 + 24) + 46];
    if ( v20 )
    {
      *(_WORD *)v15 = 1;
      *(_WORD *)(v15 + 2) = v10 - 4;
      *(_QWORD *)(v15 + 4) = *(_QWORD *)v8;
      *(_QWORD *)(v15 + 12) = *(_QWORD *)(a1 + 32);
      *(_QWORD *)(v15 + 20) = *(_QWORD *)v9;
    }
    v16 = Write(a2, v21, (__int64)v6);
    v11 = v16;
    if ( v16 < 0 )
    {
      v17 = v16;
LABEL_23:
      LogErrorFxn(v5, v17);
      goto LABEL_24;
    }
    v11 = 0;
    *a4 = v21 + a3;
  }
  else
  {
    LogErrorFxn(v13, v12);
    v6 = (char *)v22;
  }
LABEL_24:
  Free(*(_QWORD *)(a1 + 8), v6);
  return v11;
}
