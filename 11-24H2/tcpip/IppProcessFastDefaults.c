/*
 * XREFs of IppProcessFastDefaults @ 0x14012A33C
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1400914A0 (IpNlpFastSendDatagram.c)
 * Callees:
 *     <none>
 */

void __fastcall IppProcessFastDefaults(int a1, _BYTE *a2, __int64 a3)
{
  unsigned __int8 v3; // al

  if ( *(_DWORD *)(a3 + 24) == -1 )
  {
    if ( a1 == 3 )
    {
      *(_DWORD *)(a3 + 24) = 1;
    }
    else
    {
      v3 = a2[448];
      if ( !v3 )
        v3 = *(_BYTE *)(*(_QWORD *)a2 + 65LL);
      *(_DWORD *)(a3 + 24) = v3;
    }
  }
  if ( *(_DWORD *)(a3 + 28) == 255 )
    *(_DWORD *)(a3 + 28) = 0;
}
