/*
 * XREFs of PartitionOverlapIo @ 0x14000A5B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 */

__int64 __fastcall PartitionOverlapIo(int a1, __int64 a2, ULONG a3, __int64 a4, _QWORD *a5)
{
  unsigned int v6; // ebx
  __int64 v9; // rsi
  __int64 v10; // r14
  int v11; // ecx
  int v12; // ecx
  PIRP Irp; // rdi
  void *v15; // rbx
  struct _MDL *Mdl; // rax
  struct _MDL *v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rcx
  _QWORD *v22; // rdi
  __int64 v23; // rsi
  _QWORD *v24; // rax
  __int128 v25; // [rsp+30h] [rbp-48h] BYREF

  v6 = 0;
  v25 = 0LL;
  v9 = a5[1];
  v10 = *(_QWORD *)(v9 + 184);
  v11 = a1 - 1;
  if ( !v11 )
    return (unsigned int)-1073741811;
  v12 = v11 - 1;
  if ( !v12 )
  {
    Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(*a5 + 8LL) + 76LL) + 1, 0);
    if ( !Irp )
      return (unsigned int)-1073741670;
    v15 = (void *)(a4
                 + *(_QWORD *)(*(_QWORD *)(v9 + 8) + 32LL)
                 + *(unsigned int *)(*(_QWORD *)(v9 + 8) + 44LL)
                 - *(_QWORD *)(v10 + 24));
    Mdl = IoAllocateMdl(v15, a3, 0, 0, Irp);
    *((_QWORD *)Irp + 1) = Mdl;
    if ( Mdl )
    {
      IoBuildPartialMdl(*(PMDL *)(v9 + 8), Mdl, v15, a3);
      v18 = *((_QWORD *)Irp + 23);
      *((_DWORD *)Irp + 4) |= *(_DWORD *)(v9 + 16) & 2;
      v19 = v18 - 72;
      *((_QWORD *)Irp + 19) = *(_QWORD *)(v9 + 152);
      v20 = *(_QWORD *)(v9 + 192);
      --*((_BYTE *)Irp + 67);
      *((_QWORD *)Irp + 24) = v20;
      *((_QWORD *)Irp + 23) = v19;
      *(_OWORD *)(v19 - 72) = *(_OWORD *)v10;
      *(_OWORD *)(v19 - 56) = *(_OWORD *)(v10 + 16);
      *(_OWORD *)(v19 - 40) = *(_OWORD *)(v10 + 32);
      *(_QWORD *)(v19 - 24) = *(_QWORD *)(v10 + 48);
      *(_BYTE *)(v19 - 69) = 0;
      *(_DWORD *)(v19 - 64) = a3;
      *(_QWORD *)(v19 - 48) = a4 + *(_QWORD *)(a2 + 24) - *(_QWORD *)(a2 + 16);
      if ( (unsigned __int8)IoIsActivityTracingEnabled() && (int)IoGetActivityIdIrp(v9, &v25) >= 0 )
        IoSetActivityIdIrp(Irp, &v25);
      v6 = IoPropagateIrpExtensionEx(v9, Irp, a4 - *(_QWORD *)(v19 - 48), 0xFFFFFFFFLL);
      if ( (v6 & 0x80000000) == 0 )
      {
        v21 = *((_QWORD *)Irp + 23);
        v22 = (_QWORD *)((char *)Irp + 168);
        *(_QWORD *)(v21 - 8) = v9;
        v23 = v9 + 168;
        *(_QWORD *)(v21 - 16) = PartitionChildIoCompletion;
        *(_BYTE *)(v21 - 69) = -32;
        v24 = *(_QWORD **)(v23 + 8);
        if ( *v24 != v23 )
          __fastfail(3u);
        *v22 = v23;
        v22[1] = v24;
        *v24 = v22;
        *(_QWORD *)(v23 + 8) = v22;
        return v6;
      }
    }
    else
    {
      v6 = -1073741670;
    }
    v17 = (struct _MDL *)*((_QWORD *)Irp + 1);
    if ( v17 )
      IoFreeMdl(v17);
    IoFreeIrp(Irp);
    return v6;
  }
  if ( v12 != 2 )
    return (unsigned int)-1073741811;
  return v6;
}
