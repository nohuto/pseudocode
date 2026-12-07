/*
 * XREFs of ?bCreateHTPalette@PALMEMOBJ@@QEAAHJPEAU_GDIINFO@@@Z
 * Callers:
 *     ?bEnableHalftone@PDEVOBJ@@QEAAHPEAUtagCOLORADJUSTMENT@@@Z
 *     EngHTBlt
 * Callees:
 *     __security_check_cookie
 *     HT_Get8BPPMaskPalette
 *     PALLOCNOZ
 */

_BOOL8 __fastcall PALMEMOBJ::bCreateHTPalette(PALMEMOBJ *this, int a2, struct _GDIINFO *a3)
{
  int v5; // r12d
  tagPALETTEENTRY *v6; // rdi
  unsigned int v7; // r15d
  int v9; // edx
  int v10; // edx
  tagPALETTEENTRY *v11; // rax
  ULONG v12; // r9d
  int v13; // eax
  int v14; // r8d
  int v15; // ecx
  int v16; // edx
  int v17; // r8d
  ULONG ulPrimaryOrder; // r8d
  __int64 m; // rax
  __int64 i; // rdx
  char v21; // cl
  __int64 j; // rdx
  char v23; // cl
  __int64 k; // rdx
  char v25; // cl
  __int64 GreenGamma; // [rsp+20h] [rbp-60h]
  __int64 BlueGamma; // [rsp+28h] [rbp-58h]
  __int64 v28; // [rsp+30h] [rbp-50h]
  __int64 v29; // [rsp+38h] [rbp-48h]
  __int64 v30; // [rsp+40h] [rbp-40h]
  _OWORD v31[2]; // [rsp+50h] [rbp-30h] BYREF

  if ( (unsigned int)(a2 - 5) > 2 )
  {
    v5 = 0;
    if ( !a2 )
    {
      v6 = (tagPALETTEENTRY *)&unk_1403756B0;
      v7 = 2;
      if ( (a3->flHTFlags & 0x100) != 0 )
      {
        v6 = (tagPALETTEENTRY *)v31;
        *(_QWORD *)&v31[0] = 0xFFFFFFLL;
      }
      goto LABEL_5;
    }
    v9 = a2 - 2;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( !v10 )
      {
        v7 = 16;
        v6 = (tagPALETTEENTRY *)dword_140384B10;
        goto LABEL_5;
      }
      if ( v10 == 1 )
      {
        v7 = HT_Get8BPPMaskPalette(
               0LL,
               a3->flHTFlags & 8,
               HIBYTE(a3->flHTFlags),
               a3->ciDevice.RedGamma,
               a3->ciDevice.GreenGamma,
               a3->ciDevice.BlueGamma);
        v11 = (tagPALETTEENTRY *)PALLOCNOZ(4 * v7, 1818316871LL);
        v6 = v11;
        if ( !v11 )
        {
          return 0LL;
        }
        if ( (a3->flHTFlags & 0x400) != 0 )
        {
          *v11 = (tagPALETTEENTRY)809650002;
        }
        else
        {
          *v11 = 0;
        }
        HT_Get8BPPMaskPalette(
          v11,
          a3->flHTFlags & 8,
          HIBYTE(a3->flHTFlags),
          a3->ciDevice.RedGamma,
          a3->ciDevice.GreenGamma,
          a3->ciDevice.BlueGamma);
        v5 = 1;
LABEL_5:
        LODWORD(v30) = 1;
        LODWORD(v29) = 1049600;
        LODWORD(v28) = 0;
        LODWORD(BlueGamma) = 0;
        LODWORD(GreenGamma) = 0;
        if ( (unsigned int)PALMEMOBJ::bCreatePalette(
                             (__int64)this,
                             1LL,
                             v7,
                             (__int64)v6,
                             GreenGamma,
                             BlueGamma,
                             v28,
                             v29,
                             v30) )
        {
          if ( v5 )
          {
            Win32FreePool(v6);
          }
          return 1LL;
        }
        if ( v5 )
        {
          Win32FreePool(v6);
        }
        return 0LL;
      }
    }
    ulPrimaryOrder = a3->ulPrimaryOrder;
    v7 = 8;
    v6 = (tagPALETTEENTRY *)v31;
    v31[0] = xmmword_140375728;
    v31[1] = xmmword_140375738;
    if ( (ulPrimaryOrder & 1) != 0 )
    {
      for ( i = 1LL; i < 7; ++i )
      {
        v21 = *((_BYTE *)v31 + 4 * i + 1);
        *((_BYTE *)v31 + 4 * i + 1) = *((_BYTE *)v31 + 4 * i + 2);
        *((_BYTE *)v31 + 4 * i + 2) = v21;
      }
    }
    if ( (ulPrimaryOrder & 2) != 0 )
    {
      for ( j = 1LL; j < 7; ++j )
      {
        v23 = *((_BYTE *)v31 + 4 * j);
        *((_BYTE *)v31 + 4 * j) = *((_BYTE *)v31 + 4 * j + 1);
        *((_BYTE *)v31 + 4 * j + 1) = v23;
      }
    }
    else if ( (ulPrimaryOrder & 4) != 0 )
    {
      for ( k = 1LL; k < 7; ++k )
      {
        v25 = *((_BYTE *)v31 + 4 * k);
        *((_BYTE *)v31 + 4 * k) = *((_BYTE *)v31 + 4 * k + 2);
        *((_BYTE *)v31 + 4 * k + 2) = v25;
      }
    }
    if ( (a3->flHTFlags & 0x100) != 0 )
    {
      for ( m = 0LL; m < 2; ++m )
      {
        v31[m] = _mm_xor_ps((__m128)_mm_loadu_si128((const __m128i *)&v31[m]), (__m128)_xmm);
      }
    }
    goto LABEL_5;
  }
  v12 = a3->ulPrimaryOrder;
  v13 = 31;
  if ( a2 != 5 )
  {
    v13 = 255;
  }
  v14 = 992;
  if ( a2 != 5 )
  {
    v14 = 65280;
  }
  v15 = 31744;
  if ( a2 != 5 )
  {
    v15 = 16711680;
  }
  v16 = v14;
  if ( (v12 & 1) != 0 )
  {
    v16 = v13;
    v13 = v14;
  }
  if ( (v12 & 2) != 0 )
  {
    v17 = v16;
    v16 = v15;
  }
  else
  {
    v17 = v15;
    if ( (v12 & 4) != 0 )
    {
      v17 = v13;
      v13 = v15;
    }
  }
  LODWORD(v30) = 1;
  LODWORD(v29) = 1049088;
  LODWORD(v28) = v13;
  LODWORD(BlueGamma) = v16;
  LODWORD(GreenGamma) = v17;
  return (unsigned int)PALMEMOBJ::bCreatePalette((__int64)this, 2LL, 0LL, 0LL, GreenGamma, BlueGamma, v28, v29, v30) != 0;
}
