/*
 * XREFs of KdpGetContext
 * Callers:
 *     KdpGetContextEx
 *     KdpGetContextOrig
 * Callees:
 *     KdpCopyContext
 *     KdpInitializeExtendedContext
 */

char __fastcall KdpGetContext(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // eax
  __int64 v5; // r8
  int v8; // edi
  __int64 v9; // r9
  int v10; // r14d
  unsigned int v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // ebx

  LOBYTE(v4) = 0;
  v5 = *(unsigned __int16 *)(a1 + 6);
  if ( (unsigned __int16)v5 >= 0x800u )
  {
    goto LABEL_14;
  }
  v8 = 0;
  v9 = *((_QWORD *)&KiProcessorBlock + v5);
  if ( !v9 )
  {
    goto LABEL_14;
  }
  if ( (_WORD)v5 != (unsigned __int16)KeGetPcr()->Prcb.Number )
  {
    a3 = *(_QWORD *)(v9 + 36800);
  }
  v10 = *(_DWORD *)(a3 + 48);
  v11 = 1264;
  if ( (v10 & 0x100040) == 0x100040 )
  {
    v11 = SharedUserData.XState.Size + 800;
  }
  v12 = v11 + 32;
  if ( (v10 & 0x100080) != 0x100080 )
  {
    v12 = v11;
  }
  v4 = *(unsigned __int16 *)(a2 + 2);
  v13 = v12 + 15;
  if ( v13 <= v4 )
  {
    KdpInitializeExtendedContext(*(_DWORD **)(a2 + 8), v10);
    LOBYTE(v4) = KdpCopyContext(*(char **)(a2 + 8), v10, (_BYTE *)a3);
    if ( (v10 & 0x100040) != 0x100040 && (v10 & 0x100080) != 0x100080 )
    {
      LOWORD(v13) = 1232;
    }
    *(_WORD *)a2 = v13;
  }
  else
  {
LABEL_14:
    v8 = -1073741823;
  }
  *(_DWORD *)(a1 + 8) = v8;
  return v4;
}
