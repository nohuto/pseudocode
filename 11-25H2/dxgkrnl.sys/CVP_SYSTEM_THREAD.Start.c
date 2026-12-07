/*
 * XREFs of ?Start@CVP_SYSTEM_THREAD@@QEAAJXZ
 * Callers:
 *     ?TdrDereferenceRecoveryContext@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_N@Z
 *     ?TdrResetFromTimeout@@YAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall CVP_SYSTEM_THREAD::Start(HANDLE *this)
{
  NTSTATUS result; // eax
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-38h] BYREF

  memset(&ObjectAttributes.Length + 1, 0, 20);
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  result = PsCreateSystemThread(this + 1, 0, &ObjectAttributes, 0LL, 0LL, CVP_SYSTEM_THREAD::ThreadRoutine, this);
  *((_DWORD *)this + 4) = result;
  if ( result < 0 )
  {
    this[1] = 0LL;
  }
  return result;
}
