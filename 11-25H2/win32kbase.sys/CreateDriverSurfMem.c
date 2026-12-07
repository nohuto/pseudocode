/*
 * XREFs of ?CreateDriverSurfMem@@YA?AVSURFMEM@@KPEAUDHSURF__@@UtagSIZE@@JKKPEAX@Z
 * Callers:
 *     ?EngCreateLockedBitmap@@YAPEAU_SURFOBJ@@UtagSIZE@@JKKPEAX@Z
 *     ?hbmCreateDriverSurface@@YAPEAUHBITMAP__@@KPEAUDHSURF__@@UtagSIZE@@JKKPEAX@Z
 *     EngCreateRedirectionDeviceBitmap
 * Callees:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 */

__int64 __fastcall CreateDriverSurfMem(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        int a7,
        void *a8)
{
  unsigned int v12; // edx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  struct _BASEOBJECT *v16; // rax
  struct _BASEOBJECT *v17; // rcx
  char v18; // cl
  unsigned __int64 v20; // rax
  struct _BASEOBJECT *v21; // [rsp+68h] [rbp-19h] BYREF
  char v22; // [rsp+70h] [rbp-11h]
  int v23; // [rsp+74h] [rbp-Dh]
  unsigned int v24; // [rsp+78h] [rbp-9h] BYREF
  __int64 v25; // [rsp+7Ch] [rbp-5h]
  int v26; // [rsp+84h] [rbp+3h]
  __int64 v27; // [rsp+88h] [rbp+7h]
  int v28; // [rsp+90h] [rbp+Fh]
  int v29; // [rsp+94h] [rbp+13h]
  int v30; // [rsp+E4h] [rbp+63h]

  v30 = HIDWORD(a4);
  if ( (int)a4 < 0 || a4 < 0 )
  {
    goto LABEL_27;
  }
  v26 = 0;
  v29 = 0;
  v24 = a6 & 0xFFFF7FFF;
  v25 = a4;
  v27 = 0LL;
  v28 = a7;
  if ( a8 )
  {
    v12 = a5;
    if ( a5 )
    {
      if ( (a6 & 0xFFFF7FFF) == 1 )
      {
        v20 = 8LL * a5;
      }
      else
      {
        if ( (a6 & 0xFFFF7FFF) != 2 )
        {
          if ( (a6 & 0xFFFF7FFF) != 3 )
          {
            if ( (a6 & 0xFFFF7FFF) != 4 )
            {
              if ( (a6 & 0xFFFF7FFF) != 5 )
              {
                if ( (a6 & 0xFFFF7FFF) != 6 )
                {
                  goto LABEL_5;
                }
                v12 = a5 >> 2;
                goto LABEL_26;
              }
              v12 = (2863311531u * (unsigned __int64)a5) >> 32;
            }
            v12 >>= 1;
          }
LABEL_26:
          LODWORD(v25) = v12;
          goto LABEL_5;
        }
        v20 = 2LL * a5;
      }
      if ( v20 <= 0xFFFFFFFF )
      {
        LODWORD(v25) = v20;
        goto LABEL_5;
      }
LABEL_27:
      *(_QWORD *)a1 = 0LL;
      *(_BYTE *)(a1 + 8) = 0;
      *(_DWORD *)(a1 + 12) = 0;
      return a1;
    }
  }
LABEL_5:
  v21 = 0LL;
  v22 = 0;
  v23 = 0;
  SURFMEM::bCreateDIB(
    (SURFMEM *)&v21,
    (struct _DEVBITMAPINFO *)&v24,
    a8,
    0LL,
    0,
    0LL,
    0LL,
    (a6 & 0x8000) == 0,
    a8 == 0LL,
    0,
    0);
  v16 = v21;
  if ( v21 )
  {
    if ( a2 == 3 )
    {
      *((_DWORD *)v21 + 28) |= 0x400000u;
      v16 = v21;
    }
    else if ( !a2 )
    {
      goto LABEL_10;
    }
    *((_DWORD *)v16 + 22) = 0;
    *((_QWORD *)v21 + 10) = 0LL;
    *((_QWORD *)v21 + 9) = 0LL;
    v16 = v21;
LABEL_10:
    *((_DWORD *)v16 + 28) |= 0x200000u;
    v17 = v21;
    if ( (int)a4 <= *((_DWORD *)v21 + 14) && v30 <= *((_DWORD *)v21 + 15) )
    {
      *((_QWORD *)v21 + 7) = a4;
      v17 = v21;
    }
    *((_QWORD *)v17 + 3) = a3;
    *((_WORD *)v21 + 50) = a2;
    v18 = v22 | 1;
    v22 |= 1u;
    if ( (a6 & 0x8000) != 0 )
    {
      *((_DWORD *)v21 + 28) |= 0x40000u;
      v18 = v22;
    }
    *(_QWORD *)a1 = v21;
    *(_DWORD *)(a1 + 12) = v23;
    v23 = 0;
    *(_BYTE *)(a1 + 8) = v18;
    v21 = 0LL;
    v22 = 0;
    goto LABEL_16;
  }
  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
LABEL_16:
  SURFMEM::~SURFMEM(&v21, v13, v14, v15);
  return a1;
}
