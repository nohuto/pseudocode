/*
 * XREFs of PopConnectToPolicyDevice
 * Callers:
 *     PopNotifyPolicyDevice
 *     PopPolicyDeviceTargetChange
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoAllocateIrp
 *     IoFreeIrp
 *     IoRegisterPlugPlayNotification
 *     ObfDereferenceObjectWithTag
 *     PopGetPolicyDeviceObject
 *     RtlCompareUnicodeStrings
 *     RtlCopyUnicodeString
 */

void __fastcall PopConnectToPolicyDevice(int a1, const UNICODE_STRING *a2)
{
  unsigned int *v4; // rsi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  UNICODE_STRING *Pool2; // rax
  PVOID *Context; // rdi
  PDEVICE_OBJECT PolicyDeviceObject; // rax
  PDRIVER_OBJECT *v10; // rbx
  PIRP Irp; // rax
  PVOID v12; // rbp
  IRP *v13; // r14
  PVOID *v14; // rax
  PVOID **v15; // rdx
  PVOID EventCategoryData; // [rsp+70h] [rbp+18h] BYREF

  EventCategoryData = 0LL;
  v4 = (unsigned int *)((char *)&PopPolicyDeviceParameters + 32 * a1);
  v5 = (_QWORD *)*((_QWORD *)v4 + 1);
  v6 = (_QWORD *)*v5;
  if ( (_QWORD *)*v5 == v5 )
  {
LABEL_4:
    Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_NON_PAGED, *v4 + a2->Length, v4[1]);
    Context = (PVOID *)Pool2;
    if ( !Pool2 )
    {
      return;
    }
    Pool2[2].Buffer = (unsigned __int16 *)((char *)&Pool2->Length + *v4);
    Pool2[2].MaximumLength = a2->Length;
    RtlCopyUnicodeString(Pool2 + 2, a2);
    *((_DWORD *)Context + 4) = a1;
    PolicyDeviceObject = PopGetPolicyDeviceObject((UNICODE_STRING *)Context + 2, (PFILE_OBJECT *)&EventCategoryData);
    v10 = (PDRIVER_OBJECT *)PolicyDeviceObject;
    if ( !PolicyDeviceObject )
    {
      goto LABEL_16;
    }
    Irp = IoAllocateIrp(PolicyDeviceObject->StackSize, 0);
    v12 = EventCategoryData;
    v13 = Irp;
    if ( Irp )
    {
      if ( IoRegisterPlugPlayNotification(
             EventCategoryTargetDeviceChange,
             0,
             EventCategoryData,
             v10[1],
             PopPolicyDeviceTargetChange,
             Context,
             Context + 3) >= 0 )
      {
        Context[6] = v10;
        Context[7] = v13;
        guard_dispatch_icall_no_overrides((__int64)Context);
        v14 = (PVOID *)*((_QWORD *)v4 + 1);
        v15 = (PVOID **)v14[1];
        if ( *v15 != v14 )
        {
          __fastfail(3u);
        }
        *Context = v14;
        Context[1] = v15;
        *v15 = Context;
        v14[1] = Context;
        Context = 0LL;
LABEL_13:
        if ( v12 )
        {
          ObfDereferenceObjectWithTag(v12, 'dPoP');
        }
        if ( !Context )
        {
          return;
        }
LABEL_16:
        ExFreePoolWithTag(Context, v4[1]);
        return;
      }
      IoFreeIrp(v13);
    }
    ObfDereferenceObjectWithTag(v10, 'dPoP');
    goto LABEL_13;
  }
  while ( RtlCompareUnicodeStrings(
            (PCWCH)v6[5],
            (unsigned __int64)*((unsigned __int16 *)v6 + 16) >> 1,
            a2->Buffer,
            (unsigned __int64)a2->Length >> 1,
            1u) )
  {
    v6 = (_QWORD *)*v6;
    if ( v6 == *((_QWORD **)v4 + 1) )
    {
      goto LABEL_4;
    }
  }
}
