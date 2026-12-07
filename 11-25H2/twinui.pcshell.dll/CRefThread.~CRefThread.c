/*
 * XREFs of ??1CRefThread@@MEAA@XZ
 * Callers:
 *     ??1CDuiRefThread@@MEAA@XZ
 *     ??_ECRefThread@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CRefThread::~CRefThread(IUnknown *this)
{
  void *v2; // rdx
  IUnknown *v3; // rcx
  IUnknownVtbl *lpVtbl; // rbx
  IUnknown *punk; // [rsp+30h] [rbp+8h] BYREF

  this->lpVtbl = (IUnknownVtbl *)&CRefThread::`vftable';
  LODWORD(this[1].lpVtbl->QueryInterface) = 1000;
  punk = 0LL;
  GetProcessReference(&punk);
  v3 = punk;
  if ( punk == this )
  {
    SetProcessReference(0LL);
    v3 = punk;
  }
  if ( v3 )
  {
    ((void (__fastcall *)(IUnknown *))v3->lpVtbl->Release)(v3);
  }
  LODWORD(this[1].lpVtbl->QueryInterface) = 0;
  lpVtbl = this[4].lpVtbl;
  if ( lpVtbl )
  {
    this[4].lpVtbl = 0LL;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&lpVtbl->AddRef, 0xFFFFFFFF) == 1 )
    {
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
        (wil::details **)lpVtbl,
        v2);
      operator delete(lpVtbl, (const struct std::nothrow_t *)0x10);
    }
  }
}
