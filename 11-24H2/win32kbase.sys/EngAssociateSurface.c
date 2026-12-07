/*
 * XREFs of EngAssociateSurface
 * Callers:
 *     ?StubDispEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 * Callees:
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 *     HmgDecrementShareReferenceCountEx
 *     HmgShareLockCheckIgnoreStockBit
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

BOOL __stdcall EngAssociateSurface(HSURF hsurf, HDEV hdev, FLONG flHooks)
{
  BOOL v3; // ebx
  FLONG v4; // edi
  __int64 v7; // rax
  _OWORD v9[2]; // [rsp+30h] [rbp-30h] BYREF
  struct _BASEOBJECT *v10; // [rsp+50h] [rbp-10h]

  v3 = 0;
  v4 = flHooks & 0xFFFFB7EF;
  if ( !hdev )
  {
    return 0;
  }
  memset(v9, 0, sizeof(v9));
  PushThreadGuardedObject(
    v9,
    (__int64)v9,
    (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
  v10 = 0LL;
  v7 = HmgShareLockCheckIgnoreStockBit((__int64)hsurf, 5);
  v10 = (struct _BASEOBJECT *)v7;
  if ( v7 )
  {
    if ( (*(_DWORD *)(v7 + 112) & 0x200000) != 0 )
    {
      *(_QWORD *)(v7 + 136) = 0LL;
      *((_QWORD *)v10 + 6) = hdev;
      *((_QWORD *)v10 + 5) = *((_QWORD *)hdev + 223);
      *((_DWORD *)v10 + 28) |= v4;
      if ( v10 )
      {
        HmgDecrementShareReferenceCountEx(v10, 0LL);
      }
      v3 = 1;
    }
    else
    {
      TraceLoggingWriteUnsupportedGdiUsage(3LL, *(unsigned int *)(v7 + 112), 0LL, 0LL, 0LL);
      if ( v10 )
      {
        HmgDecrementShareReferenceCountEx(v10, 0LL);
      }
    }
  }
  PopThreadGuardedObject(v9);
  return v3;
}
