/*
 * XREFs of USBPORTSVC_MapHwPhysicalToVirtual @ 0x180022860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORTSVC_MapHwPhysicalToVirtual(unsigned int a1, __int64 a2, ULONG_PTR a3)
{
  ULONG_PTR v3; // rsi
  __int64 v4; // r10
  _QWORD *v6; // rdi
  __int64 v7; // r8
  __int64 v8; // rcx
  ULONG_PTR v9; // r8
  __int64 v10; // r8
  __int64 v11; // r14
  __int64 v12; // r15
  __int64 v13; // r9
  __int64 v14; // rcx
  unsigned int v15; // ecx
  __int64 v16; // rcx
  __int64 v17; // r8
  ULONG_PTR v19; // r14
  __int64 v20; // r15
  int v21; // r12d
  void *v22; // rdi
  unsigned __int16 v23; // [rsp+30h] [rbp-48h]
  KIRQL v24; // [rsp+88h] [rbp+10h]
  unsigned __int16 v25; // [rsp+98h] [rbp+20h]

  v3 = a2 - 7168;
  v4 = a1;
  if ( *(_DWORD *)(a2 - 7168) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a2 - 7168, 0x4F444648uLL, 0LL);
  v6 = *(_QWORD **)(v3 + 16);
  v7 = v6[8];
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v8 = 1349542253;
    *(_QWORD *)(v8 + 8) = v4;
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_QWORD *)(v8 + 24) = a3;
  }
  if ( !a3 )
    return 0LL;
  v9 = a3 - 712;
  if ( *(_DWORD *)(a3 - 712 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v9, 0x50456368uLL, 0LL);
  v10 = *(_QWORD *)(v9 + 416);
  v11 = v6[8];
  v12 = (unsigned int)(v4 - *(_DWORD *)(v10 + 56));
  v13 = v12 + *(_QWORD *)(v10 + 48);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v14 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v14 = 1448112237;
    *(_QWORD *)(v14 + 8) = (unsigned int)v4;
    *(_QWORD *)(v14 + 16) = v12;
    *(_QWORD *)(v14 + 24) = *(_QWORD *)(v10 + 48);
  }
  v15 = *(_DWORD *)(v10 + 56);
  if ( (unsigned int)v4 < v15 || (unsigned int)v4 >= *(_DWORD *)(v10 + 24) + v15 )
  {
    v19 = v6[8];
    v20 = *(_QWORD *)(v10 + 48);
    v25 = *(_WORD *)(v3 + 1364);
    v21 = *(_DWORD *)(v10 + 24);
    v23 = *(_WORD *)(v3 + 1366);
    if ( *(_DWORD *)v19 == 1329874504 )
    {
      v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v19 + 512));
      ObfReferenceObject(v6);
      *(_DWORD *)(v19 + 5960) = v21;
      if ( !v21 )
        v20 = 0LL;
      *(_QWORD *)(v19 + 5952) = v20;
      v22 = (void *)_InterlockedExchange64(&USBPORT_CurrentFdo, (__int64)v6);
      if ( v22 )
        ObfDereferenceObject(v22);
      KeReleaseSpinLock((PKSPIN_LOCK)(v19 + 512), v24);
      KeBugCheckEx(0xFEu, 5uLL, v3, v23 | ((unsigned __int64)v25 << 16), a3);
    }
    KeBugCheckEx(0xFEu, 6uLL, v19, 0x4F444648uLL, 0LL);
  }
  v16 = v6[8];
  if ( *(_QWORD *)(v16 + 40) )
  {
    v17 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v17 = 1450205549;
    *(_QWORD *)(v17 + 8) = (unsigned int)v4;
    *(_QWORD *)(v17 + 16) = 0LL;
    *(_QWORD *)(v17 + 24) = v13;
  }
  return v13;
}
