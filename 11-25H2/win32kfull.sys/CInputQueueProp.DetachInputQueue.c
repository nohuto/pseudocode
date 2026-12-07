/*
 * XREFs of ?DetachInputQueue@CInputQueueProp@@QEAAXPEAVIInputQueue@@@Z
 * Callers:
 *     ?DetachInputQueueFromWindow@@YAXPEAUtagWND@@PEAVIInputQueue@@@Z
 * Callees:
 *     ?Remove@?$CDynamicArray@PEAVIInputQueue@@$0HHHAHDFF@@@QEAA_NAEBQEAVIInputQueue@@@Z
 *     _guard_dispatch_icall
 *     Feature_1218869563__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall CInputQueueProp::DetachInputQueue(CInputQueueProp *this, struct IInputQueue *a2)
{
  char *v3; // rdi
  struct IInputQueue *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  v3 = (char *)this + 24;
  if ( (unsigned int)Feature_1218869563__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !CDynamicArray<IInputQueue *,2003858261>::Remove((__int64)v3, &v4) )
    {
      return;
    }
  }
  else
  {
    CDynamicArray<IInputQueue *,2003858261>::Remove((__int64)v3, &v4);
  }
  (*(void (__fastcall **)(struct IInputQueue *))(*(_QWORD *)a2 + 8LL))(a2);
}
