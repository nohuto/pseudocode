/*
 * XREFs of ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 * Callers:
 *     ?GrepSfmGetDirtyRgn@@YAJPEAVSFMLOGICALSURFACE@@_KPEAPEAUHRGN__@@222PEAU_POINTL@@PEAH4@Z
 *     NtGdiCreateEllipticRgn
 *     NtGdiCreateRoundRectRgn
 *     NtGdiPathToRegion
 * Callees:
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 */

__int64 __fastcall RGNOBJ::hrgnAssociate(RGNOBJ *this)
{
  __int64 v2; // rbx
  __int64 v3; // r8
  __int64 inserted; // rax
  OBJECT *v5; // rcx
  __int64 v6; // rdi
  _BYTE v8[32]; // [rsp+20h] [rbp-38h] BYREF
  OBJECT *v9; // [rsp+40h] [rbp-18h]

  memset(v8, 0, sizeof(v8));
  PushThreadGuardedObject(
    (__int64)v8,
    (__int64)v8,
    (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
  v2 = *(_QWORD *)this;
  LOBYTE(v3) = 4;
  v9 = 0LL;
  inserted = HmgInsertObjectInternal(v2, 1LL, v3);
  v5 = v9;
  v6 = inserted;
  if ( inserted )
  {
    v5 = (OBJECT *)v2;
  }
  v9 = v5;
  if ( v5 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v5);
  }
  PopThreadGuardedObject((__int64)v8);
  return v6;
}
