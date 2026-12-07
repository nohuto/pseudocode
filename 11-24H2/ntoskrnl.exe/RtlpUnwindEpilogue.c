/*
 * XREFs of RtlpUnwindEpilogue
 * Callers:
 *     RtlpxVirtualUnwind
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     RtlpUnwindOpSlots
 *     RtlpVirtualPopShadowStack
 */

__int64 __fastcall RtlpUnwindEpilogue(
        __int64 a1,
        unsigned __int64 a2,
        unsigned int a3,
        _BYTE *a4,
        __int64 a5,
        __int64 a6)
{
  int v6; // r15d
  int v7; // r13d
  _BYTE *v8; // r12
  unsigned int v9; // r14d
  unsigned int v10; // esi
  unsigned int v11; // edi
  unsigned __int16 v12; // cx
  char v13; // al
  unsigned int v14; // edx
  unsigned int v15; // r15d
  unsigned __int64 v16; // rdx
  int v17; // ecx
  __int64 v18; // r9
  unsigned int v20; // r11d
  unsigned __int64 v21; // r8
  __int64 v22; // rax
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // r8
  __int64 v25; // [rsp+90h] [rbp+8h]
  __int16 v26; // [rsp+90h] [rbp+8h]
  unsigned __int64 v27; // [rsp+98h] [rbp+10h]

  v27 = a2;
  v25 = a1;
  v6 = 0;
  v7 = 0;
  while ( 1 )
  {
    v8 = (_BYTE *)(a1 + *((unsigned int *)a4 + 2));
    if ( a2 <= 0x7FFFFFFEFFFFLL && ((unsigned __int8)v8 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v9 = (unsigned __int8)v8[2];
    v10 = v9;
    v11 = 0;
    if ( v8[2] )
    {
      do
      {
        v12 = *(_WORD *)&v8[2 * v11 + 4];
        v13 = HIBYTE(v12) & 0xF;
        if ( (v12 & 0xF00) == 0 || v13 == 10 )
        {
          break;
        }
        if ( v13 == 2 && (v12 & 0xF000u) == 0 )
        {
          v10 = v11;
        }
        else if ( v10 != v9 )
        {
          v10 = -1;
        }
        if ( (HIBYTE(v12) & 0xF) == 2 || (HIBYTE(v12) & 0xF) == 1 )
        {
          ++v7;
        }
        v11 += RtlpUnwindOpSlots(v12);
      }
      while ( v11 < v9 );
      a2 = v27;
    }
    if ( v11 < v9 || (*v8 & 0x20) == 0 )
    {
      if ( v10 < v9 && v7 == 2 && v11 == v9 )
      {
        v11 = v10;
      }
      v14 = 0;
      while ( 1 )
      {
        v15 = v14;
        if ( v11 >= v9 )
        {
          goto LABEL_21;
        }
        v26 = *(_WORD *)&v8[2 * v11 + 4];
        v20 = HIBYTE(v26) >> 4;
        if ( (v26 & 0xF00) != 0 )
        {
          break;
        }
        if ( v14 >= a3 )
        {
          v21 = *(_QWORD *)(a5 + 152);
          if ( v27 <= 0x7FFFFFFEFFFFLL && (v21 & 3) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          if ( *(_QWORD *)a6 && (v21 < **(_QWORD **)a6 || v21 > **(_QWORD **)(a6 + 8) - 8LL) )
          {
            return 3221225512LL;
          }
          *(_QWORD *)(a5 + 152) += 8LL;
          *(_QWORD *)(a5 + 120 + 8LL * v20) = *(_QWORD *)v21;
          v22 = *(_QWORD *)(a6 + 16);
          if ( v22 )
          {
            *(_QWORD *)(v22 + 8LL * v20 + 128) = v21;
          }
        }
        ++v14;
        if ( v20 >= 8 )
        {
          v14 = v15 + 2;
        }
        ++v11;
      }
      if ( v11 >= v9 )
      {
        goto LABEL_21;
      }
      if ( (HIBYTE(v26) & 0xF) == 2 && !v20 )
      {
        if ( v14 >= a3 )
        {
          *(_QWORD *)(a5 + 152) += 8LL;
        }
        ++v11;
      }
      if ( v11 < v9 && (v8[2 * v11 + 5] & 0xF) == 0xA )
      {
        v23 = *(_QWORD *)(a5 + 152);
        v24 = v23 + 24;
        if ( v27 <= 0x7FFFFFFEFFFFLL && (v23 & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        if ( !*(_QWORD *)a6 || v23 >= **(_QWORD **)a6 && v23 <= **(_QWORD **)(a6 + 8) - 8LL )
        {
          if ( v27 <= 0x7FFFFFFEFFFFLL && (v24 & 3) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          if ( !*(_QWORD *)a6 || v24 >= **(_QWORD **)a6 && v24 <= **(_QWORD **)(a6 + 8) - 8LL )
          {
            *(_QWORD *)(a5 + 248) = *(_QWORD *)v23;
            *(_QWORD *)(a5 + 152) = *(_QWORD *)v24;
            return 0LL;
          }
        }
      }
      else
      {
LABEL_21:
        v16 = *(_QWORD *)(a5 + 152);
        if ( v27 <= 0x7FFFFFFEFFFFLL && (v16 & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        if ( !*(_QWORD *)a6 || v16 >= **(_QWORD **)a6 && v16 <= **(_QWORD **)(a6 + 8) - 8LL )
        {
          *(_QWORD *)(a5 + 248) = *(_QWORD *)v16;
          *(_QWORD *)(a5 + 152) += 8LL;
          RtlpVirtualPopShadowStack((_DWORD *)a5, 1, 1);
          return 0LL;
        }
      }
      return 3221225512LL;
    }
    if ( (unsigned int)++v6 > 0x20 )
    {
      return 3221225727LL;
    }
    v17 = (unsigned __int8)v8[2];
    v18 = (unsigned int)(v17 + 1);
    if ( (v17 & 1) == 0 )
    {
      v18 = (unsigned __int8)v8[2];
    }
    a4 = &v8[2 * v18 + 4];
    a1 = v25;
  }
}
