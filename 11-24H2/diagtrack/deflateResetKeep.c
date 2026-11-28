/*
 * XREFs of deflateResetKeep @ 0x1802EAFC4
 * Callers:
 *     deflateInit2_ @ 0x1801339E8 (deflateInit2_.c)
 * Callees:
 *     _tr_init @ 0x180159F40 (_tr_init.c)
 *     crc32 @ 0x180171100 (crc32.c)
 *     deflateStateCheck @ 0x1802EB07C (deflateStateCheck.c)
 */

__int64 __fastcall deflateResetKeep(__int64 a1)
{
  __int64 v3; // rbx
  int v4; // ecx
  int v5; // eax
  int v6; // eax

  if ( (unsigned int)deflateStateCheck() )
    return 4294967294LL;
  v3 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 72) = 2;
  v4 = *(_DWORD *)(v3 + 44);
  *(_QWORD *)(v3 + 32) = *(_QWORD *)(v3 + 16);
  *(_DWORD *)(v3 + 40) = 0;
  if ( v4 < 0 )
  {
    v4 = -v4;
    *(_DWORD *)(v3 + 44) = v4;
  }
  v5 = 57;
  if ( v4 != 2 )
    v5 = 42;
  *(_DWORD *)(v3 + 8) = v5;
  if ( v4 == 2 )
  {
    v6 = crc32(0LL, 0LL, 0);
  }
  else
  {
    InitOnceExecuteOnce(&InitOnce, cpu_check_features_forwarder, 0LL, 0LL);
    v6 = 1;
  }
  *(_DWORD *)(a1 + 76) = v6;
  *(_DWORD *)(v3 + 64) = -2;
  tr_init(v3);
  return 0LL;
}
