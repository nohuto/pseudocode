/*
 * XREFs of MiMirrorPerformBlackWrites
 * Callers:
 *     MiMirrorBlackPhase
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopMirrorPhysicalMemory
 */

__int64 __fastcall MiMirrorPerformBlackWrites(__int64 a1)
{
  unsigned int v1; // r14d
  unsigned __int64 v2; // rdx
  unsigned __int64 v4; // r8
  unsigned __int64 i; // r10
  _QWORD *v6; // rdi
  __int64 j; // r11
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r10
  _QWORD *v14; // r8
  __int64 v15; // rdx
  _QWORD *k; // rax
  unsigned __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // rsi
  unsigned __int64 m; // rax
  unsigned __int64 *v21; // rax
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // rsi
  __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  int v26; // eax

  v1 = 0;
  v2 = 0LL;
  do
  {
    v4 = 0LL;
    if ( v2 < (unsigned __int64)xmmword_140E30320 )
    {
      v4 = v2;
    }
    for ( i = xmmword_140E30320 - 1; ; i = v9 - 1 )
    {
      if ( i - v4 == -1LL )
      {
LABEL_9:
        v8 = -1LL;
        goto LABEL_10;
      }
      v6 = (_QWORD *)(*((_QWORD *)&xmmword_140E30320 + 1) + 8 * (v4 >> 6));
      for ( j = ~*v6 | ((1LL << (v4 & 0x3F)) - 1); j == -1; j = ~*v6 )
      {
        if ( (unsigned __int64)++v6 > *((_QWORD *)&xmmword_140E30320 + 1) + 8 * (i >> 6) )
        {
          goto LABEL_9;
        }
      }
      _BitScanForward64(&v10, ~j);
      v8 = v10 + (((__int64)v6 - *((_QWORD *)&xmmword_140E30320 + 1)) >> 3 << 6);
      if ( v8 <= i )
      {
        break;
      }
      v8 = -1LL;
LABEL_10:
      if ( !v4 )
      {
        goto LABEL_16;
      }
      v9 = v2 + 1;
      v4 = 0LL;
      if ( v2 + 1 > (unsigned __int64)xmmword_140E30320 )
      {
        v9 = xmmword_140E30320;
      }
    }
    if ( v8 == -1LL )
    {
      goto LABEL_10;
    }
LABEL_16:
    if ( v8 < v2 || v8 == -1LL )
    {
      break;
    }
    v11 = xmmword_140E30320;
    v12 = 0LL;
    if ( (unsigned __int64)xmmword_140E30320 > v8 )
    {
      v13 = *((_QWORD *)&xmmword_140E30320 + 1) + 8 * ((unsigned __int64)(xmmword_140E30320 - 1) >> 6);
      v14 = (_QWORD *)(*((_QWORD *)&xmmword_140E30320 + 1) + 8 * (v8 >> 6));
      v15 = ((1LL << (v8 & 0x3F)) - 1) | *v14;
      for ( k = v14 + 1; ; ++k )
      {
        v17 = ~v15;
        if ( v17 )
        {
          break;
        }
        if ( (unsigned __int64)k > v13 )
        {
          v11 = xmmword_140E30320;
          v19 = xmmword_140E30320;
          goto LABEL_30;
        }
        v15 = v14[1];
        ++v14;
      }
      _BitScanForward64((unsigned __int64 *)&v18, v17);
      v19 = (unsigned int)v18 + (((__int64)v14 - *((_QWORD *)&xmmword_140E30320 + 1)) >> 3 << 6);
      v11 = xmmword_140E30320;
      if ( v19 > (unsigned __int64)xmmword_140E30320 )
      {
        v19 = xmmword_140E30320;
      }
      else
      {
        for ( m = ~(v17 | ((1LL << v18) - 1)); ; m = *v21 )
        {
          if ( m )
          {
            _BitScanForward64(&m, m);
            goto LABEL_27;
          }
          v21 = v14 + 1;
          if ( (unsigned __int64)(v14 + 1) > v13 )
          {
            break;
          }
          ++v14;
        }
        m = 64LL;
LABEL_27:
        v22 = m + (((__int64)v14 - *((_QWORD *)&xmmword_140E30320 + 1)) >> 3 << 6);
        v11 = xmmword_140E30320;
        if ( v22 > (unsigned __int64)xmmword_140E30320 )
        {
          v22 = xmmword_140E30320;
        }
        v12 = v22 - v19;
      }
LABEL_30:
      if ( v12 )
      {
        goto LABEL_47;
      }
    }
    v19 = v11;
    v23 = v19 - v8;
    v24 = v23 << 12;
    v25 = v8 << 12;
    v26 = *(__int64 (__fastcall **)(unsigned __int64, __int64))(a1 + 16) == PopMirrorPhysicalMemory
        ? PopMirrorPhysicalMemory(v25, v24)
        : guard_dispatch_icall_no_overrides(v25, v24);
LABEL_47:
    v1 = v26;
    if ( v26 < 0 )
    {
      break;
    }
    v2 = v23 + v12 + v8;
  }
  while ( v2 < (unsigned __int64)xmmword_140E30320 );
  return v1;
}
