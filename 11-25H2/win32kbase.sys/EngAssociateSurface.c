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
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rax
  _OWORD v12[2]; // [rsp+30h] [rbp-30h] BYREF
  struct _BASEOBJECT *v13; // [rsp+50h] [rbp-10h]

  v3 = 0;
  v4 = flHooks & 0xFFFFB7EF;
  if ( !hdev )
  {
    return 0;
  }
  memset(v12, 0, sizeof(v12));
  PushThreadGuardedObject(
    v12,
    (__int64)v12,
    (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v7) = 5;
  v13 = 0LL;
  v10 = HmgShareLockCheckIgnoreStockBit((__int64)hsurf, v7, v8, v9);
  v13 = (struct _BASEOBJECT *)v10;
  if ( v10 )
  {
    if ( (*(_DWORD *)(v10 + 112) & 0x200000) != 0 )
    {
      *(_QWORD *)(v10 + 136) = 0LL;
      *((_QWORD *)v13 + 6) = hdev;
      *((_QWORD *)v13 + 5) = *((_QWORD *)hdev + 223);
      *((_DWORD *)v13 + 28) |= v4;
      if ( v13 )
      {
        HmgDecrementShareReferenceCountEx(v13, 0LL);
      }
      v3 = 1;
    }
    else
    {
      TraceLoggingWriteUnsupportedGdiUsage(3LL, *(unsigned int *)(v10 + 112), 0LL, 0LL, 0LL);
      if ( v13 )
      {
        HmgDecrementShareReferenceCountEx(v13, 0LL);
      }
    }
  }
  PopThreadGuardedObject(v12);
  return v3;
}
