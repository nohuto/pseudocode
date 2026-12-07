/*
 * XREFs of PciNpemControlEnableDisable
 * Callers:
 *     PciNpemControlInterface_SetNpemSupportState
 * Callees:
 *     PciNpemControlReadModifyWriteSync
 */

__int64 __fastcall PciNpemControlEnableDisable(__int64 a1, char a2)
{
  KIRQL v4; // al
  int v5; // ecx
  int v6; // esi
  KIRQL v7; // r14
  int v8; // r8d
  int v9; // eax

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  v5 = *(_DWORD *)(a1 + 32);
  v6 = 0;
  v7 = v4;
  if ( v5 )
  {
    if ( v5 == 1 && !a2 )
    {
      v8 = 0;
LABEL_7:
      v6 = PciNpemControlReadModifyWriteSync(a1, 1, v8);
      if ( v6 < 0 )
      {
        goto LABEL_11;
      }
    }
  }
  else if ( a2 )
  {
    v8 = 1;
    goto LABEL_7;
  }
  v9 = *(_DWORD *)(a1 + 32);
  if ( a2 )
  {
    *(_DWORD *)(a1 + 32) = v9 + 1;
  }
  else
  {
    *(_DWORD *)(a1 + 32) = v9 - 1;
  }
LABEL_11:
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v7);
  return (unsigned int)v6;
}
