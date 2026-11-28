/*
 * XREFs of UdpOffloadCopyUsoCharacteristics @ 0x1401160F4
 * Callers:
 *     UdpOffloadUpdateInterface @ 0x140116054 (UdpOffloadUpdateInterface.c)
 *     UdpOffloadAddInterface @ 0x1401292F0 (UdpOffloadAddInterface.c)
 * Callees:
 *     <none>
 */

char __fastcall UdpOffloadCopyUsoCharacteristics(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v3; // al
  __int16 v4; // ax
  bool v5; // r9
  __int64 v6; // r8
  unsigned __int64 v7; // rcx
  bool v8; // zf
  __int64 v10; // r8
  __int64 v11; // rcx

  v3 = *(_BYTE *)(a3 + 10);
  v8 = *(_BYTE *)(a2 + 86) == v3;
  *(_BYTE *)(a2 + 86) = v3;
  v4 = *(_WORD *)(a1 + 24);
  v5 = !v8;
  if ( v4 == 2 )
  {
    v6 = *(_QWORD *)(a3 + 32);
    v7 = *(_QWORD *)(a2 + 48) - *(_QWORD *)v6;
    if ( !v7 )
      v7 = *(unsigned int *)(a2 + 56) - (unsigned __int64)*(unsigned int *)(v6 + 8);
    v8 = v7 == 0;
    *(_QWORD *)(a2 + 48) = *(_QWORD *)v6;
    *(_DWORD *)(a2 + 56) = *(_DWORD *)(v6 + 8);
  }
  else
  {
    if ( v4 != 23 )
      return v5;
    v10 = *(_QWORD *)(a3 + 32);
    v11 = *(_QWORD *)(a2 + 60) - *(_QWORD *)(v10 + 12);
    if ( !v11 )
      v11 = *(_QWORD *)(a2 + 68) - *(_QWORD *)(v10 + 20);
    v8 = v11 == 0;
    *(_OWORD *)(a2 + 60) = *(_OWORD *)(v10 + 12);
  }
  if ( !v8 )
    return 1;
  return v5;
}
