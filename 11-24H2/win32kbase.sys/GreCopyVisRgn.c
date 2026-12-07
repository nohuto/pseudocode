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

__int64 __fastcall GreCopyVisRgn(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  const struct REGION_CORE *v4; // r8
  __int64 v6; // [rsp+20h] [rbp-49h] BYREF
  char v7; // [rsp+28h] [rbp-41h]
  OBJECT *v8; // [rsp+30h] [rbp-39h] BYREF
  _QWORD v9[5]; // [rsp+38h] [rbp-31h] BYREF
  int v10; // [rsp+60h] [rbp-9h]
  DC *v11[5]; // [rsp+70h] [rbp+7h] BYREF
  _QWORD v12[5]; // [rsp+98h] [rbp+2Fh] BYREF
  __int64 v13; // [rsp+E0h] [rbp+77h] BYREF

  v3 = 0;
  DCOBJA::DCOBJA((DCOBJA *)v11, a1);
  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v8, a2, 0, 0);
  if ( v11[0] && v8 )
  {
    DC::AcquireDcVisRgnShared(v11[0], (__int64)&v6);
    v13 = *((_QWORD *)v11[0] + 142);
    if ( v13 && (unsigned int)RGNOBJAPI::bCopy((RGNOBJAPI *)&v8, (struct RGNOBJ *)&v13, v4) )
    {
      v3 = RGNOBJ::iComplexity((RGNOBJ *)&v8);
    }
    if ( v7 )
    {
      CPushLock::ReleaseLock((PULONG_PTR)(v6 + 1112));
    }
  }
  if ( !v10 )
  {
    RGNOBJ::UpdateUserRgn((RGNOBJ *)&v8);
  }
  if ( v8 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v8);
  }
  PopThreadGuardedObject(v9);
  XDCOBJ::vAltUnlockNoNullSet(v11);
  PopThreadGuardedObject(v12);
  return v3;
}
