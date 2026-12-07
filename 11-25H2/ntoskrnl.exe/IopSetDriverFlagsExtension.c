/*
 * XREFs of IopSetDriverFlagsExtension
 * Callers:
 *     IoMakeAssociatedIrpPriv
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall IopSetDriverFlagsExtension(__int64 a1, __int64 a2)
{
  _WORD *v2; // r8
  _WORD *v6; // rax
  _WORD *Pool2; // rax
  char v8; // al

  v2 = *(_WORD **)(a1 + 200);
  if ( v2 )
  {
    if ( *(char *)(a1 + 71) >= 0 )
    {
      v2[1] |= 0x100u;
LABEL_5:
      *((_QWORD *)v2 + 7) = a2;
      return 0LL;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'XprI');
    v2 = Pool2;
    if ( Pool2 )
    {
      Pool2[1] = 260;
      *((_DWORD *)Pool2 + 1) = *(_DWORD *)(a1 + 200);
      v8 = *(_BYTE *)(a1 + 71) & 0x3F;
      *(_QWORD *)(a1 + 200) = v2;
      *(_BYTE *)(a1 + 71) = v8 | 0x40;
      *v2 |= 1u;
      goto LABEL_5;
    }
  }
  else
  {
    v6 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'XprI');
    v2 = v6;
    if ( v6 )
    {
      v6[1] = 256;
      *(_BYTE *)(a1 + 71) |= 0x40u;
      *(_QWORD *)(a1 + 200) = v6;
      *v6 |= 1u;
      goto LABEL_5;
    }
  }
  if ( v2 )
  {
    goto LABEL_5;
  }
  return 3221225626LL;
}
