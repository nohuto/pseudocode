/*
 * XREFs of IppUpdateNetworkStateWorker @ 0x14010B660
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppLocalityDereferenceGlobal @ 0x140044420 (IppLocalityDereferenceGlobal.c)
 *     IppPersistNetworkTable @ 0x14010AF98 (IppPersistNetworkTable.c)
 *     IppLoadOrCreateLocationTableForNetwork @ 0x14010B738 (IppLoadOrCreateLocationTableForNetwork.c)
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x14010BB38 (IppPersistAndDeleteLocationTableForNetwork.c)
 *     IppPopulateNetworkTable @ 0x14017F890 (IppPopulateNetworkTable.c)
 */

void __fastcall IppUpdateNetworkStateWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  _DWORD *v2; // rbx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  void *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF

  v2 = Context[1];
  v4 = v2[8];
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 == 1 )
          IppPersistNetworkTable();
      }
      else
      {
        IppPopulateNetworkTable();
      }
    }
    else
    {
      v10 = *(_OWORD *)v2;
      IppPersistAndDeleteLocationTableForNetwork(0LL);
    }
  }
  else
  {
    v8 = *((_QWORD *)v2 + 3);
    v9 = (unsigned int)v2[4];
    v10 = *(_OWORD *)v2;
    IppLoadOrCreateLocationTableForNetwork(&v10, v9, v8);
  }
  v7 = (void *)*((_QWORD *)v2 + 3);
  if ( v7 )
    IppDereferenceInterface(v7);
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(v2, 0);
  ExFreePoolWithTag(Context, 0);
  IppLocalityDereferenceGlobal();
}
