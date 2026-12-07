/*
 * XREFs of FlFlsProviderCloneNbl
 * Callers:
 *     <none>
 * Callees:
 *     FlpCloneNbl
 *     FlpFreeCloneNbls
 *     McTemplateK0qqqzqqqqqqq_EtwWriteTransfer
 */

__int64 __fastcall FlFlsProviderCloneNbl(
        __int64 a1,
        __int64 a2,
        _NET_BUFFER_LIST *a3,
        char a4,
        unsigned int a5,
        int a6,
        __int64 *a7)
{
  __int64 *v7; // r14
  int v11; // esi
  ULONG v12; // esi
  _DWORD *v13; // rdx
  __int64 v15; // [rsp+70h] [rbp-28h] BYREF
  int v16; // [rsp+A0h] [rbp+8h] BYREF
  ULONG Count; // [rsp+A8h] [rbp+10h] BYREF

  v7 = a7;
  v16 = 0;
  Count = 0;
  v15 = 0LL;
  *a7 = 0LL;
  v11 = FlpCloneNbl(a1, a2, a3, a4, a5, a6, &v16, &Count, (PNET_BUFFER_LIST *)&v15);
  if ( v11 >= 0 )
  {
    if ( a1 )
    {
      v12 = Count;
      if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), Count) )
      {
        ++*(_DWORD *)(a2 + 412);
        *(_DWORD *)(a2 + 416) += v12 - 1;
        v11 = 0;
        *v7 = v15;
        return (unsigned int)v11;
      }
    }
    v16 = 10;
    v11 = -2147483631;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7)
                                                    + *(_QWORD *)(*(_QWORD *)(a2 + 8) + 272LL)
                                                    + 16));
  if ( (unk_1402339D0 & 0x10) != 0 )
  {
    v13 = *(_DWORD **)(a2 + 8);
    McTemplateK0qqqzqqqqqqq_EtwWriteTransfer(
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 56) + 92LL),
      (__int64)v13,
      a1 + 20,
      2,
      *(_WORD *)(*(_QWORD *)(a1 + 56) + 92LL),
      (*(_BYTE *)(a2 + 16) & 4) != 0,
      (const wchar_t *)(a1 + 20),
      v13[26],
      v13[24],
      v13[25],
      a4,
      v16,
      v11,
      0);
  }
  FlpFreeCloneNbls(a1, v15, 0, 0);
  return (unsigned int)v11;
}
