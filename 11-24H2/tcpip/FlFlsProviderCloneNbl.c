/*
 * XREFs of FlFlsProviderCloneNbl @ 0x1401A0AD0
 * Callers:
 *     <none>
 * Callees:
 *     FlpCloneNbl @ 0x1401A1848 (FlpCloneNbl.c)
 *     FlpFreeCloneNbls @ 0x1401A1EA4 (FlpFreeCloneNbls.c)
 *     McTemplateK0qqqzqqqqqqq_EtwWriteTransfer @ 0x1401A2B40 (McTemplateK0qqqzqqqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall FlFlsProviderCloneNbl(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, _QWORD *a7)
{
  char v7; // bp
  int v10; // esi
  _DWORD *v11; // rdx
  char v13; // [rsp+A0h] [rbp+8h]

  v13 = 0;
  v7 = a4;
  *a7 = 0LL;
  v10 = FlpCloneNbl(a1, a2, a3, a4, a5);
  if ( v10 >= 0 )
  {
    if ( a1 && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 0) )
    {
      ++*(_DWORD *)(a2 + 412);
      --*(_DWORD *)(a2 + 416);
      v10 = 0;
      *a7 = 0LL;
      return (unsigned int)v10;
    }
    v13 = 10;
    v10 = -2147483631;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7)
                                                    + *(_QWORD *)(*(_QWORD *)(a2 + 8) + 272LL)
                                                    + 16));
  if ( (byte_1402339D0 & 0x10) != 0 )
  {
    v11 = *(_DWORD **)(a2 + 8);
    McTemplateK0qqqzqqqqqqq_EtwWriteTransfer(
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 56) + 92LL),
      (_DWORD)v11,
      a1 + 20,
      2,
      *(_WORD *)(*(_QWORD *)(a1 + 56) + 92LL),
      (*(_BYTE *)(a2 + 16) & 4) != 0,
      a1 + 20,
      v11[26],
      v11[24],
      v11[25],
      v7,
      v13,
      v10,
      0);
  }
  FlpFreeCloneNbls(a1, 0LL, 0LL, 0LL);
  return (unsigned int)v10;
}
