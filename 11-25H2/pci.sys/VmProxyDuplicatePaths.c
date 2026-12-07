/*
 * XREFs of VmProxyDuplicatePaths
 * Callers:
 *     PciScanBus
 * Callees:
 *     memmove
 *     VmProxyDestroyDuplicatePaths
 */

__int64 __fastcall VmProxyDuplicatePaths(void ***a1)
{
  unsigned int v2; // ebx
  void **Pool2; // rax
  void **v4; // r14
  _QWORD *v5; // r15
  char *DeviceExtension; // rdi
  _KEVENT *v7; // r13
  __int64 v8; // rcx
  char *v9; // rbp
  char *i; // rsi
  __int64 v12; // rax
  PVOID v13; // rax
  _QWORD *v14; // rdi
  PVOID v15; // rax
  _QWORD *v16; // rax

  v2 = 0;
  Pool2 = (void **)ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'BicP');
  v4 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = 0LL;
    v5 = Pool2 + 1;
    Pool2[2] = 0LL;
    Pool2[2] = Pool2 + 1;
    Pool2[1] = Pool2 + 1;
    DeviceExtension = (char *)PciControlDevice->DeviceExtension;
    KeEnterCriticalRegion();
    v7 = (_KEVENT *)(DeviceExtension + 8);
    KeWaitForSingleObject(DeviceExtension + 8, Executive, 0, 0, 0LL);
    v8 = *((_QWORD *)DeviceExtension + 7);
    if ( v8 )
    {
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( *(_WORD *)(v8 + 2 * v12) );
      if ( v12 )
      {
        v13 = ExAllocatePool2(POOL_FLAG_PAGED, *((unsigned int *)DeviceExtension + 12), 'BicP');
        *v4 = v13;
        if ( !v13 )
        {
LABEL_18:
          v2 = -1073741670;
          VmProxyDestroyDuplicatePaths(v4);
LABEL_6:
          KeSetEvent(v7, 0, 0);
          KeLeaveCriticalRegion();
          return v2;
        }
        memmove(v13, *((const void **)DeviceExtension + 7), *((unsigned int *)DeviceExtension + 12));
      }
    }
    v9 = DeviceExtension + 32;
    for ( i = (char *)*((_QWORD *)DeviceExtension + 4); i != v9; i = *(char **)i )
    {
      v14 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'BicP');
      if ( !v14 )
      {
        goto LABEL_18;
      }
      v14[4] = *((_QWORD *)i + 4);
      v15 = ExAllocatePool2(POOL_FLAG_PAGED, *((unsigned int *)i + 6), 'BicP');
      v14[2] = v15;
      if ( !v15 )
      {
        goto LABEL_18;
      }
      memmove(v15, *((const void **)i + 2), *((unsigned int *)i + 6));
      *((_DWORD *)v14 + 6) = *((_DWORD *)i + 6);
      v16 = (_QWORD *)v5[1];
      if ( (_QWORD *)*v16 != v5 )
      {
        __fastfail(3u);
      }
      *v14 = v5;
      v14[1] = v16;
      *v16 = v14;
      v5[1] = v14;
    }
    *a1 = v4;
    goto LABEL_6;
  }
  return 3221225626LL;
}
