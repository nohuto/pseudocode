/*
 * XREFs of IopAddLiveDumpPagesToPartialKernelDump
 * Callers:
 *     IoAddPagesForPartialKernelDump
 * Callees:
 *     ExAddPrivateDataToCrashDump
 *     IoAddProcessesToDump
 *     IopDumpCallAddPagesCallbacks
 *     IopLiveDumpMarkDeviceNode
 *     IopMarkPagesForProcessorData
 *     IoSaveBugCheckProgress
 *     KeEnumerateNextProcessor
 *     MmAddPrivateDataToCrashDump
 *     MmAddRangeToCrashDump
 *     MmGetDumpRange
 */

__int64 __fastcall IopAddLiveDumpPagesToPartialKernelDump(
        int a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5)
{
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 result; // rax
  __int64 i; // rbx
  _DWORD *v12; // rdx
  __int64 v13; // rcx
  _QWORD v14[5]; // [rsp+28h] [rbp-51h] BYREF
  __int64 v15; // [rsp+50h] [rbp-29h]
  __int128 v16; // [rsp+58h] [rbp-21h] BYREF
  _QWORD *v17; // [rsp+68h] [rbp-11h]
  __int64 v18; // [rsp+70h] [rbp-9h]
  __int64 *v19; // [rsp+78h] [rbp-1h]
  __int64 v20; // [rsp+80h] [rbp+7h]
  _QWORD v21[2]; // [rsp+88h] [rbp+Fh] BYREF
  _QWORD v22[2]; // [rsp+98h] [rbp+1Fh] BYREF
  unsigned int v23; // [rsp+F0h] [rbp+77h] BYREF
  int v24; // [rsp+F4h] [rbp+7Bh]

  v24 = HIDWORD(a4);
  v15 = 0LL;
  v23 = 0;
  v17 = 0LL;
  v16 = 0LL;
  v8 = *(_QWORD *)(CrashdmpDumpBlock + 8);
  v9 = *(_QWORD *)(v8 + 48);
  v14[1] = 0LL;
  v21[0] = v9;
  v21[1] = v8 + 56;
  v14[2] = v21;
  v14[0] = IoSetDumpRange;
  v14[3] = v8;
  LODWORD(v15) = 3;
  v14[4] = &AvailablePagesForPartialDump;
  result = MmAddRangeToCrashDump((__int64)v14, (unsigned __int64)&KdDebuggerDataBlock, 928LL);
  if ( (int)result >= 0 )
  {
    result = MmAddRangeToCrashDump(
               (__int64)v14,
               (unsigned __int64)&KiProcessorBlock,
               8LL * (unsigned int)KeNumberProcessors_0);
    if ( (int)result >= 0 )
    {
      for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
      {
        result = MmAddRangeToCrashDump((__int64)v14, *((_QWORD *)&KiProcessorBlock + i), 52992LL);
        if ( (int)result < 0 )
        {
          return result;
        }
      }
      *((_QWORD *)&v16 + 1) = *((_QWORD *)&KeActiveProcessors + 1);
      *(_QWORD *)&v16 = &KeActiveProcessors;
      while ( !(unsigned int)KeEnumerateNextProcessor(&v23, (unsigned __int16 **)&v16) )
      {
        result = IopMarkPagesForProcessorData((__int64)v14, v23);
        if ( (int)result < 0 )
        {
          return result;
        }
      }
      result = MmAddPrivateDataToCrashDump((__int64)v14, 2);
      if ( (int)result >= 0 )
      {
        result = MmAddRangeToCrashDump((__int64)v14, 0xFFFFF78000000000uLL, 2688LL);
        if ( (int)result >= 0 )
        {
          result = MmAddPrivateDataToCrashDump((__int64)v14, 4);
          if ( (int)result >= 0 )
          {
            result = MmAddPrivateDataToCrashDump((__int64)v14, 8);
            if ( (int)result >= 0 )
            {
              v12 = *(_DWORD **)&KeNumberProcessorsGroup0[1];
              if ( !v12
                || (result = MmAddRangeToCrashDump(
                               (__int64)v14,
                               (unsigned __int64)v12,
                               16 * ((unsigned int)(*v12 - 1) + 2LL)),
                    (int)result >= 0) )
              {
                result = MmAddPrivateDataToCrashDump((__int64)v14, 16);
                if ( (int)result >= 0 )
                {
                  if ( a1 != 351 || a2 != 2 )
                  {
                    goto LABEL_34;
                  }
                  result = MmAddRangeToCrashDump((__int64)v14, a3, 56LL);
                  if ( (int)result < 0 )
                  {
                    return result;
                  }
                  if ( (unsigned int)IopLiveDumpMarkDeviceNode((__int64)v14, *(_QWORD *)(a3 + 48)) == -1073741789 )
                  {
                    return 3221225507LL;
                  }
                  if ( !a5 || (result = IopLiveDumpMarkDeviceNode((__int64)v14, a5), (int)result >= 0) )
                  {
LABEL_34:
                    if ( !IoPreparedTriageDumpData
                      || IoPreparedTriageDumpData == *(void **)(CrashdmpDumpBlock + 1328)
                      || (result = MmAddRangeToCrashDump(
                                     (__int64)v14,
                                     (unsigned __int64)IoPreparedTriageDumpData - 0x2000,
                                     *((unsigned int *)IoPreparedTriageDumpData + 1)),
                          (int)result >= 0) )
                    {
                      result = ExAddPrivateDataToCrashDump((__int64)v14);
                      if ( (int)result >= 0 )
                      {
                        result = IoAddProcessesToDump((__int64)v14, (__int64)IopPartialDumpAddProcessesCallback, 0LL);
                        if ( (int)result >= 0 )
                        {
                          IopDumpCallAddPagesCallbacks(a1);
                          IoSaveBugCheckProgress(33);
                          v20 = 0LL;
                          v13 = *(_QWORD *)(CrashdmpDumpBlock + 8);
                          v22[0] = *(_QWORD *)(v13 + 48);
                          v22[1] = v13 + 56;
                          v18 = v13;
                          v17 = v22;
                          LODWORD(v20) = 7;
                          *(_QWORD *)&v16 = IoSetDumpRange;
                          v19 = &AvailablePagesForPartialDump;
                          *((_QWORD *)&v16 + 1) = IoFreeDumpRange;
                          MmGetDumpRange((__int64)&v16, 0, 3);
                          IoSaveBugCheckProgress(41);
                          if ( !AvailablePagesForPartialDump )
                          {
                            return 3221225507LL;
                          }
                          return MmAddPrivateDataToCrashDump((__int64)v14, 1);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
