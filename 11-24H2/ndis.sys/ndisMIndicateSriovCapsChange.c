/*
 * XREFs of ?ndisMIndicateSriovCapsChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAXK@Z
 * Callers:
 *     ?ndisIndicateStatusInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@E@Z
 * Callees:
 *     memmove
 */

unsigned __int8 __fastcall ndisMIndicateSriovCapsChange(struct _NDIS_MINIPORT_BLOCK *a1, _WORD *a2, unsigned int a3)
{
  char v3; // si
  size_t v6; // rbx
  _NDIS_SRIOV_CAPABILITIES *TopSriovCurrentCapabilities; // rax

  v3 = 0;
  v6 = 12LL;
  if ( a3 >= 0xC && *(_BYTE *)a2 == 0x80 && a2[1] >= 0xCu )
  {
    if ( *((_BYTE *)a2 + 1) )
    {
      TopSriovCurrentCapabilities = a1->TopSriovCurrentCapabilities;
      if ( TopSriovCurrentCapabilities
        || (TopSriovCurrentCapabilities = (_NDIS_SRIOV_CAPABILITIES *)ExAllocatePool2(
                                                                        POOL_FLAG_NON_PAGED,
                                                                        0xCuLL,
                                                                        'oiDN'),
            (a1->TopSriovCurrentCapabilities = TopSriovCurrentCapabilities) != 0LL) )
      {
        if ( a2[1] < 0xCu )
        {
          v6 = (unsigned __int16)a2[1];
        }
        memmove(TopSriovCurrentCapabilities, a2, v6);
        return 1;
      }
    }
  }
  return v3;
}
