/*
 * XREFs of NtQueryCompositionInputSinkLuid
 * Callers:
 *     <none>
 * Callees:
 *     ?IsValid@CInputSink@@UEBA_NXZ
 *     _guard_dispatch_icall
 *     RtlCopyToUser
 */

__int64 __fastcall NtQueryCompositionInputSinkLuid(void *a1, volatile void *a2)
{
  _QWORD *v3; // rdi
  NTSTATUS v4; // ebx
  _QWORD **v5; // rsi
  CInputSink *v6; // rcx
  __int64 (*v7)(void); // rax
  char IsValid; // al
  int v9; // eax
  bool v10; // sf
  PVOID Object; // [rsp+60h] [rbp+18h] BYREF
  __int64 Source; // [rsp+68h] [rbp+20h] BYREF

  Source = 0LL;
  v3 = 0LL;
  Object = 0LL;
  v4 = ObReferenceObjectByHandle(a1, 1u, ExCompositionObjectType, 1, &Object, 0LL);
  v5 = (_QWORD **)Object;
  if ( v4 < 0 )
  {
    goto LABEL_18;
  }
  v6 = (CInputSink *)*((_QWORD *)Object + 1);
  v7 = **(__int64 (***)(void))v6;
  if ( (char *)v7 == (char *)CInputSink::IsValid )
  {
    IsValid = CInputSink::IsValid(v6);
  }
  else
  {
    IsValid = v7();
  }
  if ( IsValid )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD *))(*v5[1] + 16LL))(v5[1]);
    if ( v9 != 2 )
    {
      v4 = STATUS_OBJECT_TYPE_MISMATCH;
    }
    v3 = v5;
    if ( v9 != 2 )
    {
      v3 = 0LL;
    }
  }
  else
  {
    v4 = STATUS_INVALID_HANDLE;
  }
  v10 = v4 < 0;
  if ( v4 < 0 )
  {
    ObfDereferenceObject(v5);
LABEL_18:
    v10 = v4 < 0;
  }
  if ( v10 )
  {
    v3 = 0LL;
  }
  if ( v4 >= 0 )
  {
    Source = v3[2];
    ObfDereferenceObject(v3);
    RtlCopyToUser(a2, &Source, 8uLL);
  }
  return (unsigned int)v4;
}
