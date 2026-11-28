/*
 * XREFs of ?SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z @ 0x18034F400
 * Callers:
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x1803525F0 (-_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 *     ?_OnMetadataInteractionEvent@CStatusBarModuleInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x180375EF4 (-_OnMetadataInteractionEvent@CStatusBarModuleInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 * Callees:
 *     ?_SwitchToResting@CMetadataElement@@AEAAJXZ @ 0x1800142E0 (-_SwitchToResting@CMetadataElement@@AEAAJXZ.c)
 *     ?_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z @ 0x18034F628 (-_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMetadataElement::SwitchToState(__int64 a1, int a2, HWND a3)
{
  int v5; // r9d
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // eax

  v5 = 1;
  if ( *(_DWORD *)(a1 + 244) == a2 )
    return (unsigned int)v5;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      if ( a2 != 2 )
        return (unsigned int)-2147467259;
      if ( !*(_BYTE *)(a1 + 269) && !*(_BYTE *)(a1 + 268) )
      {
        v6 = CMetadataElement::_SwitchToActive((CMetadataElement *)a1, 0LL);
        v5 = v6;
        if ( v6 >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 248) + 168LL))(
            *(_QWORD *)(a1 + 248),
            v7,
            v8,
            (unsigned int)v6);
          v5 = 0;
        }
      }
      goto LABEL_13;
    }
    v9 = CMetadataElement::_SwitchToActive((CMetadataElement *)a1, a3);
  }
  else
  {
    v9 = CMetadataElement::_SwitchToResting((CMetadataElement *)a1);
  }
  v5 = v9;
LABEL_13:
  if ( v5 >= 0 )
    *(_DWORD *)(a1 + 244) = a2;
  return (unsigned int)v5;
}
