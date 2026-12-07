/*
 * XREFs of AcpiConvertObjDataToMethodArguments
 * Callers:
 *     AcpiSetupNativeMethodContext
 * Callees:
 *     ACPIIoctlCalculateOutputBufferSizeV1
 *     ACPIIoctlCalculateOutputBufferV1
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_PD
 */

__int64 __fastcall AcpiConvertObjDataToMethodArguments(unsigned int a1, __int64 a2, _QWORD *a3, SIZE_T *a4)
{
  __int64 v6; // rbx
  int v8; // ebx
  unsigned int v9; // edi
  __int64 v10; // rdx
  SIZE_T v11; // r14
  PVOID Pool2; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  void *v16; // rdi
  __int64 v17; // r15
  __int64 i; // rbp
  __int64 v19; // rdx
  __int64 v20; // rax
  int v22; // [rsp+20h] [rbp-78h]
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp-48h] BYREF
  __int64 v24; // [rsp+58h] [rbp-40h]
  int v25; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v26; // [rsp+A8h] [rbp+10h]

  v26 = a2;
  v6 = a2;
  if ( a1 )
  {
    NumberOfBytes = 0LL;
    v9 = 0;
    v25 = 0;
    while ( v9 < a1 )
    {
      v8 = ACPIIoctlCalculateOutputBufferSizeV1(v6 + 40LL * v9, &NumberOfBytes, &v25, 1, 0);
      if ( v8 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_DDDD(WPP_GLOBAL_Control->AutoLogContext, v10, 0x15u, 0x15u, v22);
        }
        return (unsigned int)v8;
      }
      v6 = v26;
      ++v9;
    }
    v11 = NumberOfBytes;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, NumberOfBytes, 'NpcA');
    v16 = Pool2;
    if ( Pool2 )
    {
      v17 = (__int64)Pool2;
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        if ( (unsigned int)i >= a1 )
        {
          *a3 = v16;
          v8 = 0;
          *a4 = v11;
          return (unsigned int)v8;
        }
        v24 = v6 + 40 * i;
        v8 = ACPIIoctlCalculateOutputBufferV1(v24, v17, 1, 0);
        if ( v8 < 0 )
        {
          break;
        }
        v20 = *(unsigned __int16 *)(v17 + 2);
        if ( (unsigned __int16)v20 < 4u )
        {
          v20 = 4LL;
        }
        v6 = v26;
        v17 += v20 + 4;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDDD(WPP_GLOBAL_Control->AutoLogContext, v19, 0x13u, 0x17u, v22);
      }
      ExFreePoolWithTag(v16, 'NpcA');
    }
    else
    {
      v8 = -1073741670;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_PD(WPP_GLOBAL_Control->AutoLogContext, v13, v14, v15, v22);
      }
    }
  }
  else
  {
    *a3 = 0LL;
    v8 = 0;
    *a4 = 0LL;
  }
  return (unsigned int)v8;
}
