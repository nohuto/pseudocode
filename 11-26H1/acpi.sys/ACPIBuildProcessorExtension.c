/*
 * XREFs of ACPIBuildProcessorExtension
 * Callers:
 *     OSNotifyCreateProcessor
 * Callees:
 *     ACPIBuildDeviceExtension
 *     memmove
 *     RtlStringCchPrintfA
 *     WPP_RECORDER_SF_Dqss
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIBuildProcessorExtension(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax
  int v6; // edi
  __int64 v7; // rbx
  PVOID Pool2; // rax
  const char *v9; // rsi
  __int64 v10; // rax
  const char *v11; // rdx
  const char *v12; // rcx
  char *v13; // rax
  __int64 v14; // rax
  const char *v15; // rdx
  const char *v16; // rcx
  char *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  const char *v20; // rax
  const char *v21; // rax

  if ( !*((_QWORD *)&AcpiProcessorString + 1) )
  {
    return 3221225524LL;
  }
  result = ACPIBuildDeviceExtension(a1, a2, a3);
  v6 = result;
  if ( (int)result >= 0 )
  {
    v7 = *a3;
    if ( v7 )
    {
      _InterlockedOr64((volatile signed __int64 *)(v7 + 8), 0x1000300000uLL);
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned __int16)AcpiProcessorString, 'SpcA');
      *(_QWORD *)(v7 + 608) = Pool2;
      v9 = byte_140073290;
      if ( Pool2 )
      {
        memmove(Pool2, *((const void **)&AcpiProcessorString + 1), (unsigned __int16)AcpiProcessorString);
        v13 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xFuLL, 'SpcA');
        *(_QWORD *)(v7 + 184) = v13;
        if ( v13 )
        {
          strcpy(v13, "ACPI\\Processor");
          v17 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xBuLL, 'SpcA');
          *(_QWORD *)(v7 + 616) = v17;
          if ( !v17 )
          {
            return 3221225626LL;
          }
          RtlStringCchPrintfA(v17, 0xBuLL, "%2x", *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)a1 + 96LL) + 8LL));
          _InterlockedOr64((volatile signed __int64 *)(v7 + 8), 0x8001E00000000000uLL);
        }
        else
        {
          v14 = *(_QWORD *)(v7 + 8);
          v15 = byte_140073290;
          if ( (v14 & 0x200000000000LL) != 0 )
          {
            v16 = *(const char **)(v7 + 608);
            if ( (v14 & 0x400000000000LL) != 0 )
            {
              v15 = *(const char **)(v7 + 616);
            }
          }
          else
          {
            v16 = byte_140073290;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Dqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              6u,
              0x35u,
              (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
              15,
              v7,
              v16,
              v15);
          }
          v6 = -1073741670;
        }
      }
      else
      {
        v10 = *(_QWORD *)(v7 + 8);
        v11 = byte_140073290;
        if ( (v10 & 0x200000000000LL) != 0 )
        {
          v12 = 0LL;
          if ( (v10 & 0x400000000000LL) != 0 )
          {
            v11 = *(const char **)(v7 + 616);
          }
        }
        else
        {
          v12 = byte_140073290;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Dqss(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            6u,
            0x34u,
            (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
            AcpiProcessorString,
            v7,
            v12,
            v11);
        }
        v6 = -1073741670;
      }
      v18 = *(_QWORD *)(v7 + 8);
      v19 = v18 & 0x200000000000LL;
      if ( v6 >= 0 )
      {
        if ( v19 )
        {
          v21 = *(const char **)(v7 + 608);
          if ( (v18 & 0x400000000000LL) != 0 )
          {
            v9 = *(const char **)(v7 + 616);
          }
        }
        else
        {
          v21 = byte_140073290;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Lqss(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            6u,
            0x37u,
            (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
            v6,
            v7,
            v21,
            v9);
        }
      }
      else
      {
        if ( v19 )
        {
          v20 = *(const char **)(v7 + 608);
          if ( (v18 & 0x400000000000LL) != 0 )
          {
            v9 = *(const char **)(v7 + 616);
          }
        }
        else
        {
          v20 = byte_140073290;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Lqss(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            6u,
            0x36u,
            (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
            v6,
            v7,
            v20,
            v9);
        }
        if ( *(_QWORD *)(v7 + 616) )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v7 + 8), 0xFFFEBFFFFFFFFFFFuLL);
          ExFreePoolWithTag(*(PVOID *)(v7 + 616), 0);
          *(_QWORD *)(v7 + 616) = 0LL;
        }
        if ( *(_QWORD *)(v7 + 608) )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v7 + 8), 0xFFFF5FFFFFFFFFFFuLL);
          ExFreePoolWithTag(*(PVOID *)(v7 + 608), 0);
          *(_QWORD *)(v7 + 608) = 0LL;
        }
        if ( *(_QWORD *)(v7 + 184) )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v7 + 8), 0x7FFFFFFFFFFFFFFFuLL);
          ExFreePoolWithTag(*(PVOID *)(v7 + 184), 0);
          *(_QWORD *)(v7 + 184) = 0LL;
        }
        _InterlockedOr64((volatile signed __int64 *)(v7 + 8), 0x2000000000000uLL);
      }
      return (unsigned int)v6;
    }
  }
  return result;
}
