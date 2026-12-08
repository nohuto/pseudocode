/*
 * XREFs of VidSchDdiNotifyInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0q_EtwWriteTransfer
 *     VidSchDdiNotifyInterruptWorker
 *     VidSchiLogInterrupt
 */

// write access to const memory has been detected, the output may be wrong!
NTSTATUS __fastcall VidSchDdiNotifyInterrupt(__int64 a1, unsigned int *a2, __int64 a3)
{
  __int64 DxgAdapter; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  int v8; // ecx
  NTSTATUS result; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+38h] [rbp-20h]
  char v14; // [rsp+40h] [rbp-18h]

  v12 = -1;
  v13 = 0LL;
  if ( (qword_140082010 & 2) != 0 )
  {
    v14 = 1;
    v12 = 4015;
    if ( (byte_140082242 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 4015);
    }
  }
  else
  {
    v14 = 0;
  }
  ((__int64 (__fastcall **)(int *, __int64, __int64))DxgCoreInterface)[82](&v12, 4015LL, a3);
  if ( (DpiGetSchedulerCallbackState(a1) & 2) != 0 )
  {
    DxgAdapter = DpiGetDxgAdapter(a1);
    v6 = DxgAdapter;
    if ( DxgAdapter )
    {
      v7 = *(_QWORD *)(*(_QWORD *)(DxgAdapter + 3176) + 744LL);
      if ( v7 )
      {
        VidSchiLogInterrupt(v7, (__int64)a2, 1);
        if ( *a2 <= 0x12 )
        {
          v8 = 263304;
          if ( _bittest(&v8, *a2) )
          {
            if ( !*(_QWORD *)(v6 + 3168) )
            {
              g_DxgMmsBugcheckExportIndex = 1;
              WdLogSingleEntry5(0LL, 281LL, 7LL, v6, 0LL, 0LL);
              WdLogGlobalForLineNumber = 906;
              JUMPOUT(0x140023918LL);
            }
          }
        }
        VidSchDdiNotifyInterruptWorker(*(_QWORD *)(v6 + 3176), (__int64)a2, 1);
      }
    }
  }
  result = ((__int64 (__fastcall *)(int *))DxgCoreInterface[83])(&v12);
  if ( v14 )
  {
    if ( (byte_140082242 & 1) != 0 )
    {
      return McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v12);
    }
  }
  return result;
}
