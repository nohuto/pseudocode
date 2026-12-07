/*
 * XREFs of GreCopyVisRgn
 * Callers:
 *     GetMonitorDC
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ?AcquireDcVisRgnShared@DC@@QEAA@XZ
 *     ?bCopy@RGNOBJAPI@@QEAAHAEAVRGNOBJ@@@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?UpdateUserRgn@RGNOBJ@@QEAAXXZ
 *     ?vAltUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     PopThreadGuardedObject
 */

__int64 __fastcall GreCopyVisRgn(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // edi
  __int64 v6; // rdx
  const struct REGION_CORE *v7; // r8
  __int64 v8; // r9
  __int64 v10; // [rsp+20h] [rbp-49h] BYREF
  char v11; // [rsp+28h] [rbp-41h]
  OBJECT *v12; // [rsp+30h] [rbp-39h] BYREF
  _QWORD v13[5]; // [rsp+38h] [rbp-31h] BYREF
  int v14; // [rsp+60h] [rbp-9h]
  DC *v15[5]; // [rsp+70h] [rbp+7h] BYREF
  _QWORD v16[5]; // [rsp+98h] [rbp+2Fh] BYREF
  __int64 v17; // [rsp+E0h] [rbp+77h] BYREF

  v5 = 0;
  DCOBJA::DCOBJA((DCOBJA *)v15, a1, a3, a4);
  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v12, a2, 0, 0);
  if ( v15[0] && v12 )
  {
    DC::AcquireDcVisRgnShared(v15[0], (__int64)&v10);
    v17 = *((_QWORD *)v15[0] + 142);
    if ( v17 && (unsigned int)RGNOBJAPI::bCopy((RGNOBJAPI *)&v12, (struct RGNOBJ *)&v17, v7) )
    {
      v5 = RGNOBJ::iComplexity((RGNOBJ *)&v12);
    }
    if ( v11 )
    {
      CPushLock::ReleaseLock((PULONG_PTR)(v10 + 1112));
    }
  }
  if ( !v14 )
  {
    RGNOBJ::UpdateUserRgn((RGNOBJ *)&v12, v6, (__int64)v7, v8);
  }
  if ( v12 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v12, v6, (__int64)v7, v8);
  }
  PopThreadGuardedObject(v13);
  XDCOBJ::vAltUnlockNoNullSet(v15);
  PopThreadGuardedObject(v16);
  return v5;
}
