/*
 * XREFs of ?Initialize@CAdapter@@IEAAJAEBUCSM_TOKEN_ADAPTER_INFO@@@Z
 * Callers:
 *     ?Create@CAdapter@@SAJAEBUCSM_TOKEN_ADAPTER_INFO@@IPEAPEAV1@@Z
 * Callees:
 *     ?UpdateRenderFence@CAdapter@@QEAAJPEAX@Z
 *     __security_check_cookie
 *     DxgkGetPresentHistoryReadyEvent
 *     DxgkOpenAdapterFromLuidInternal
 */

__int64 __fastcall CAdapter::Initialize(CAdapter *this, LUID *a2)
{
  LUID v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  int PresentHistoryReadyEvent; // ebx
  __int64 v8; // r8
  void *v9; // rdx
  unsigned int v10; // ecx
  HANDLE *Handle; // rax
  PVOID v12; // rdi
  PVOID Object; // [rsp+40h] [rbp-28h] BYREF
  struct _D3DKMT_OPENADAPTERFROMLUID v15; // [rsp+48h] [rbp-20h] BYREF

  v15.hAdapter = 0;
  *((_QWORD *)this + 4) = PsGetCurrentProcess(this, a2);
  v4 = *a2;
  *((LUID *)this + 3) = *a2;
  v15.AdapterLuid = v4;
  PresentHistoryReadyEvent = DxgkOpenAdapterFromLuidInternal(&v15, v5, v6);
  if ( PresentHistoryReadyEvent >= 0 )
  {
    *((_DWORD *)this + 10) = v15.hAdapter;
    v9 = (void *)a2[1];
    if ( !v9 || (PresentHistoryReadyEvent = CAdapter::UpdateRenderFence(this, v9, v8), PresentHistoryReadyEvent >= 0) )
    {
      v10 = *((_DWORD *)this + 10);
      Object = 0LL;
      PresentHistoryReadyEvent = DxgkGetPresentHistoryReadyEvent(v10, &Object);
      if ( PresentHistoryReadyEvent >= 0 )
      {
        Handle = (HANDLE *)((char *)this + 48);
        v12 = Object;
        PresentHistoryReadyEvent = ObOpenObjectByPointer(
                                     Object,
                                     0x80u,
                                     0LL,
                                     0x100000u,
                                     (POBJECT_TYPE)ExEventObjectType,
                                     1,
                                     Handle);
        if ( v12 )
        {
          ObfDereferenceObject(v12);
        }
      }
    }
  }
  return (unsigned int)PresentHistoryReadyEvent;
}
