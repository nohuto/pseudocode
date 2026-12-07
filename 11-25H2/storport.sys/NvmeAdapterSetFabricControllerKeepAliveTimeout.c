/*
 * XREFs of NvmeAdapterSetFabricControllerKeepAliveTimeout
 * Callers:
 *     NvmeAdapterConnectFabricNvmeController
 *     NvmeAdapterReconnectFabricControllerAssociation
 * Callees:
 *     NvmeAdapterSetFabricControllerFeature
 *     RaidAllocateNvmeSrb
 */

__int64 __fastcall NvmeAdapterSetFabricControllerKeepAliveTimeout(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *v4; // rdx
  _DWORD *NvmeSrb; // rax
  unsigned int i; // ecx
  __int64 v9; // r8
  char *v10; // rax
  int v11; // r8d
  unsigned int v12; // eax
  int v13; // [rsp+28h] [rbp-40h]
  int v14; // [rsp+30h] [rbp-38h]
  int v15; // [rsp+38h] [rbp-30h]
  int v16; // [rsp+40h] [rbp-28h]
  int v17; // [rsp+48h] [rbp-20h]
  int v18; // [rsp+50h] [rbp-18h]
  int v19; // [rsp+70h] [rbp+8h] BYREF

  v4 = *(_DWORD **)(a1 + 536);
  if ( !v4 )
  {
    NvmeSrb = RaidAllocateNvmeSrb(a1, 0);
    *(_QWORD *)(a1 + 536) = NvmeSrb;
    v4 = NvmeSrb;
    if ( !NvmeSrb )
    {
      return 3221225495LL;
    }
  }
  if ( *((_BYTE *)v4 + 2) == 40 )
  {
    a4 = (unsigned int)v4[14];
    if ( (_DWORD)a4 )
    {
      for ( i = 0; i < (unsigned int)a4; ++i )
      {
        v9 = (unsigned int)v4[i + 30];
        if ( (unsigned int)v9 >= 0x80 && (unsigned int)v9 < v4[4] )
        {
          v10 = (char *)v4 + v9;
          if ( *(_DWORD *)((char *)v4 + v9) == 67 )
          {
            goto LABEL_13;
          }
        }
      }
    }
  }
  v10 = 0LL;
LABEL_13:
  v10[16] = 24;
  v10[80] = 1;
  *((_WORD *)v10 + 53) = 0;
  v11 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 592) + 320LL);
  v12 = v11 * ((100 * v11 + *(_DWORD *)(a1 + 1076) - 1) / (unsigned int)(100 * v11));
  *(_DWORD *)(a1 + 1076) = 100 * v12;
  return NvmeAdapterSetFabricControllerFeature(a1, 0, 15, a4, 100 * v12, v13, v14, v15, v16, v17, v18, &v19);
}
