/*
 * XREFs of NtQueryCompositionInputQueueAndTransform
 * Callers:
 *     <none>
 * Callees:
 *     ?IsValid@CompositionObject@@QEBA_NXZ
 *     ?UnlockAndRelease@CInputSink@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     RIMLockShared
 *     RtlCopyToUser
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall NtQueryCompositionInputQueueAndTransform(
        HANDLE Handle,
        int a2,
        volatile void *a3,
        volatile void *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  BOOL IsCurrentProcessDwm; // eax
  NTSTATUS v12; // ebx
  unsigned __int64 *v13; // rsi
  unsigned __int64 *v14; // r14
  int v15; // eax
  bool v16; // sf
  CInputSink *v17; // r14
  int v18; // edi
  __int64 v19; // rcx
  unsigned __int64 *v20; // rdi
  int v22; // edi
  int v23; // edi
  int v24; // edi
  PVOID Object; // [rsp+30h] [rbp-C8h] BYREF
  _OWORD Source[3]; // [rsp+38h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-90h]
  _OWORD v28[4]; // [rsp+70h] [rbp-88h] BYREF

  memset(Source, 0, sizeof(Source));
  v27 = 0LL;
  memset(v28, 0, sizeof(v28));
  IsCurrentProcessDwm = UserIsCurrentProcessDwm(v9, v8, v10);
  v12 = !IsCurrentProcessDwm ? 0xC0000022 : 0;
  if ( !IsCurrentProcessDwm )
  {
    goto LABEL_25;
  }
  v13 = 0LL;
  Object = 0LL;
  v12 = ObReferenceObjectByHandle(Handle, 1u, ExCompositionObjectType, 1, &Object, 0LL);
  v14 = (unsigned __int64 *)Object;
  if ( v12 < 0 )
  {
    goto LABEL_36;
  }
  if ( CompositionObject::IsValid((CompositionObject *)Object) )
  {
    v15 = (*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)v14[1] + 16LL))(v14[1]);
    if ( v15 != 2 )
    {
      v12 = STATUS_OBJECT_TYPE_MISMATCH;
    }
    v13 = v14;
    if ( v15 != 2 )
    {
      v13 = 0LL;
    }
  }
  else
  {
    v12 = STATUS_INVALID_HANDLE;
  }
  v16 = v12 < 0;
  if ( v12 < 0 )
  {
    ObfDereferenceObject(v14);
LABEL_36:
    v16 = v12 < 0;
  }
  if ( v16 )
  {
    v13 = 0LL;
  }
  if ( v12 < 0 )
  {
    goto LABEL_23;
  }
  v17 = 0LL;
  v12 = ObReferenceObjectByPointer(v13, 3u, ExCompositionObjectType, 0);
  if ( v12 >= 0 )
  {
    RIMLockShared(v13 + 4);
    v12 = 0;
    v17 = (CInputSink *)(v13 + 3);
  }
  if ( v12 < 0 )
  {
    goto LABEL_23;
  }
  v18 = a2 - 1;
  if ( !v18 )
  {
    v19 = *((_QWORD *)v17 + 5);
LABEL_17:
    (*(void (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v19 + 40LL))(v19, Source);
    goto LABEL_18;
  }
  v22 = v18 - 1;
  if ( !v22 )
  {
    v19 = *((_QWORD *)v17 + 6);
    goto LABEL_17;
  }
  v23 = v22 - 1;
  if ( !v23 )
  {
    v19 = *((_QWORD *)v17 + 7);
    goto LABEL_17;
  }
  v24 = v23 - 1;
  if ( !v24 )
  {
    v19 = *((_QWORD *)v17 + 8);
    goto LABEL_17;
  }
  if ( v24 == 1 )
  {
    v19 = *((_QWORD *)v17 + 9);
    goto LABEL_17;
  }
LABEL_18:
  CInputSink::UnlockAndRelease(v17);
  v20 = 0LL;
  v12 = ObReferenceObjectByPointer(v13, 3u, ExCompositionObjectType, 0);
  if ( v12 >= 0 )
  {
    RIMLockShared(v13 + 4);
    v12 = 0;
    v20 = v13 + 3;
  }
  if ( v12 >= 0 )
  {
    v28[0] = *(_OWORD *)(v20 + 11);
    v28[1] = *(_OWORD *)(v20 + 13);
    v28[2] = *(_OWORD *)(v20 + 15);
    v28[3] = *(_OWORD *)(v20 + 17);
    CInputSink::UnlockAndRelease((CInputSink *)v20);
  }
LABEL_23:
  if ( v13 )
  {
    ObfDereferenceObject(v13);
  }
LABEL_25:
  if ( v12 >= 0 )
  {
    RtlCopyToUser(a3, Source, 0x38uLL);
    RtlCopyToUser(a4, v28, 0x40uLL);
  }
  return (unsigned int)v12;
}
