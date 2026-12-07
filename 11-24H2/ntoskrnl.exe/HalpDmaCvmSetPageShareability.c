/*
 * XREFs of HalpDmaCvmSetPageShareability
 * Callers:
 *     HalpDmaAllocateMapRegisterFrame
 *     HalpDmaCvmMakeContiguousVirtualBufferPrivate
 *     HalpDmaCvmMakeContiguousVirtualBufferShared
 *     HalpDmaCvmMakeMdlDevicePrivate
 *     HalpDmaCvmMakeMdlDeviceShared
 *     HalpDmaFreeMapRegisterFrame
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDmaCvmHandleUnrecoverableFrames
 */

void __fastcall HalpDmaCvmSetPageShareability(__int64 a1, unsigned int a2, char a3, __int64 *a4)
{
  __int64 v6; // rsi
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx

  v6 = qword_140FC1BE8;
  v8 = a1;
  if ( byte_140FC1BE1 )
  {
    if ( a4 )
    {
      *a4 = a1;
    }
  }
  else
  {
    if ( !a3 )
    {
      v8 = ~qword_140FC1BE8 & a1;
    }
    if ( (int)guard_dispatch_icall_no_overrides(v8 >> 12) >= 0 )
    {
      if ( a4 )
      {
        if ( a3 )
        {
          *a4 = v8 | v6;
        }
        else
        {
          *a4 = v8;
        }
      }
    }
    else if ( !a3 )
    {
      HalpDmaCvmHandleUnrecoverableFrames(v10, v9, a2);
    }
  }
}
