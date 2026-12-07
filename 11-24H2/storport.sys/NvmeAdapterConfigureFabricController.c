/*
 * XREFs of NvmeAdapterConfigureFabricController
 * Callers:
 *     NvmeAdapterConnectFabricNvmeController
 *     NvmeAdapterReconnectFabricControllerAssociation
 * Callees:
 *     NvmeAdapterSetFabricControllerProperty
 */

__int64 __fastcall NvmeAdapterConfigureFabricController(__int64 a1, _DWORD *a2)
{
  int v3; // eax
  int v4; // r8d
  __int64 result; // rax

  if ( _bittest64((const signed __int64 *)(a1 + 584), 0x2Cu) )
  {
    v3 = 112;
    v4 = 4587632;
  }
  else
  {
    *(_QWORD *)(a1 + 136) &= ~0x8000uLL;
    v4 = 4587520;
    v3 = 0;
  }
  if ( *(_DWORD *)(a1 + 572) != 1 )
  {
    v4 = v3;
  }
  result = NvmeAdapterSetFabricControllerProperty(a1, (__int64)a2, v4);
  if ( (int)result < 0 )
  {
    *a2 = 16;
  }
  return result;
}
