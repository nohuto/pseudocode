/*
 * XREFs of ?GetNumberOfReaders@BamoDataProviderProxy@@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0InternalLock@BamoImpl@Microsoft@@QEAA@PEAVConnectionIndirector@12@@Z
 *     ??1InternalLock@BamoImpl@Microsoft@@QEAA@XZ
 */

__int64 __fastcall BamoDataProviderProxy::GetNumberOfReaders(BamoDataProviderProxy *this)
{
  BamoDataProviderProxy *v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  Microsoft::BamoImpl::BamoImplObject *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  Microsoft::BamoImpl::InternalLock::InternalLock(
    &v6,
    *(struct Microsoft::BamoImpl::ConnectionIndirector **)(*((_QWORD *)this + 3) + 24LL));
  LODWORD(v1) = *((_DWORD *)v1 + 12);
  Microsoft::BamoImpl::InternalLock::~InternalLock(&v6, v2, v3, v4);
  return (unsigned int)v1;
}
