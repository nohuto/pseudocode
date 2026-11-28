/*
 * XREFs of USBPORT_HalFreeCommonBufferToFreeList @ 0x180041BB8
 * Callers:
 *     USBPORT_PokeEndpoint @ 0x18000B21C (USBPORT_PokeEndpoint.c)
 *     USBPORT_CloseEndpoint @ 0x18000BBC4 (USBPORT_CloseEndpoint.c)
 *     USBPORT_OpenEndpoint @ 0x18000E62C (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_HalFreeCommonBuffer @ 0x180041AB8 (USBPORT_HalFreeCommonBuffer.c)
 */

void __fastcall USBPORT_HalFreeCommonBufferToFreeList(__int64 a1, __int64 a2)
{
  ULONG_PTR v3; // rbp
  __int64 v4; // rdx
  unsigned int *v6; // rdi
  __int64 v7; // rcx
  ULONG_PTR v8; // r14
  unsigned int v9; // eax
  unsigned __int64 v10; // r12
  __int64 **v11; // rbx
  KIRQL v12; // al
  __int64 *v13; // rdx
  KIRQL v14; // r8
  __int64 *v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rdx
  __int64 ***v18; // rcx
  __int64 *v19; // rax
  unsigned int v20; // eax
  __int64 *v21; // rax
  __int64 *v22; // rcx

  v3 = 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  v6 = (unsigned int *)(a2 + 24);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v7 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_DWORD *)v7 = 1047356262;
    *(_QWORD *)(v7 + 8) = a2;
    *(_QWORD *)(v7 + 16) = *v6;
    *(_QWORD *)(v7 + 24) = *(_QWORD *)(a2 + 48);
  }
  v8 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v8, *(_DWORD *)v8, 0x4F444648u);
  v9 = *(_DWORD *)(v8 + 2288);
  v10 = -(__int64)(*v6 < v9) & 0xFFFFFFFFFFFFFFF8uLL;
  v11 = (__int64 **)((-(__int64)(*v6 < v9) & 0xFFFFFFFFFFFFFFF0uLL) + v8 + 2256);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 2296));
  v13 = *v11;
  v14 = v12;
  while ( v13 != (__int64 *)v11 )
  {
    if ( *v6 <= *((_DWORD *)v13 + 4) )
    {
      v15 = (__int64 *)v13[1];
      v16 = (_QWORD *)(a2 + 8);
      v17 = *v15;
      if ( *(__int64 **)(*v15 + 8) == v15 )
      {
        *v16 = v17;
        *(_QWORD *)(a2 + 16) = v15;
        *(_QWORD *)(v17 + 8) = v16;
        *v15 = (__int64)v16;
        goto LABEL_11;
      }
LABEL_19:
      __fastfail(3u);
    }
    v13 = (__int64 *)*v13;
  }
  v18 = (__int64 ***)v11[1];
  v19 = (__int64 *)(a2 + 8);
  if ( *v18 != v11 )
    goto LABEL_19;
  *v19 = (__int64)v11;
  *(_QWORD *)(a2 + 16) = v18;
  *v18 = (__int64 **)v19;
  v11[1] = v19;
LABEL_11:
  v20 = *(_DWORD *)(v10 + v8 + 2280);
  if ( v20 < *(_DWORD *)(v10 + v8 + 2284) )
  {
    *(_DWORD *)(v10 + v8 + 2280) = v20 + 1;
  }
  else
  {
    v21 = *v11;
    if ( (__int64 **)(*v11)[1] != v11 )
      goto LABEL_19;
    v22 = (__int64 *)*v21;
    if ( *(__int64 **)(*v21 + 8) != v21 )
      goto LABEL_19;
    *v11 = v22;
    v3 = (ULONG_PTR)(v21 - 1);
    v22[1] = (__int64)v11;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 2296), v14);
  if ( v3 )
    USBPORT_HalFreeCommonBuffer(a1, v3);
}
