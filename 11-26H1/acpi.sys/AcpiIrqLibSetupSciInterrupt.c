/*
 * XREFs of AcpiIrqLibSetupSciInterrupt
 * Callers:
 *     OSInterruptVector
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IcAddPossibleReference
 *     IcClearPossibleData
 *     IcCopyData
 *     IcCopyInputStateToDeviceState
 *     IcRemapInputs
 *     IcSetPossibleInput
 *     IrqArbGetDeviceIrql
 *     IrqLibpSetSciConnectionData
 *     IrqPolicyGetDistributionDisposition
 *     ProcessorCopyData
 */

int __fastcall AcpiIrqLibSetupSciInterrupt(unsigned __int16 a1, _DEVICE_OBJECT *a2)
{
  ULONGLONG v2; // rdi
  char *Pool2; // rax
  char *UserData; // rbx
  int result; // eax
  _DWORD *v7; // r14
  char v8; // bp
  unsigned int v9; // esi
  char v10; // al
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int128 v13; // [rsp+50h] [rbp-78h] BYREF
  __int128 v14; // [rsp+60h] [rbp-68h]
  _BYTE v15[32]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v16; // [rsp+90h] [rbp-38h]

  v2 = a1;
  memset(v15, 0, sizeof(v15));
  v16 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, 'IpcA');
  UserData = Pool2;
  if ( !Pool2 )
  {
    return -1073741670;
  }
  v7 = Pool2 + 32;
  *(_DWORD *)Pool2 = 1;
  v8 = 3;
  *((_DWORD *)Pool2 + 2) = 1;
  *(_QWORD *)(Pool2 + 44) = 2LL;
  *((_DWORD *)Pool2 + 8) = 0;
  if ( (unsigned int)v2 < 0x10 )
  {
    v9 = *((_DWORD *)&IsaVectorOverrides + 2 * v2);
    v10 = *((_BYTE *)&IsaVectorOverrides + 8 * v2 + 4);
    if ( v10 != -1 )
    {
      v8 = *((_BYTE *)&IsaVectorOverrides + 8 * v2 + 4);
      if ( (v10 & 1) == 0 )
      {
        *((_DWORD *)UserData + 11) = 1;
      }
    }
  }
  else
  {
    v9 = v2;
  }
  *((_DWORD *)UserData + 22) = v9;
  IrqLibSciGsiv = v9;
  RtlAddRange(RangeList, v2, v2, 0, 0x12u, UserData, a2);
  v15[4] = 0;
  result = ((__int64 (__fastcall *)(_DEVICE_OBJECT *, _QWORD, _QWORD, _BYTE *, int, _DWORD, int, int, __int128 *))ProcessorReserveIdtEntries)(
             a2,
             0LL,
             (unsigned int)IrqLibSciGsiv,
             v15,
             1,
             0,
             1,
             1,
             &v13);
  if ( result >= 0 )
  {
    *(_OWORD *)(UserData + 56) = v13;
    *((_DWORD *)UserData + 9) = DWORD1(v14);
    result = IrqArbGetDeviceIrql(v7, UserData + 40);
    if ( result >= 0 )
    {
      IcClearPossibleData();
      result = IcSetPossibleInput(v9, (__int64)&v13, v8, 0);
      if ( result >= 0 )
      {
        IcAddPossibleReference(v9, 0);
        result = ProcessorCopyData(0);
        if ( result >= 0 )
        {
          result = IcRemapInputs();
          if ( result >= 0 )
          {
            IcCopyInputStateToDeviceState((__int64)&IrqLibArbiterInstance, 0);
            result = IcCopyData(0);
            if ( result >= 0 )
            {
              result = IrqLibpSetSciConnectionData((__int64)v7, a2);
              if ( result >= 0 )
              {
                IrqPolicyGetDistributionDisposition(v12, v11);
                return 0;
              }
            }
          }
        }
      }
    }
  }
  return result;
}
