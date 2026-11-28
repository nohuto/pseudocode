/*
 * XREFs of ??1CRefThread@@MEAA@XZ @ 0x1802DEB34
 * Callers:
 *     ??1CDuiRefThread@@MEAA@XZ @ 0x1802DEAD8 (--1CDuiRefThread@@MEAA@XZ.c)
 *     ??_ECRefThread@@MEAAPEAXI@Z @ 0x1802DEE10 (--_ECRefThread@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18000C158 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CRefThread::~CRefThread(CRefThread *this)
{
  void *v2; // rdx
  CRefThread *v3; // rcx
  __int64 v4; // rbx
  CRefThread *v5; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &CRefThread::`vftable';
  **((_DWORD **)this + 1) = 1000;
  v5 = 0LL;
  GetProcessReference(&v5);
  v3 = v5;
  if ( v5 == this )
  {
    SetProcessReference(0LL);
    v3 = v5;
  }
  if ( v3 )
    (*(void (__fastcall **)(CRefThread *))(*(_QWORD *)v3 + 16LL))(v3);
  **((_DWORD **)this + 1) = 0;
  v4 = *((_QWORD *)this + 4);
  if ( v4 )
  {
    *((_QWORD *)this + 4) = 0LL;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 8), 0xFFFFFFFF) == 1 )
    {
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
        (wil::details **)v4,
        v2);
      operator delete((void *)v4, (const struct std::nothrow_t *)0x10);
    }
  }
}
