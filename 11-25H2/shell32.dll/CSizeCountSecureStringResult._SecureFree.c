/*
 * XREFs of ?_SecureFree@CSizeCountSecureStringResult@@AEAAXXZ
 * Callers:
 *     ??1CSizeCountSecureStringResult@@QEAA@XZ
 *     ?Allocate@CSizeCountSecureStringResult@@QEAAJK@Z
 *     ?s_ShellExecuteWithCreds@CRunAsNewUser@@CAJPEAXPEBG0K@Z
 *     ?s_UnpackCredsFromBuffer@CRunAsNewUser@@CAJPEAXKPEAVCSizeCountSecureStringResult@@11@Z
 * Callees:
 *     <none>
 */

void __fastcall CSizeCountSecureStringResult::_SecureFree(CSizeCountSecureStringResult *this)
{
  void *v1; // rdi

  v1 = (void *)*((_QWORD *)this + 1);
  if ( v1 )
  {
    memset(v1, 0, 2LL * *(unsigned int *)this);
    CoTaskMemFree(*((LPVOID *)this + 1));
  }
  *(_DWORD *)this = 0;
}
