/*
 * XREFs of vMatchAPal
 * Callers:
 *     ?vDynamicSwitchPalettes@@YAXPEAVSURFACE@@PEAVPDEV@@1@Z
 * Callees:
 *     ?ulTime@XEPALOBJ@@QEAAKXZ
 *     ?vUpdateTime@XEPALOBJ@@QEAAXXZ
 */

_DWORD *vMatchAPal(__int64 a1, ...)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  int v3; // eax
  unsigned int v4; // ecx
  _DWORD *v5; // rsi
  __int64 v6; // r13
  __int64 v7; // r9
  int v8; // r14d
  int v9; // ebp
  __int64 v10; // r11
  __int64 v11; // r10
  __int64 v12; // rcx
  __int64 i; // r11
  char *v14; // rcx
  __int64 v15; // r15
  __int64 v16; // r12
  unsigned int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  _DWORD *result; // rax
  int v23; // [rsp+20h] [rbp-48h]
  unsigned int v24; // [rsp+20h] [rbp-48h]
  unsigned int v25; // [rsp+24h] [rbp-44h]
  __int64 v26; // [rsp+78h] [rbp+10h] BYREF
  va_list va; // [rsp+78h] [rbp+10h]
  __int64 v28; // [rsp+80h] [rbp+18h] BYREF
  va_list va1; // [rsp+80h] [rbp+18h]
  _DWORD *v30; // [rsp+88h] [rbp+20h]
  _DWORD *v31; // [rsp+90h] [rbp+28h]
  va_list va2; // [rsp+98h] [rbp+30h] BYREF

  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v26 = va_arg(va1, _QWORD);
  v1 = v26;
  va_copy(va2, va1);
  v28 = va_arg(va2, _QWORD);
  v2 = v28;
  v30 = va_arg(va2, _DWORD *);
  v31 = va_arg(va2, _DWORD *);
  v3 = *(_DWORD *)(v26 + 24);
  if ( (v3 & 0x1000) != 0 )
  {
    v4 = 1;
  }
  else if ( (v3 & 0x10000) != 0 )
  {
    v4 = 0;
  }
  else
  {
    v4 = *(_DWORD *)(v26 + 60) >> 1;
  }
  v5 = *(_DWORD **)(v28 + 72);
  v6 = *(_QWORD *)(v28 + 80);
  v7 = 256 - v4;
  v8 = 0;
  v9 = 0;
  if ( v4 < (unsigned int)v7 )
  {
    v7 = (unsigned int)v7 - v4;
    v10 = (unsigned int)v7;
    v11 = 4LL * v4;
    do
    {
      v12 = *(_QWORD *)(v1 + 112);
      v23 = *(_DWORD *)(v11 + v12);
      HIBYTE(v23) &= 0xDEu;
      *(_DWORD *)(v11 + v12) = v23;
      v11 += 4LL;
      --v10;
    }
    while ( v10 );
  }
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v2 + 28); i = (unsigned int)(i + 1) )
  {
    v14 = (char *)v5 + i;
    if ( !v6 || *(_BYTE *)(i + v6 + 4) != v14[4] )
    {
      ++v9;
    }
    v15 = (unsigned __int8)v14[4];
    v16 = *(_QWORD *)(v1 + 112);
    v17 = *(_DWORD *)(v16 + 4 * v15);
    v24 = v17;
    if ( (v17 & 0x20000000) == 0 )
    {
      v18 = *(_DWORD *)(*(_QWORD *)(v2 + 112) + 4 * i);
      v25 = v18;
      if ( (v18 & 0x2000000) == 0 )
      {
        if ( (_BYTE)v18 != (_BYTE)v17
          || (v7 = v17 >> 8, BYTE1(v18) != BYTE1(v17))
          || BYTE2(v18) != BYTE2(v17)
          || ((HIBYTE(v18) ^ HIBYTE(v17)) & 1) != 0 )
        {
          HIBYTE(v25) = HIBYTE(v18) & 1;
          ++v8;
          HIBYTE(v17) = HIBYTE(v18) & 1;
          v24 = v25;
        }
      }
      HIBYTE(v24) = HIBYTE(v17) | 0x30;
      *(_DWORD *)(v16 + 4 * v15) = v24;
    }
  }
  XEPALOBJ::vUpdateTime((XEPALOBJ *)va, v1, v2, v7);
  XEPALOBJ::vUpdateTime((XEPALOBJ *)va1, v19, v20, v21);
  *v5 = XEPALOBJ::ulTime((XEPALOBJ *)va);
  *v30 = v8;
  result = v31;
  *v31 = v9;
  return result;
}
