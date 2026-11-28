/*
 * XREFs of IppUpdateWolForAddress @ 0x140131664
 * Callers:
 *     IppSetWolParametersWorker @ 0x14010C040 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x140178634 (IppUpdateWolForAllAddresses.c)
 * Callees:
 *     IppFindWolContext @ 0x140021A90 (IppFindWolContext.c)
 *     IppAddWolForAddress @ 0x14010C218 (IppAddWolForAddress.c)
 *     IppRemoveWolForAddress @ 0x14010CAD0 (IppRemoveWolForAddress.c)
 */

__int64 __fastcall IppUpdateWolForAddress(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 *WolContext; // rax

  v4 = 0;
  WolContext = IppFindWolContext(a1);
  if ( *(_BYTE *)(a2 + 17) )
  {
    if ( *(_BYTE *)(a2 + 18) )
    {
      if ( !WolContext )
        return (unsigned int)IppAddWolForAddress(a1, 1, 0);
    }
    else if ( WolContext && (*((_BYTE *)WolContext + 76) & 1) != 0 )
    {
      return (unsigned int)IppRemoveWolForAddress(a1, 0);
    }
  }
  return v4;
}
