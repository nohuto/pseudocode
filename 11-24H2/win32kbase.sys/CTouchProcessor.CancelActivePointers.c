/*
 * XREFs of ?CancelActivePointers@CTouchProcessor@@QEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusive@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ?CancelActivePointer@CTouchProcessor@@AEAAXPEAUCInputPointerNode@@PEAH@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::CancelActivePointers(PERESOURCE *this)
{
  CTouchProcessor *v2; // rbx
  struct CInputPointerNode *v3; // rdx
  PERESOURCE *v4[7]; // [rsp+20h] [rbp-38h] BYREF

  if ( tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15984);
  }
  CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v4, this + 4, 0LL);
  v2 = (CTouchProcessor *)this[10];
  while ( v2 != (CTouchProcessor *)(this + 10) )
  {
    v3 = (CTouchProcessor *)((char *)v2 - 16);
    v2 = *(CTouchProcessor **)v2;
    CTouchProcessor::CancelActivePointer(this, v3, 0LL);
  }
  CInpLockGuardExclusive::~CInpLockGuardExclusive(v4);
}
