/*
 * XREFs of ?SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z
 * Callers:
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z
 *     ?_OnMetadataInteractionEvent@CStatusBarModuleInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z
 * Callees:
 *     ?_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z
 *     ?_SwitchToResting@CMetadataElement@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMetadataElement::SwitchToState(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  int v5; // r9d
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // eax

  v3 = a2;
  v5 = 1;
  if ( *(_DWORD *)(a1 + 244) == (_DWORD)a2 )
  {
    return (unsigned int)v5;
  }
  if ( (_DWORD)a2 )
  {
    if ( (_DWORD)a2 != 1 )
    {
      if ( (_DWORD)a2 != 2 )
      {
        return (unsigned int)-2147467259;
      }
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
    v9 = CMetadataElement::_SwitchToResting((CMetadataElement *)a1, a2);
  }
  v5 = v9;
LABEL_13:
  if ( v5 >= 0 )
  {
    *(_DWORD *)(a1 + 244) = v3;
  }
  return (unsigned int)v5;
}
