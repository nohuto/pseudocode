/*
 * XREFs of ACPIBusAndFilterIrpQueryRemovalRelations
 * Callers:
 *     ACPIBusIrpQueryDeviceRelations
 *     ACPIFilterIrpQueryDeviceRelations
 * Callees:
 *     ACPIInternalGetDeviceExtension
 *     memmove
 *     WPP_RECORDER_SF_dqqss
 *     WPP_RECORDER_SF_Lqss
 *     WPP_RECORDER_SF_qqss
 *     WPP_RECORDER_SF_qss
 */

__int64 __fastcall ACPIBusAndFilterIrpQueryRemovalRelations(ULONG_PTR a1, PVOID *a2)
{
  __int64 DeviceExtension; // rax
  _QWORD *v4; // rbx
  __int64 v5; // rax
  const char *v6; // rsi
  const char *v7; // rcx
  KIRQL v9; // al
  __int64 v10; // rcx
  const char *v11; // rsi
  __int64 v12; // rdx
  _QWORD **v13; // r15
  int v14; // eax
  _QWORD *v15; // rcx
  _DWORD *Pool2; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  _DWORD *v19; // r14
  unsigned int v20; // edi
  unsigned int *v21; // rdi
  __int64 v22; // rax
  const char *v23; // rdx
  const char *v24; // rcx
  _QWORD *i; // rdi
  const char *v26; // rdx
  void *v27; // rbp
  __int64 v28; // rax
  const char *v29; // rcx
  __int64 v30; // rcx
  const char *v31; // rax
  int v32; // [rsp+20h] [rbp-68h]
  KIRQL NewIrql; // [rsp+A0h] [rbp+18h]

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v4 = (_QWORD *)DeviceExtension;
  if ( *(_QWORD *)(DeviceExtension + 760) )
  {
    v9 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
    v10 = v4[119];
    v11 = byte_140073290;
    NewIrql = v9;
    if ( v10 && (v12 = *(_QWORD *)(v10 + 72)) != 0 )
    {
      v13 = (_QWORD **)(v12 + 48);
      v14 = 0;
      v15 = *(_QWORD **)(v12 + 48);
      while ( v15 != v13 )
      {
        v15 = (_QWORD *)*v15;
        ++v14;
      }
      if ( *a2 )
      {
        v14 += *(_DWORD *)*a2;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned int)(v14 - 1) + 16, 'DpcA');
      v19 = Pool2;
      if ( Pool2 )
      {
        v21 = (unsigned int *)*a2;
        if ( v21 )
        {
          memmove(Pool2 + 2, v21 + 2, 8LL * *v21);
          *v19 = *v21;
        }
        v22 = v4[1];
        v23 = byte_140073290;
        if ( (v22 & 0x200000000000LL) != 0 )
        {
          v24 = (const char *)v4[76];
          if ( (v22 & 0x400000000000LL) != 0 )
          {
            v23 = (const char *)v4[77];
          }
        }
        else
        {
          v24 = byte_140073290;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qss(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0xCu,
            0x13u,
            (GUID *)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
            (char)v4,
            v24,
            v23);
        }
        for ( i = *v13; i != v13; i = (_QWORD *)*i )
        {
          v26 = byte_140073290;
          v27 = *(void **)(*(i - 1) + 784LL);
          v28 = v4[1];
          if ( (v28 & 0x200000000000LL) != 0 )
          {
            v29 = (const char *)v4[76];
            if ( (v28 & 0x400000000000LL) != 0 )
            {
              v26 = (const char *)v4[77];
            }
          }
          else
          {
            v29 = byte_140073290;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dqqss(
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)v26,
              v17,
              v18,
              v32,
              *v19,
              (char)v27,
              (char)v4,
              v29,
              v26);
          }
          if ( v27 && ObReferenceObjectByPointer(v27, 0, 0LL, 0) >= 0 )
          {
            *(_QWORD *)&v19[2 * (*v19)++ + 2] = v27;
          }
        }
        if ( *a2 )
        {
          ExFreePoolWithTag(*a2, 0);
        }
        *a2 = v19;
        v20 = 0;
      }
      else
      {
        v20 = -1073741670;
      }
    }
    else
    {
      v20 = -1073741637;
    }
    KeReleaseSpinLock(&AcpiPowerLock, NewIrql);
    if ( (int)(v20 + 0x80000000) >= 0 && v20 != -1073741637 )
    {
      v30 = v4[1];
      if ( (v30 & 0x200000000000LL) != 0 )
      {
        v31 = (const char *)v4[76];
        if ( (v30 & 0x400000000000LL) != 0 )
        {
          v11 = (const char *)v4[77];
        }
      }
      else
      {
        v31 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Lqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xCu,
          0x15u,
          (GUID *)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
          v20,
          (char)v4,
          v31,
          v11);
      }
    }
    return v20;
  }
  else
  {
    v5 = *(_QWORD *)(DeviceExtension + 8);
    v6 = byte_140073290;
    if ( (v5 & 0x200000000000LL) != 0 )
    {
      v7 = (const char *)v4[76];
      if ( (v5 & 0x400000000000LL) != 0 )
      {
        v6 = (const char *)v4[77];
      }
    }
    else
    {
      v7 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xCu,
        0x12u,
        (GUID *)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
        0,
        (char)v4,
        v7,
        v6);
    }
    return 3221225485LL;
  }
}
