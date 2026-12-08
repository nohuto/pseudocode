/*
 * XREFs of MiApplyHotPatchToDriverDataPages
 * Callers:
 *     MiApplyDriverHotPatch
 * Callees:
 *     MiSetImageProtection
 *     RtlApplyHotPatch
 *     RtlClearBitsEx
 *     RtlFindNextForwardRunSetEx
 */

__int64 __fastcall MiApplyHotPatchToDriverDataPages(__int64 a1)
{
  unsigned int v2; // ebp
  unsigned __int64 i; // rdx
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 NextForwardRunSet; // rax
  unsigned __int64 v7; // r14
  char v9; // [rsp+28h] [rbp-100h]
  int v10; // [rsp+48h] [rbp-E0h]
  unsigned int v11; // [rsp+78h] [rbp-B0h]
  unsigned int v12; // [rsp+C8h] [rbp-60h]
  unsigned int *v13; // [rsp+D0h] [rbp-58h]
  __int64 v14; // [rsp+D8h] [rbp-50h]
  unsigned int v15; // [rsp+E0h] [rbp-48h]
  __int128 v16; // [rsp+F0h] [rbp-38h] BYREF
  __int64 v17; // [rsp+100h] [rbp-28h]
  unsigned __int64 v18; // [rsp+130h] [rbp+8h] BYREF

  *(_QWORD *)&v16 = MiPatchDataPagesCallback;
  v17 = *(_QWORD *)(a1 + 8);
  v18 = 0LL;
  *((_QWORD *)&v16 + 1) = 0LL;
  v2 = RtlApplyHotPatch(
         *(_QWORD *)(**(_QWORD **)a1 + 48LL),
         *(_QWORD *)(**(_QWORD **)a1 + 48LL),
         0LL,
         0,
         0LL,
         v9,
         0LL,
         0,
         -1LL,
         v10,
         *(_QWORD *)(*(_QWORD *)v17 + 48LL),
         *(_QWORD *)(*(_QWORD *)v17 + 48LL),
         0LL,
         0,
         0LL,
         v11,
         0LL,
         0,
         *(_DWORD **)(a1 + 24),
         *(unsigned int **)(a1 + 32),
         2,
         34404,
         0LL,
         0LL,
         &v16,
         v12,
         v13,
         v14,
         v15);
  for ( i = 0LL; ; i = v5 )
  {
    NextForwardRunSet = RtlFindNextForwardRunSetEx((unsigned __int64 *)(*(_QWORD *)(a1 + 8) + 64LL), i, &v18);
    v7 = NextForwardRunSet;
    if ( !NextForwardRunSet )
    {
      break;
    }
    v4 = v18;
    v5 = NextForwardRunSet + v18;
    MiSetImageProtection(
      **(_QWORD **)(a1 + 8),
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 48LL) + (v18 << 12),
      (_DWORD)NextForwardRunSet << 12,
      0x100u);
    RtlClearBitsEx((_RTL_BITMAP_EX *)(*(_QWORD *)(a1 + 8) + 64LL), v4, v7);
  }
  return v2;
}
