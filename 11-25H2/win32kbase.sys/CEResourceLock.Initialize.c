/*
 * XREFs of ?Initialize@CEResourceLock@@QEAA_NXZ
 * Callers:
 *     ??0CTouchProcessor@@QEAA@XZ
 *     ?Initialize@CFrameIdGenerator@@SAJXZ
 *     ?Initialize@CInputConfig@@SAJXZ
 *     ?Initialize@DelayZonePalmRejection@@AEAAXXZ
 * Callees:
 *     <none>
 */

bool __fastcall CEResourceLock::Initialize(CEResourceLock *this)
{
  _ERESOURCE *Pool2; // rax

  Pool2 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'resU');
  *(_QWORD *)this = Pool2;
  if ( Pool2 )
  {
    ExInitializeResourceLite(Pool2);
    LOBYTE(Pool2) = 1;
  }
  return (char)Pool2;
}
