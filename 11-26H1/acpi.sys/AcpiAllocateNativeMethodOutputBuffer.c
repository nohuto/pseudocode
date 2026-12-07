/*
 * XREFs of AcpiAllocateNativeMethodOutputBuffer
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall AcpiAllocateNativeMethodOutputBuffer(_QWORD *a1, void *a2, SIZE_T a3, _QWORD *a4)
{
  PVOID Pool2; // rax
  unsigned int v8; // ebx

  if ( a2 )
  {
    ExFreePoolWithTag(a2, 'NpcA');
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, a3, 'NpcA');
  a1[7] = Pool2;
  if ( Pool2 )
  {
    a1[6] = a3;
    v8 = 0;
    *a4 = Pool2;
  }
  else
  {
    v8 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x13u,
        0x11u,
        (LPGUID)&WPP_ddc14e6fd4133db509d0c44d0c15805e_Traceguids,
        a1[1],
        -1073741670);
    }
  }
  return v8;
}
