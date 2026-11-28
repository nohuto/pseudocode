/*
 * XREFs of VmProxyDuplicatePaths @ 0x1400746F0
 * Callers:
 *     PciScanBus @ 0x14006CB98 (PciScanBus.c)
 * Callees:
 *     memmove @ 0x140034480 (memmove.c)
 *     VmProxyDestroyDuplicatePaths @ 0x140076420 (VmProxyDestroyDuplicatePaths.c)
 */

__int64 __fastcall VmProxyDuplicatePaths(_QWORD *a1)
{
  unsigned int v2; // ebx
  _QWORD *Pool2; // rax
  _QWORD *v4; // r14
  _QWORD *v5; // r15
  char *DeviceExtension; // rdi
  struct _KEVENT *v7; // r13
  __int64 v8; // rcx
  char *v9; // rbp
  char *i; // rsi
  __int64 v12; // rax
  void *v13; // rax
  __int64 v14; // rdi
  void *v15; // rax
  __int64 *v16; // rax

  v2 = 0;
  Pool2 = (_QWORD *)ExAllocatePool2(256LL, 24LL, 1114202960LL);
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
    v7 = (struct _KEVENT *)(DeviceExtension + 8);
    KeWaitForSingleObject(DeviceExtension + 8, Executive, 0, 0, 0LL);
    v8 = *((_QWORD *)DeviceExtension + 7);
    if ( v8 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( *(_WORD *)(v8 + 2 * v12) );
      if ( v12 )
      {
        v13 = (void *)ExAllocatePool2(256LL, *((unsigned int *)DeviceExtension + 12), 1114202960LL);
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
      v14 = ExAllocatePool2(256LL, 40LL, 1114202960LL);
      if ( !v14 )
        goto LABEL_18;
      *(_QWORD *)(v14 + 32) = *((_QWORD *)i + 4);
      v15 = (void *)ExAllocatePool2(256LL, *((unsigned int *)i + 6), 1114202960LL);
      *(_QWORD *)(v14 + 16) = v15;
      if ( !v15 )
        goto LABEL_18;
      memmove(v15, *((const void **)i + 2), *((unsigned int *)i + 6));
      *(_DWORD *)(v14 + 24) = *((_DWORD *)i + 6);
      v16 = (__int64 *)v5[1];
      if ( (_QWORD *)*v16 != v5 )
        __fastfail(3u);
      *(_QWORD *)v14 = v5;
      *(_QWORD *)(v14 + 8) = v16;
      *v16 = v14;
      v5[1] = v14;
    }
    *a1 = v4;
    goto LABEL_6;
  }
  return 3221225626LL;
}
