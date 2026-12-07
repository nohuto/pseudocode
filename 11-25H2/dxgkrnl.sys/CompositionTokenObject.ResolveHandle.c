/*
 * XREFs of ?ResolveHandle@CompositionTokenObject@@KAJPEAXKDPEAPEAU1@@Z
 * Callers:
 *     ?DxgkCancelSwapChainBinding@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?DxgkQuerySwapChainBindingStatus@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall CompositionTokenObject::ResolveHandle(
        void *a1,
        __int64 a2,
        __int64 a3,
        struct CompositionTokenObject **a4)
{
  NTSTATUS v5; // eax
  struct CompositionTokenObject *v6; // rdi
  unsigned __int32 v7; // ebx
  PVOID Object; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  Object = 0LL;
  v5 = ObReferenceObjectByHandle(a1, 2u, g_pDxgkCompositionObjectType, 1, &Object, 0LL);
  v6 = (struct CompositionTokenObject *)Object;
  v7 = v5;
  if ( v5 >= 0 )
  {
    if ( (***((unsigned int (__fastcall ****)(_QWORD))Object + 2))(*((_QWORD *)Object + 2)) == 2 )
    {
      *a4 = v6;
    }
    else
    {
      ObfDereferenceObject(v6);
      return (unsigned __int32)-1073741788;
    }
  }
  return v7;
}
