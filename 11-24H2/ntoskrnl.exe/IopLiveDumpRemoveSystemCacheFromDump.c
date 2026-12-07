/*
 * XREFs of IopLiveDumpRemoveSystemCacheFromDump
 * Callers:
 *     IopLiveDumpPopulateBitmapForDump
 * Callees:
 *     IopLiveDumpGetMillisecondCounter
 *     MmRemoveSystemCacheFromDump
 */

char __fastcall IopLiveDumpRemoveSystemCacheFromDump(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 MillisecondCounter; // rbx
  __int64 v6; // rax
  _QWORD v8[5]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-10h]

  v8[3] = 0LL;
  MillisecondCounter = 0LL;
  v9 = 0LL;
  *a3 = 0LL;
  if ( (*(_DWORD *)(a1 + 80) & 0x80u) != 0 )
  {
    MillisecondCounter = IopLiveDumpGetMillisecondCounter(0);
  }
  v8[4] = 0LL;
  v8[0] = 0LL;
  LODWORD(v9) = v9 | 1;
  v8[2] = a1 + 600;
  v8[1] = IoFreeDumpRange;
  LOBYTE(v6) = MmRemoveSystemCacheFromDump((__int64)v8);
  if ( (*(_DWORD *)(a1 + 80) & 0x80u) != 0 )
  {
    v6 = IopLiveDumpGetMillisecondCounter(0) - MillisecondCounter;
    *a3 = v6;
  }
  return v6;
}
