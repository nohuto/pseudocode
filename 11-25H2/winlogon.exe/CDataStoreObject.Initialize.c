/*
 * XREFs of ?Initialize@CDataStoreObject@@MEAAKXZ
 * Callers:
 *     ?Initialize@CGlobalStore@@UEAAKXZ
 *     ?Initialize@CMachine@@UEAAKXZ
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z
 *     ?Initialize@CTraceCollector@@UEAAKXZ
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CDataStoreObject::Initialize(CDataStoreObject *this)
{
  unsigned int v2; // ebx

  v2 = 0;
  *((_QWORD *)this + 1) = GetProcessHeap();
  if ( RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16)) < 0 )
  {
    return 14;
  }
  else
  {
    *((_DWORD *)this + 14) = 1;
  }
  return v2;
}
