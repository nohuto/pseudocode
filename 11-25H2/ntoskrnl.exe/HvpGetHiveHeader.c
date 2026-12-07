/*
 * XREFs of HvpGetHiveHeader
 * Callers:
 *     HvLoadHive
 *     HvRecoverFlushProtocolStateFromFiles
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvpHeaderCheckSum
 *     memset_0
 */

__int64 __fastcall HvpGetHiveHeader(__int64 a1, __int64 *a2, _QWORD *a3)
{
  __int64 *v4; // r15
  void *v6; // rax
  __int64 v7; // rbx
  int v8; // ecx
  unsigned int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // edi
  int v12; // eax
  int v14; // eax
  __int64 v15; // [rsp+20h] [rbp-18h]

  *a2 = 0LL;
  v4 = a2;
  LOBYTE(a2) = 1;
  v6 = (void *)guard_dispatch_icall_no_overrides(*(unsigned int *)(a1 + 132), a2, 842222915LL);
  v7 = (__int64)v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x1000uLL);
    if ( (int)guard_dispatch_icall_no_overrides(a1, 0LL, 0LL, v7, *(_DWORD *)(a1 + 136) << 9) >= 0 )
    {
      if ( *(_DWORD *)v7 == 1718052210 && *(_DWORD *)(v7 + 508) == (unsigned int)HvpHeaderCheckSum((_DWORD *)v7) )
      {
        v8 = *(_DWORD *)(v7 + 40);
        if ( (unsigned int)(v8 - 1) <= 0x7FFFDFFF && (v8 & 0xFFF) == 0 )
        {
          if ( !*(_DWORD *)(v7 + 28) )
          {
            v9 = *(_DWORD *)(v7 + 20);
            if ( v9 <= 1 )
            {
              v10 = *(_DWORD *)(v7 + 24);
              v11 = 3;
              if ( v10 >= 3 && (v10 <= 6 || v9 != 1) && *(_DWORD *)(v7 + 32) == 1 )
              {
                *a3 = *(_QWORD *)(v7 + 12);
                v12 = *(_DWORD *)(v7 + 8);
                *v4 = v7;
                if ( *(_DWORD *)(v7 + 4) == v12 )
                {
                  *(_DWORD *)(v7 + 44) = 1;
                }
                else
                {
                  return 5;
                }
                return v11;
              }
            }
          }
          goto LABEL_17;
        }
      }
      LODWORD(v15) = *(_DWORD *)(a1 + 136) << 9;
      v14 = guard_dispatch_icall_no_overrides(a1, 0LL, 4096LL, v7, v15);
      if ( v14 == -1073741807 )
      {
LABEL_17:
        v11 = 0;
LABEL_18:
        guard_dispatch_icall_no_overrides(v7, *(unsigned int *)(a1 + 132));
        return v11;
      }
      if ( v14 >= 0 )
      {
        if ( *(_DWORD *)v7 == 1852400232 && !*(_DWORD *)(v7 + 4) )
        {
          v11 = 4;
          *a3 = *(_QWORD *)(v7 + 20);
          goto LABEL_18;
        }
        goto LABEL_17;
      }
    }
    v11 = 7;
    goto LABEL_18;
  }
  return 2LL;
}
