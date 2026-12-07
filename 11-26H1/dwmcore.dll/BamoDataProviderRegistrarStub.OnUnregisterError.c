/*
 * XREFs of ?OnUnregisterError@BamoDataProviderRegistrarStub@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0InternalLock@BamoImpl@Microsoft@@QEAA@PEAVConnectionIndirector@12@@Z
 *     ??1InternalLock@BamoImpl@Microsoft@@QEAA@XZ
 *     ?OnUnregisterError@BamoDataProviderRegistrarStubImpl@BamoImpl@@QEAAJI@Z
 */

__int64 __fastcall BamoDataProviderRegistrarStub::OnUnregisterError(BamoDataProviderRegistrarStub *this, int a2)
{
  BamoDataProviderRegistrarStub *v3; // rbx
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  Microsoft::BamoImpl::BamoImplObject *v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  Microsoft::BamoImpl::InternalLock::InternalLock(
    &v10,
    *(struct Microsoft::BamoImpl::ConnectionIndirector **)(*((_QWORD *)this + 5) + 24LL));
  LODWORD(v3) = BamoImpl::BamoDataProviderRegistrarStubImpl::OnUnregisterError(
                  (BamoDataProviderRegistrarStub *)((char *)v3 + 8),
                  a2,
                  v4,
                  v5);
  Microsoft::BamoImpl::InternalLock::~InternalLock(&v10, v6, v7, v8);
  return (unsigned int)v3;
}
