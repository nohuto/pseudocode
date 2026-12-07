/*
 * XREFs of vDrawGlyph
 * Callers:
 *     vStringBitmapTextOut
 * Callees:
 *     Feature_3175320891__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall vDrawGlyph(unsigned int *a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rax
  int v5; // esi
  int v6; // ebp
  unsigned int v7; // ebx
  int v8; // edi
  __int64 v9; // r14
  __int64 v10; // r15
  unsigned int v11; // r13d
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  unsigned int v16; // r9d
  unsigned int v17; // edx
  unsigned int v18; // r9d
  unsigned __int64 v19; // r11
  __int64 v20; // rcx
  char v21; // r12
  __int64 v22; // rsi
  unsigned int v23; // edx
  _BYTE *v24; // r10
  _BYTE *v25; // rcx
  unsigned int i; // r8d
  __int64 v27; // r13
  unsigned int v28; // esi
  unsigned __int8 *v29; // r8
  _BYTE *v30; // r10
  unsigned int v31; // edi
  unsigned __int16 v32; // dx
  unsigned __int8 *v33; // r8
  int v35; // [rsp+20h] [rbp-48h]
  int v37; // [rsp+88h] [rbp+20h]

  v3 = *(_QWORD *)(a3 + 8);
  v5 = *(_DWORD *)(*(_QWORD *)v3 + 8LL);
  v6 = *(_DWORD *)(*(_QWORD *)v3 + 12LL);
  if ( v5 && v6 )
  {
    v7 = *(_DWORD *)(a3 + 16);
    v8 = *(_DWORD *)(a3 + 20);
    v9 = *(_QWORD *)v3 + 16LL;
    v10 = (unsigned int)(v5 + 7) >> 3;
    v11 = v7;
    v35 = v8;
    v37 = v8;
    if ( (v7 & 0x80000000) != 0 )
    {
      if ( v5 <= (signed int)-v7 )
      {
        return v3;
      }
      v7 = 0;
      LODWORD(v3) = Feature_3175320891__private_IsEnabledDeviceUsageNoInline();
      v12 = v5;
      v5 += v11;
      v13 = v12 - v11;
      if ( !(_DWORD)v3 )
      {
        v5 = v13;
      }
    }
    if ( v8 < 0 )
    {
      if ( v6 <= -v8 )
      {
        return v3;
      }
      v8 = 0;
      LODWORD(v3) = Feature_3175320891__private_IsEnabledDeviceUsageNoInline();
      v14 = v6;
      v6 += v35;
      v15 = v14 - v37;
      if ( !(_DWORD)v3 )
      {
        v6 = v15;
      }
    }
    if ( v7 < *a1 )
    {
      v16 = a1[1];
      if ( v8 < v16 )
      {
        v17 = *a1 - v7;
        if ( v17 >= v5 )
        {
          v17 = v5;
        }
        v18 = v16 - v8;
        if ( v18 >= v6 )
        {
          v18 = v6;
        }
        v19 = (unsigned __int64)a1 + ((unsigned __int64)v7 >> 3) + a2 * v8 + 8;
        v20 = a2;
        v21 = v7 & 7;
        if ( (v7 & 7) != 0 )
        {
          v27 = ((_BYTE)v17 + (_BYTE)v7) & 7;
          v28 = ((v17 + v7) >> 3) - (v7 >> 3);
          do
          {
            v29 = (unsigned __int8 *)v9;
            v30 = (_BYTE *)v19;
            v9 += v10;
            v19 += v20;
            v31 = v28;
            v32 = *v29;
            v33 = v29 + 1;
            while ( v31 )
            {
              LOWORD(v3) = v32 >> v21;
              --v31;
              *v30++ |= v32 >> v21;
              v32 <<= 8;
              if ( v33 != (unsigned __int8 *)v9 )
              {
                LOWORD(v3) = *v33;
                v32 |= v3;
                ++v33;
              }
            }
            if ( (_DWORD)v27 )
            {
              *v30 |= byte_140385840[v27] & (unsigned __int8)(v32 >> v21);
            }
            v20 = a2;
            --v18;
          }
          while ( v18 );
        }
        else
        {
          v22 = v17 & 7;
          v23 = v17 >> 3;
          do
          {
            v24 = (_BYTE *)v9;
            v25 = (_BYTE *)v19;
            v9 += (unsigned int)v10;
            v19 += a2;
            for ( i = v23; i; --i )
            {
              LOBYTE(v3) = *v24++;
              *v25++ |= v3;
            }
            if ( (_DWORD)v22 )
            {
              LOBYTE(v3) = byte_140385840[v22] & *v24;
              *v25 |= v3;
            }
            --v18;
          }
          while ( v18 );
        }
      }
    }
  }
  return v3;
}
