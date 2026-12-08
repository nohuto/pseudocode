/*
 * XREFs of IoPropagateIrpExtensionEx
 * Callers:
 *     IoPropagateIrpExtension
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IopAllocateIrpExtension
 *     IopIrpHasExtensionType
 *     IopSetDiskIoAttributionExtension
 */

__int64 __fastcall IoPropagateIrpExtensionEx(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v4; // rbx
  int v9; // edx
  _WORD *IrpExtension; // rax
  int v11; // edx
  int v12; // edx
  _WORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  char v16; // dl
  __int64 v17; // rcx
  __int64 result; // rax
  _WORD *v19; // rax
  int v20; // edx
  _WORD *v21; // rcx
  __int128 v22; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(_QWORD *)(a1 + 200);
  if ( !v4 )
  {
    return 0LL;
  }
  if ( *(char *)(a1 + 71) < 0 )
  {
    if ( (a4 & 1) != 0 )
    {
      *((_DWORD *)IopAllocateIrpExtension((PIRP)a2, 2) + 1) = v4;
    }
    return 0LL;
  }
  if ( (a4 & 2) != 0 && IopIrpHasExtensionType((PIRP)a1, 0) )
  {
    IrpExtension = IopAllocateIrpExtension((PIRP)a2, v9);
    if ( !IrpExtension )
    {
      return 3221225626LL;
    }
    *(_OWORD *)(IrpExtension + 12) = *(_OWORD *)(v4 + 24);
  }
  if ( (a4 & 1) != 0 && IopIrpHasExtensionType((PIRP)a1, 2u) )
  {
    *((_DWORD *)IopAllocateIrpExtension((PIRP)a2, v11) + 1) = *(_DWORD *)(v4 + 4);
  }
  if ( (a4 & 4) != 0 && IopIrpHasExtensionType((PIRP)a1, 5u) )
  {
    v13 = IopAllocateIrpExtension((PIRP)a2, v12);
    if ( !v13 )
    {
      return 3221225626LL;
    }
    *((_QWORD *)v13 + 6) = a3 + *(_QWORD *)(v4 + 48);
    v14 = *(_QWORD *)(v4 + 40);
    *((_QWORD *)v13 + 5) = v14;
    v15 = *(_QWORD *)(v4 + 40);
    if ( *(_QWORD *)(v15 + 8) )
    {
      guard_dispatch_icall_no_overrides(v15, v14, a3);
    }
  }
  if ( (a4 & 8) != 0 && IopIrpHasExtensionType((PIRP)a1, 6u) )
  {
    IopSetDiskIoAttributionExtension(a2, *(_QWORD *)(v4 + 16), (__int64)KeGetCurrentThread(), v16 - 5);
  }
  if ( (a4 & 0x10) == 0 || !IopIrpHasExtensionType((PIRP)a1, 7u) )
  {
LABEL_26:
    if ( (a4 & 0x20) == 0 || !IopIrpHasExtensionType((PIRP)a1, 8u) )
    {
      return 0LL;
    }
    v21 = IopAllocateIrpExtension((PIRP)a2, v20);
    if ( v21 )
    {
      *((_QWORD *)v21 + 7) = *(_QWORD *)(v4 + 56);
      return 0LL;
    }
    return 3221225626LL;
  }
  v22 = 0LL;
  v17 = *(_QWORD *)(v4 + 48);
  v22 = *(_OWORD *)(v4 + 40);
  if ( !v17 || (result = guard_dispatch_icall_no_overrides(*(_QWORD *)(v17 + 104), &v22, a3), (int)result >= 0) )
  {
    v19 = IopAllocateIrpExtension((PIRP)a2, 7);
    if ( !v19 )
    {
      return 3221225626LL;
    }
    *(_OWORD *)(v19 + 20) = v22;
    goto LABEL_26;
  }
  return result;
}
