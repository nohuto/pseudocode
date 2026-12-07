/*
 * XREFs of ?CreateInstance@IOCPDispatcher@@SAJPEAPEAV1@@Z
 * Callers:
 *     UserActivateMITInputProcessing
 *     UserKSTInitialize
 * Callees:
 *     ??0IOCPDispatcher@@IEAA@XZ
 *     ??_GIOCPDispatcher@@QEAAPEAXI@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     CreateKernelIocp
 */

__int64 __fastcall IOCPDispatcher::CreateInstance(struct IOCPDispatcher **a1)
{
  IOCPDispatcher *v2; // rax
  IOCPDispatcher *v3; // rbx
  HANDLE KernelIocp; // rax

  *a1 = 0LL;
  v2 = (IOCPDispatcher *)Win32AllocPoolZInitImpl(256LL, 0xB68uLL, 1128819056LL);
  if ( !v2 )
  {
    return 3221225495LL;
  }
  v3 = IOCPDispatcher::IOCPDispatcher(v2);
  if ( !v3 )
  {
    return 3221225495LL;
  }
  KernelIocp = CreateKernelIocp(1u);
  *((_QWORD *)v3 + 363) = KernelIocp;
  if ( KernelIocp )
  {
    *a1 = v3;
    return 0LL;
  }
  else
  {
    IOCPDispatcher::`scalar deleting destructor'((HANDLE *)v3);
    return 3221225473LL;
  }
}
