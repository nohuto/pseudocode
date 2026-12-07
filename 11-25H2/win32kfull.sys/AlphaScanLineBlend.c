/*
 * XREFs of ?AlphaScanLineBlend@@YAHPEAEPEAU_RECTL@@J0JPEAU_POINTL@@PEAU_XLATEOBJ@@33VXEPALOBJ@@4PEAU_ALPHA_DISPATCH_FORMAT@@@Z
 * Callers:
 *     EngAlphaBlend
 * Callees:
 *     _guard_dispatch_icall
 *     PALLOCMEM
 *     vAlphaConstOnly
 *     vAlphaPerPixelAndConst
 */

__int64 __fastcall AlphaScanLineBlend(
        __int64 a1,
        int *a2,
        int a3,
        __int64 a4,
        int a5,
        _DWORD *a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  int v15; // r8d
  unsigned int v16; // r13d
  int v17; // r9d
  int v18; // ebx
  int v19; // ecx
  int v20; // edx
  int v21; // r10d
  __int64 v22; // r8
  char *v23; // r14
  int v24; // eax
  __int64 v25; // rdx
  int *v26; // rdi
  void (__fastcall *v27)(char *, char *, _QWORD, _QWORD, __int64); // rdx
  int v28; // ecx
  char *v29; // rsi
  int *v31; // rdi
  char *v32; // rbx
  __int64 (__fastcall *v33)(); // rax
  unsigned int v34; // r9d
  unsigned int v35; // r9d
  int v37; // eax
  unsigned int v38; // ecx
  unsigned int v39; // r10d
  unsigned int v40; // r8d
  int v42; // eax
  __int64 v43; // rcx
  int v44; // eax
  int v45; // [rsp+40h] [rbp-A8h]
  int *v46; // [rsp+68h] [rbp-80h]
  int *i; // [rsp+70h] [rbp-78h]
  char *v48; // [rsp+78h] [rbp-70h]
  _QWORD *v49; // [rsp+80h] [rbp-68h]
  _QWORD *v50; // [rsp+88h] [rbp-60h]
  __int64 v51; // [rsp+B0h] [rbp-38h]
  unsigned int v53; // [rsp+140h] [rbp+58h]

  v15 = *a2;
  v16 = a2[2] - *a2;
  v17 = a2[1];
  v45 = a2[3] - v17;
  v18 = 4 * v16;
  v19 = *(_DWORD *)(a12 + 4) >> 3;
  v20 = *(_DWORD *)a12 >> 3;
  v46 = 0LL;
  v48 = 0LL;
  if ( !a9 )
  {
    return 0LL;
  }
  v51 = *(_QWORD *)(a9 + 56);
  if ( v18 < (int)v16 )
  {
    return 0LL;
  }
  v21 = v17 * a3;
  if ( v20 )
  {
    v22 = v21 + (__int64)(v15 * v20);
  }
  else
  {
    if ( *(_DWORD *)a12 == 1 )
    {
      v42 = v15 / 8;
    }
    else
    {
      v42 = v15 / 2;
    }
    v22 = v21 + (__int64)v42;
  }
  v23 = (char *)(v22 + a1);
  v24 = a5 * a6[1];
  if ( v19 )
  {
    v25 = v24 + (__int64)(*a6 * v19);
  }
  else
  {
    v43 = v24;
    if ( *(_DWORD *)(a12 + 4) == 1 )
    {
      v44 = *a6 / 8;
    }
    else
    {
      v44 = *a6 / 2;
    }
    v25 = v43 + v44;
  }
  v26 = (int *)(v25 + a4);
  v50 = (_QWORD *)(a12 + 16);
  v27 = *(void (__fastcall **)(char *, char *, _QWORD, _QWORD, __int64))(a12 + 16);
  v28 = 0;
  if ( v27 )
  {
    v28 = 4 * v16;
  }
  v53 = v28;
  v49 = (_QWORD *)(a12 + 8);
  if ( *(_QWORD *)(a12 + 8) )
  {
    v53 = v18 + v28;
    if ( v18 + v28 < v18 )
    {
      return 0LL;
    }
  }
  if ( v53 )
  {
    v48 = (char *)PALLOCMEM(v53, 1886150983LL);
    if ( !v48 )
    {
      return 0LL;
    }
    v27 = (void (__fastcall *)(char *, char *, _QWORD, _QWORD, __int64))*v50;
  }
  v29 = v48;
  if ( *v49 )
  {
    v46 = (int *)v48;
    v29 = &v48[v18];
  }
  if ( !v27 )
  {
    v29 = 0LL;
  }
  for ( i = v26; v45--; i = (int *)((char *)i + a5) )
  {
    v31 = i;
    v32 = v23;
    if ( v46 )
    {
      ((void (__fastcall *)(int *, int *, _QWORD, _QWORD, __int64))*v49)(v46, i, 0LL, v16, a7);
      v31 = v46;
    }
    if ( v29 )
    {
      ((void (__fastcall *)(char *, char *, _QWORD, _QWORD, __int64))*v50)(v29, v23, 0LL, v16, a8);
      v32 = v29;
    }
    v33 = *(__int64 (__fastcall **)())(a12 + 32);
    v34 = *(_DWORD *)(a12 + 40);
    if ( v33 == vAlphaPerPixelOnly )
    {
      v35 = v16;
      while ( v35-- )
      {
        v37 = *v31;
        v38 = HIBYTE(*v31);
        if ( HIBYTE(*v31) )
        {
          v39 = *(_DWORD *)v32;
          if ( (_BYTE)v38 != 0xFF )
          {
            v40 = (255 - v38) * ((v39 >> 8) & 0xFF00FF) + 8388736;
            v37 += ((v40 + ((v40 >> 8) & 0xFF00FF)) & 0xFF00FF00)
                 + ((((255 - v38) * (v39 & 0xFF00FF)
                    + 8388736
                    + ((((255 - v38) * (v39 & 0xFF00FF) + 8388736) >> 8) & 0xFF00FF)) >> 8) & 0xFF00FF);
          }
          *(_DWORD *)v32 = v37;
        }
        ++v31;
        v32 += 4;
      }
    }
    else if ( (char *)v33 == (char *)vAlphaConstOnly )
    {
      vAlphaConstOnly((__int64)v32, v31, v16, v34);
    }
    else if ( (char *)v33 == (char *)vAlphaPerPixelAndConst )
    {
      vAlphaPerPixelAndConst(v32, (__int64)v31, v16, v34);
    }
    else
    {
      ((void (__fastcall *)(char *, int *, _QWORD))v33)(v32, v31, v16);
    }
    if ( v29 )
    {
      (*(void (__fastcall **)(char *, char *, _QWORD, _QWORD, __int64, __int64, __int64))(a12 + 24))(
        v23,
        v29,
        v16,
        0LL,
        a9,
        a10,
        v51);
    }
    v23 += a3;
  }
  if ( v53 )
  {
    Win32FreePool(v48);
  }
  return 1LL;
}
