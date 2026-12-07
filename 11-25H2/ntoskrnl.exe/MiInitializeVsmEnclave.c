/*
 * XREFs of MiInitializeVsmEnclave
 * Callers:
 *     MiInitializeEnclave
 * Callees:
 *     MiLockVad
 *     MiMapImageForEnclaveUse
 *     MiUnlockVad
 *     MiUnmapImageForEnclaveUse
 *     ObfDereferenceObject
 *     PsDereferenceVsmEnclave
 *     PsInitializeVsmEnclave
 *     PsReferencePrimaryTokenWithTag
 */

__int64 __fastcall MiInitializeVsmEnclave(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rdi
  __int64 v9; // r15
  struct _KTHREAD *CurrentThread; // rbp
  int v11; // esi
  __int64 v12; // rbx
  ULONG_PTR v13; // rsi
  void *v14; // rbx
  ULONG_PTR v16[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v17; // [rsp+78h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a2 + 72);
  v16[0] = 0LL;
  v17 = 0LL;
  v9 = 0LL;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v4 + 16)) <= 1 )
  {
    __fastfail(0xEu);
  }
  CurrentThread = KeGetCurrentThread();
  MiUnlockVad((__int64)CurrentThread, a2);
  if ( *(_BYTE *)(v4 + 76) )
  {
    if ( a4 < 0x38 )
    {
      v11 = -1073741820;
LABEL_6:
      v12 = v17;
      goto LABEL_11;
    }
    v13 = *(_QWORD *)(a3 + 48);
    if ( v13 )
    {
      v14 = (void *)PsReferencePrimaryTokenWithTag(a1, 0x746C6644u);
      v11 = MiMapImageForEnclaveUse(v13, (__int64)v14, CurrentThread->PreviousMode, &v17, v16);
      ObfDereferenceObject(v14);
      if ( v11 < 0 )
      {
        goto LABEL_6;
      }
      v9 = *(_QWORD *)((*(_QWORD *)(v16[0] + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 64);
    }
  }
  v12 = v17;
  v11 = PsInitializeVsmEnclave(v4, a3, a4, v9, v17);
LABEL_11:
  PsDereferenceVsmEnclave((PVOID)v4);
  if ( v12 )
  {
    MiUnmapImageForEnclaveUse(v12);
  }
  MiLockVad((__int64)CurrentThread, a2);
  return (unsigned int)v11;
}
