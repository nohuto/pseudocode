/*
 * XREFs of ?ResolveHandle@CompositionObject@@SAJPEAXKDW4CompositionObjectType@@PEAPEAU1@@Z
 * Callers:
 *     ?ResolveHandle@BufferCollectionObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 *     ?ResolveHandle@LayoutSynchronizationObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 *     ?ResolveHandle@SynchronizationObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 *     NtDCompositionDuplicateHandleToProcess
 * Callees:
 *     ?IsValid@CInputSink@@UEBA_NXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall CompositionObject::ResolveHandle(void *a1, ACCESS_MASK a2, KPROCESSOR_MODE a3, int a4, _QWORD *a5)
{
  NTSTATUS v6; // ebx
  _QWORD **v7; // rdi
  CInputSink *v8; // rcx
  __int64 (*v9)(void); // rax
  char IsValid; // al
  PVOID Object; // [rsp+30h] [rbp-18h] BYREF

  Object = 0LL;
  *a5 = 0LL;
  v6 = ObReferenceObjectByHandle(a1, a2, ExCompositionObjectType, a3, &Object, 0LL);
  if ( v6 < 0 )
  {
    return (unsigned int)v6;
  }
  v7 = (_QWORD **)Object;
  v8 = (CInputSink *)*((_QWORD *)Object + 1);
  v9 = **(__int64 (***)(void))v8;
  if ( (char *)v9 == (char *)CInputSink::IsValid )
  {
    IsValid = CInputSink::IsValid(v8);
  }
  else
  {
    IsValid = v9();
  }
  if ( !IsValid )
  {
    v6 = STATUS_INVALID_HANDLE;
LABEL_11:
    ObfDereferenceObject(v7);
    return (unsigned int)v6;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v7[1] + 16LL))(v7[1]) == a4 )
  {
    *a5 = v7;
  }
  else
  {
    v6 = STATUS_OBJECT_TYPE_MISMATCH;
  }
  if ( v6 < 0 )
  {
    goto LABEL_11;
  }
  return (unsigned int)v6;
}
