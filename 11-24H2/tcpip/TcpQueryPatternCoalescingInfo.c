/*
 * XREFs of TcpQueryPatternCoalescingInfo @ 0x140124110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpQueryPatternCoalescingInfo(__int64 a1, __int64 a2, __int64 a3, _WORD *a4)
{
  char v5; // di
  __int64 v6; // rax
  __int16 v7; // cx
  __int64 v8; // rax
  int v9; // eax
  int *v10; // rcx
  __int128 v12; // xmm0

  v5 = *(_BYTE *)(a2 + 32) & 4;
  if ( v5 )
  {
    v8 = *(_QWORD *)(a2 + 104);
    v7 = *(_WORD *)(a2 + 84);
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 32);
    v7 = *(_WORD *)(a1 + 116);
    v8 = *(_QWORD *)(*(_QWORD *)v6 + 8LL);
  }
  *a4 = v7;
  *(_DWORD *)(a3 + 20) = *(_DWORD *)(v8 + 8);
  if ( !v5 )
  {
    *(_WORD *)a3 = *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL);
    v10 = **(int ***)(**(_QWORD **)(a1 + 32) + 16LL);
    if ( *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL) == 2 )
    {
      v9 = *v10;
      goto LABEL_8;
    }
    v12 = *(_OWORD *)v10;
LABEL_11:
    *(_OWORD *)(a3 + 4) = v12;
    return 0LL;
  }
  *(_WORD *)a3 = *(_WORD *)(a2 + 48);
  if ( *(_WORD *)(a2 + 48) != 2 )
  {
    v12 = *(_OWORD *)(a2 + 52);
    goto LABEL_11;
  }
  v9 = *(_DWORD *)(a2 + 52);
LABEL_8:
  *(_DWORD *)(a3 + 4) = v9;
  return 0LL;
}
