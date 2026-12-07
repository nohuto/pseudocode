/*
 * XREFs of ?AllocateElements@?$PagedPoolZeroedArray@U_D3DKMT_DDISPLAY_ENUM_ADAPTER@@$00@@QEAAPEAU_D3DKMT_DDISPLAY_ENUM_ADAPTER@@I@Z
 * Callers:
 *     DxgkDDisplayEnumInternalLegacy
 * Callees:
 *     memset
 */

PVOID __fastcall PagedPoolZeroedArray<_D3DKMT_DDISPLAY_ENUM_ADAPTER,1>::AllocateElements(PVOID *a1, unsigned int a2)
{
  void *v4; // rcx
  PVOID result; // rax

  if ( a2 <= 1 )
  {
    v4 = a1 + 1;
    *a1 = v4;
    if ( a2 )
    {
      memset(v4, 0, 568LL * a2);
    }
    goto LABEL_4;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / a2 >= 0x238 )
  {
    *a1 = ExAllocatePool2(POOL_FLAG_PAGED, 568LL * a2, 'KgxD');
LABEL_4:
    result = *a1;
    *((_DWORD *)a1 + 144) = a2;
    return result;
  }
  return 0LL;
}
