/*
 * XREFs of IopIoRingDispatchCancel
 * Callers:
 *     IopProcessIoRingEntry
 * Callees:
 *     IopCancelIoFile
 *     IopCompleteIoRingEntry
 *     IopIoRingReferenceFileObject
 *     ObfDereferenceObject
 */

int __fastcall IopIoRingDispatchCancel(__int64 a1, __int64 a2)
{
  int v2; // r8d
  __int128 v6; // [rsp+40h] [rbp-18h] BYREF
  PVOID Object; // [rsp+68h] [rbp+10h] BYREF

  Object = 0LL;
  v2 = *(_DWORD *)(a2 + 16);
  v6 = 0LL;
  if ( (v2 & 0xFFFFFFFE) != 0 )
  {
    LODWORD(v6) = -1069154303;
  }
  else
  {
    LODWORD(v6) = IopIoRingReferenceFileObject(
                    a1,
                    *(void **)(a2 + 24),
                    v2 & 1,
                    KeGetCurrentThread()->PreviousMode,
                    0,
                    0,
                    &Object,
                    0LL);
    if ( (int)v6 >= 0 )
    {
      LODWORD(v6) = IopCancelIoFile((__int64)Object, *(_QWORD *)(a2 + 32));
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
  }
  return IopCompleteIoRingEntry(a1, *(_QWORD *)(a2 + 8), &v6, 0);
}
