/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4a1e629a3f6d640c418a20f257a85959___::_CTaskWrapper__lambda_4a1e629a3f6d640c418a20f257a85959___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4a1e629a3f6d640c418a20f257a85959___::_scalar_deleting_destructor_
 * Callees:
 *     ?Release@?$CRefCountedObject@UAPP_NOTIFICATION_DATA@@@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4a1e629a3f6d640c418a20f257a85959___::_CTaskWrapper__lambda_4a1e629a3f6d640c418a20f257a85959___(
        __int64 a1)
{
  volatile signed __int32 *v2; // rcx
  void (*v3)(void); // rax

  v2 = *(volatile signed __int32 **)(a1 + 16);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    v3 = *(void (**)(void))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v3 == (char *)CRefCountedObject<APP_NOTIFICATION_DATA>::Release )
    {
      CRefCountedObject<APP_NOTIFICATION_DATA>::Release(
        v2,
        (const struct std::nothrow_t *)CRefCountedObject<APP_NOTIFICATION_DATA>::Release);
    }
    else
    {
      v3();
    }
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
}
