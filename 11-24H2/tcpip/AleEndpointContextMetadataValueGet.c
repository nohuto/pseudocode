/*
 * XREFs of AleEndpointContextMetadataValueGet @ 0x140120FE4
 * Callers:
 *     AleProxiedEndpointMetadataValueGet @ 0x140120D10 (AleProxiedEndpointMetadataValueGet.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleEndpointContextMetadataValueGet(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rcx
  __int64 v5; // rax

  if ( a2 != 8 )
  {
    switch ( a2 )
    {
      case 0x10LL:
        *a3 = 4;
        v5 = *(_QWORD *)(a1 + 488) + 224LL;
        break;
      case 0x20LL:
        *a3 = 4;
        v3 = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
        goto LABEL_3;
      case 0x200000000LL:
        *a3 = 3;
        a3[2] = *(unsigned __int16 *)(a1 + 60);
        return 0LL;
      default:
        *a3 = 4;
        if ( a2 != 0x80000000LL )
        {
          v3 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 136LL);
          goto LABEL_3;
        }
        v5 = *(_QWORD *)(a1 + 704);
        break;
    }
    *((_QWORD *)a3 + 1) = v5;
    return 0LL;
  }
  *a3 = 17;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL);
LABEL_3:
  *((_QWORD *)a3 + 1) = v3;
  return 0LL;
}
