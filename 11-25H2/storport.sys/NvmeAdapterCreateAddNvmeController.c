/*
 * XREFs of NvmeAdapterCreateAddNvmeController
 * Callers:
 *     NvmeAdapterAddController
 *     NvmeAdapterProcessFabricControllerDiscoveryEntry
 * Callees:
 *     NvmeAdapterCreateNvmeController
 *     NvmeAdapterDeleteNvmeController
 *     NvmeAdapterIsNvmeControllerPresent
 *     NvmeAdapterSendControlAddNvmeController
 */

__int64 __fastcall NvmeAdapterCreateAddNvmeController(
        __int64 a1,
        __int16 a2,
        unsigned __int8 a3,
        _OWORD *a4,
        _QWORD *a5)
{
  __int64 v6; // r14
  __int64 v9; // rbp
  int v10; // ebx
  _QWORD *v12; // [rsp+50h] [rbp+8h] BYREF

  v6 = a3;
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 40LL);
  v12 = NvmeAdapterIsNvmeControllerPresent(a1, a2);
  if ( v12 )
  {
    return (unsigned int)-1073741771;
  }
  else
  {
    v10 = NvmeAdapterCreateNvmeController(v9, a1, 0, a4, &v12);
    if ( v10 >= 0 )
    {
      *((_WORD *)v12 + 2) = a2;
      v12[17] = v6 ^ (v12[17] ^ v6) & 0xFFFFFFFFFFFFFFFEuLL;
      v10 = NvmeAdapterSendControlAddNvmeController((__int64)v12);
      if ( v10 >= 0 )
      {
        *a5 = v12;
      }
      else
      {
        NvmeAdapterDeleteNvmeController((__int64 *)&v12);
      }
    }
  }
  return (unsigned int)v10;
}
