/*
 * XREFs of RtlpHpSegMgrVaCtxFree
 * Callers:
 *     RtlpHpSegMgrRelease
 * Callees:
 *     RtlpHpSegMgrLock
 *     RtlpHpSegMgrUnlock
 *     RtlpHpVaMgrCtxQuery
 */

unsigned __int64 __fastcall RtlpHpSegMgrVaCtxFree(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned __int64 v6; // rbp
  unsigned __int16 *v7; // rbx
  unsigned __int64 v8; // rdi
  char v9; // al
  __int16 *v10; // r10
  unsigned __int8 v11; // r15
  int v12; // r11d
  __int16 v13; // r9
  unsigned __int64 v14; // r8
  unsigned __int16 *v15; // rax
  unsigned __int16 *v16; // rcx
  unsigned __int16 *v17; // rax
  __int128 v19; // [rsp+20h] [rbp-38h] BYREF
  __int128 v20; // [rsp+30h] [rbp-28h]

  v6 = a2 & 0xFFFFFFFFFFE00000uLL;
  v7 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  RtlpHpVaMgrCtxQuery((__int64)&unk_140E687D8, a2 & 0xFFFFFFFFFFE00000uLL, (__int64)&v19);
  v8 = (a2 - v6) / *a3;
  v9 = RtlpHpSegMgrLock(a1);
  v10 = (__int16 *)v20;
  v11 = v9;
  v12 = (unsigned __int16)(*(_WORD *)(v20 + 2) ^ (1 << v8));
  *(_WORD *)(v20 + 2) = v12;
  v13 = *v10;
  v14 = (unsigned __int64)(unsigned __int16)*v10 >> 15;
  if ( v12 == (1 << (0x200000uLL / *a3)) - 1 )
  {
    if ( *((_QWORD *)v10 + 1) != -1LL )
    {
      if ( v13 >= 0 )
      {
        *v10 = v13 ^ (v13 ^ (v13 - 1)) & 0x7FF;
      }
      while ( 1 )
      {
        v15 = *(unsigned __int16 **)(a1 + 8 * v14 + 120);
        if ( !v15 )
        {
          NT_ASSERT("Link != ((void *)0)");
        }
        v16 = *(unsigned __int16 **)v15;
        *(_QWORD *)(a1 + 8 * v14 + 120) = *(_QWORD *)v15;
        if ( v15 == (unsigned __int16 *)(v10 + 4) )
        {
          break;
        }
        *(_QWORD *)v15 = v7;
        v7 = v15;
      }
      while ( 1 )
      {
        v17 = v7;
        if ( !v7 )
        {
          break;
        }
        v7 = *(unsigned __int16 **)v7;
        *(_QWORD *)v17 = v16;
        *(_QWORD *)(a1 + 8 * v14 + 120) = v17;
        v16 = v17;
      }
    }
  }
  else
  {
    if ( ((v12 - 1) & v12) == 0 )
    {
      *((_QWORD *)v10 + 1) = *(_QWORD *)(a1 + 8 * v14 + 120);
      *(_QWORD *)(a1 + 8 * v14 + 120) = v10 + 4;
    }
    v6 = 0LL;
  }
  RtlpHpSegMgrUnlock(a1, v11);
  if ( v6 )
  {
    *a3 = 0x200000LL;
  }
  return v6;
}
