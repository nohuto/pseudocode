/*
 * XREFs of ZippCdeReadCfh @ 0x180363F54
 * Callers:
 *     ZipCdeRead @ 0x180363818 (ZipCdeRead.c)
 * Callees:
 *     LogErrorFxn @ 0x180361664 (LogErrorFxn.c)
 *     Alloc @ 0x180361D4C (Alloc.c)
 *     Free @ 0x180361DE8 (Free_ea_180361DE8.c)
 *     Read @ 0x180361E20 (Read.c)
 *     Seek @ 0x180361E68 (Seek.c)
 *     ZippCdeReadFh @ 0x180364238 (ZippCdeReadFh.c)
 */

__int64 __fastcall ZippCdeReadCfh(
        __int64 a1,
        _QWORD *a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        __int64 a6)
{
  __int64 v7; // r12
  unsigned __int16 *v8; // rsi
  __int64 v9; // rdi
  unsigned __int64 v10; // r14
  int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // ebx
  int Fh; // eax
  int v15; // edx
  bool v16; // zf
  int v17; // edx
  __int64 *v18; // r14
  __int64 v19; // rcx
  unsigned __int16 v20; // r8
  int v21; // r10d
  unsigned __int16 i; // ax
  unsigned __int16 *v24; // [rsp+68h] [rbp+10h] BYREF

  v24 = 0LL;
  v7 = a1;
  v8 = 0LL;
  if ( !a2 || (v9 = a6) == 0 )
  {
    v21 = -2147024809;
    goto LABEL_32;
  }
  if ( a5 < a3 || a4 > 0xFFFFFFFF || a5 - a3 >= a4 || (v10 = a3 - a5 + a4, v10 < 0x2E) )
  {
    v13 = -2147483637;
    v15 = -2147483637;
    goto LABEL_33;
  }
  v11 = Alloc(a1, 0x2EuLL, &v24);
  v13 = v11;
  if ( v11 >= 0 )
  {
    v11 = Seek((__int64)a2, a5);
    v13 = v11;
    if ( v11 >= 0 )
    {
      v8 = v24;
      Fh = Read(a2);
      v13 = Fh;
      if ( Fh >= 0 )
      {
        *(_DWORD *)v9 = *(_DWORD *)v8;
        *(_WORD *)(v9 + 4) = v8[2];
        Fh = ZippCdeReadFh(v8, 46LL, 6LL, v9 + 8);
        v13 = Fh;
        if ( Fh >= 0 )
        {
          v16 = *(_DWORD *)v9 == 33639248;
          a1 = v8[16];
          *(_WORD *)(v9 + 56) = a1;
          *(_WORD *)(v9 + 58) = v8[17];
          *(_WORD *)(v9 + 60) = v8[18];
          *(_DWORD *)(v9 + 64) = *(_DWORD *)(v8 + 19);
          *(_DWORD *)(v9 + 68) = *(_DWORD *)(v8 + 21);
          if ( !v16
            || (v17 = *(unsigned __int16 *)(v9 + 32), v10 < (unsigned int)a1 + v17 + *(unsigned __int16 *)(v9 + 34) + 46) )
          {
            v15 = -2147024883;
            v13 = -2147024883;
            goto LABEL_33;
          }
          if ( !(_WORD)v17 )
            goto LABEL_26;
          v18 = (__int64 *)(v9 + 40);
          Fh = Alloc(v7, (unsigned int)(v17 + 1), (_QWORD *)(v9 + 40));
          v13 = Fh;
          if ( Fh >= 0 )
          {
            Fh = Read(a2);
            v13 = Fh;
            if ( Fh >= 0 )
            {
              *(_BYTE *)(*(unsigned __int16 *)(v9 + 32) + *v18) = 0;
              v19 = *v18;
              v20 = *(_WORD *)(v9 + 32);
              if ( !*v18 )
              {
                LogErrorFxn(0LL, -2147024809);
LABEL_32:
                v15 = v21;
                v13 = v21;
                goto LABEL_33;
              }
              for ( i = 0; i < v20; ++i )
              {
                if ( !*(_BYTE *)(i + v19) )
                  break;
                if ( *(_BYTE *)(i + v19) == 92 )
                  *(_BYTE *)(i + v19) = 47;
              }
LABEL_26:
              if ( !*(_WORD *)(v9 + 34)
                || (Fh = Alloc(v7, *(unsigned __int16 *)(v9 + 34), (_QWORD *)(v9 + 48)), v13 = Fh, Fh >= 0)
                && (Fh = Read(a2), v13 = Fh, Fh >= 0) )
              {
                v13 = 0;
                goto LABEL_34;
              }
            }
          }
        }
      }
      v15 = Fh;
LABEL_33:
      LogErrorFxn(a1, v15);
      goto LABEL_34;
    }
  }
  LogErrorFxn(v12, v11);
  v8 = v24;
LABEL_34:
  Free(v7, v8);
  return v13;
}
