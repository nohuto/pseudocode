/*
 * XREFs of WppTraceCallback @ 0x1800391F0
 * Callers:
 *     <none>
 * Callees:
 *     HidClassWppEnableCallback @ 0x180022864 (HidClassWppEnableCallback.c)
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 *     memmove @ 0x180028140 (memmove.c)
 *     memset @ 0x180028440 (memset.c)
 */

__int64 __fastcall WppTraceCallback(
        unsigned __int8 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        __int64 a5,
        unsigned int *a6)
{
  unsigned int *v6; // r13
  unsigned int v7; // ebx
  __int64 v10; // rdi
  _DWORD *v11; // rcx
  int *v12; // r14
  bool v13; // zf
  __int64 v14; // rbp
  unsigned int v15; // edi
  __int64 v16; // rax
  const void **v17; // r15
  unsigned int v18; // r14d
  unsigned int v19; // r12d
  _WORD *v20; // rcx
  _DWORD *v21; // rsi
  __int64 v22; // rcx
  __int128 v23; // xmm0
  __int64 v25; // [rsp+30h] [rbp-38h]
  int v26; // [rsp+70h] [rbp+8h] BYREF

  v6 = a6;
  v7 = 0;
  *a6 = 0;
  if ( a1 > 5u )
  {
    if ( a1 == 6 || a1 == 7 )
      return v7;
    if ( a1 == 8 )
    {
      v14 = a5;
      v15 = 0;
      v16 = a5;
      v17 = *(const void ***)(a5 + 32);
      do
      {
        v16 = *(_QWORD *)(v16 + 16);
        ++v15;
      }
      while ( v16 );
      if ( v15 <= 0x3F )
      {
        v18 = 32 * v15 + 24;
        if ( v17 )
        {
          v19 = 32 * v15 + 24;
          v18 += *(unsigned __int16 *)v17 + 2;
        }
        else
        {
          v19 = 0;
        }
        if ( v18 > (unsigned int)a3 )
        {
          v7 = -1073741789;
          if ( (unsigned int)a3 >= 4 )
          {
            *a4 = v18;
            *v6 = 4;
          }
        }
        else
        {
          memset(a4, 0, (unsigned int)a3);
          *a4 = v18;
          a4[2] = v19;
          a4[4] = v15;
          if ( v17 )
          {
            v20 = (_WORD *)((char *)a4 + v19);
            *v20 = *(_WORD *)v17;
            memmove(v20 + 1, v17[1], *(unsigned __int16 *)v17);
          }
          if ( v15 )
          {
            v21 = a4 + 10;
            v22 = v15;
            do
            {
              v23 = *(_OWORD *)*(_QWORD *)(v14 + 8);
              *v21 = 528384;
              v21 += 8;
              *((_OWORD *)v21 - 3) = v23;
              *(_BYTE *)(v14 + 41) = 0;
              *(_DWORD *)(v14 + 44) = 0;
              v14 = *(_QWORD *)(v14 + 16);
              --v22;
            }
            while ( v22 );
          }
          *v6 = v18;
        }
        return v7;
      }
      return (unsigned int)-1073741811;
    }
    return (unsigned int)-1073741808;
  }
  if ( a1 != 5 && (!a1 || a1 != 4) )
    return (unsigned int)-1073741808;
  v10 = a5;
  v26 = 0;
  LODWORD(a6) = 0;
  if ( !a5 )
    return (unsigned int)-1073741163;
  if ( (unsigned int)a3 < 0x30 )
    return (unsigned int)-1073741811;
  do
  {
    v11 = *(_DWORD **)(v10 + 8);
    if ( *v11 == a4[6] && v11[1] == a4[7] && v11[2] == a4[8] && v11[3] == a4[9] )
      break;
    v10 = *(_QWORD *)(v10 + 16);
  }
  while ( v10 );
  if ( !v10 )
    return (unsigned int)-1073741163;
  if ( a1 == 5 )
  {
    v12 = (int *)(v10 + 44);
    *(_BYTE *)(v10 + 41) = 0;
    *(_DWORD *)(v10 + 44) = 0;
    *(_QWORD *)(v10 + 24) = 0LL;
  }
  else
  {
    v13 = WPPTraceSuite == 2;
    v25 = *((_QWORD *)a4 + 1);
    *(_QWORD *)(v10 + 24) = v25;
    if ( v13 )
    {
      if ( !(unsigned int)((__int64 (__fastcall *)(__int64, int *, __int64, unsigned int **, unsigned int *))pfnWppQueryTraceInformation)(
                            3LL,
                            &v26,
                            4LL,
                            &a6,
                            a4) )
        *(_BYTE *)(v10 + 41) = v26;
      v12 = (int *)(v10 + 44);
      v7 = ((__int64 (__fastcall *)(__int64, __int64, __int64, unsigned int **, unsigned int *))pfnWppQueryTraceInformation)(
             2LL,
             v10 + 44,
             4LL,
             &a6,
             a4);
    }
    else
    {
      v12 = (int *)(v10 + 44);
      *(_DWORD *)(v10 + 44) = HIDWORD(v25);
      *(_BYTE *)(v10 + 41) = BYTE2(v25);
    }
  }
  LOBYTE(a3) = a1 != 5;
  HidClassWppEnableCallback(*(_QWORD *)(v10 + 8), *(_QWORD *)(v10 + 24), a3, *v12);
  return v7;
}
