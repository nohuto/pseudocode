/*
 * XREFs of vDrawGlyph
 * Callers:
 *     vStringBitmapTextOut
 * Callees:
 *     Feature_3175320891__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall vDrawGlyph(unsigned int *a1, unsigned int a2, PGLYPHPOS a3)
{
  GLYPHDEF *pgdf; // rax
  int cx; // esi
  int cy; // ebp
  unsigned int x; // ebx
  LONG y; // edi
  __int64 aj; // r14
  __int64 v10; // r15
  unsigned int v11; // r13d
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  unsigned int v16; // r9d
  unsigned int v17; // edx
  unsigned int v18; // r9d
  char *v19; // r11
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
  LONG v35; // [rsp+20h] [rbp-48h]
  LONG v37; // [rsp+88h] [rbp+20h]

  pgdf = a3->pgdf;
  cx = pgdf->pgb->sizlBitmap.cx;
  cy = pgdf->pgb->sizlBitmap.cy;
  if ( cx && cy )
  {
    x = a3->ptl.x;
    y = a3->ptl.y;
    aj = (__int64)pgdf->pgb->aj;
    v10 = (unsigned int)(cx + 7) >> 3;
    v11 = x;
    v35 = y;
    v37 = y;
    if ( (x & 0x80000000) != 0 )
    {
      if ( cx <= (signed int)-x )
      {
        return (char)pgdf;
      }
      x = 0;
      LODWORD(pgdf) = Feature_3175320891__private_IsEnabledDeviceUsageNoInline();
      v12 = cx;
      cx += v11;
      v13 = v12 - v11;
      if ( !(_DWORD)pgdf )
      {
        cx = v13;
      }
    }
    if ( y < 0 )
    {
      if ( cy <= -y )
      {
        return (char)pgdf;
      }
      y = 0;
      LODWORD(pgdf) = Feature_3175320891__private_IsEnabledDeviceUsageNoInline();
      v14 = cy;
      cy += v35;
      v15 = v14 - v37;
      if ( !(_DWORD)pgdf )
      {
        cy = v15;
      }
    }
    if ( x < *a1 )
    {
      v16 = a1[1];
      if ( y < v16 )
      {
        v17 = *a1 - x;
        if ( v17 >= cx )
        {
          v17 = cx;
        }
        v18 = v16 - y;
        if ( v18 >= cy )
        {
          v18 = cy;
        }
        v19 = (char *)a1 + ((unsigned __int64)x >> 3) + a2 * y + 8;
        v20 = a2;
        v21 = x & 7;
        if ( (x & 7) != 0 )
        {
          v27 = ((_BYTE)v17 + (_BYTE)x) & 7;
          v28 = ((v17 + x) >> 3) - (x >> 3);
          do
          {
            v29 = (unsigned __int8 *)aj;
            v30 = v19;
            aj += v10;
            v19 += v20;
            v31 = v28;
            v32 = *v29;
            v33 = v29 + 1;
            while ( v31 )
            {
              LOWORD(pgdf) = v32 >> v21;
              --v31;
              *v30++ |= v32 >> v21;
              v32 <<= 8;
              if ( v33 != (unsigned __int8 *)aj )
              {
                LOWORD(pgdf) = *v33;
                v32 |= (unsigned __int16)pgdf;
                ++v33;
              }
            }
            if ( (_DWORD)v27 )
            {
              *v30 |= byte_140384868[v27] & (unsigned __int8)(v32 >> v21);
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
            v24 = (_BYTE *)aj;
            v25 = v19;
            aj += (unsigned int)v10;
            v19 += a2;
            for ( i = v23; i; --i )
            {
              LOBYTE(pgdf) = *v24++;
              *v25++ |= (unsigned __int8)pgdf;
            }
            if ( (_DWORD)v22 )
            {
              LOBYTE(pgdf) = byte_140384868[v22] & *v24;
              *v25 |= (unsigned __int8)pgdf;
            }
            --v18;
          }
          while ( v18 );
        }
      }
    }
  }
  return (char)pgdf;
}
