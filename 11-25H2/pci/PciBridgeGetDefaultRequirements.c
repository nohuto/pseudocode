/*
 * XREFs of PciBridgeGetDefaultRequirements @ 0x140086940
 * Callers:
 *     PciProcessNewBridgedBus @ 0x140053340 (PciProcessNewBridgedBus.c)
 * Callees:
 *     PciBridgeMaximumWindowAlignment @ 0x140050E7C (PciBridgeMaximumWindowAlignment.c)
 *     PciOverrideBridgeRequirements @ 0x140080468 (PciOverrideBridgeRequirements.c)
 */

void __fastcall PciBridgeGetDefaultRequirements(__int64 a1, __int64 a2, __int64 a3)
{
  int i; // edi
  __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rax
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v12; // r12
  unsigned __int8 Type; // al
  ULONGLONG v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // r9

  for ( i = 0; i < 3; ++i )
  {
    if ( i )
    {
      if ( i == 1 )
      {
        v7 = *(_QWORD *)(a1 + 24);
        v8 = a2;
        v9 = a3;
        v10 = 16LL;
        v11 = 656LL;
      }
      else
      {
        if ( i != 2 )
          return;
        v7 = *(_QWORD *)(a1 + 56);
        v8 = a2 + 32;
        v9 = a3 + 32;
        v10 = 48LL;
        v11 = 676LL;
      }
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 88);
      v8 = a2 + 64;
      v9 = a3 + 64;
      v10 = 80LL;
      v11 = 696LL;
    }
    v12 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(v11 + a1);
    if ( *(_BYTE *)(v10 + a1) )
    {
      *(_BYTE *)v8 = 1;
      *(_BYTE *)v9 = 1;
    }
    else
    {
      Type = v12->Type;
      *(_BYTE *)v8 = 0;
      *(_BYTE *)v9 = 0;
      if ( Type )
      {
        *(_QWORD *)(v8 + 16) = *(_QWORD *)(v10 + a1 + 16);
        *(_QWORD *)(v9 + 16) = *(_QWORD *)(v10 + a1 + 16);
        v14 = RtlCmDecodeMemIoResource(v12, 0LL);
        *(_QWORD *)(v8 + 8) = v14;
        *(_QWORD *)(v9 + 8) = v14;
      }
      else
      {
        *(_QWORD *)(v8 + 8) = v7;
        *(_QWORD *)(v8 + 16) = PciBridgeMaximumWindowAlignment(v7);
        *(_QWORD *)(v9 + 8) = 0LL;
        *(_QWORD *)(v9 + 16) = PciBridgeMaximumWindowAlignment(0LL);
      }
    }
    v15 = *(_QWORD *)a1;
    v16 = *(_QWORD *)(*(_QWORD *)a1 + 104LL);
    if ( (!v16 || *(_QWORD *)(v16 + 144)) && (v15 = *(_QWORD *)a1, (*(_DWORD *)(a1 + 920) & 0x400000LL) != 0)
      || !v12->Type )
    {
      v17 = *(_DWORD *)(v15 + 1216);
      if ( (v17 & 1) == 0 || (v17 & 2) != 0 )
        v18 = 0LL;
      else
        v18 = a3;
      PciOverrideBridgeRequirements(a1, i, a2, v18);
    }
  }
}
