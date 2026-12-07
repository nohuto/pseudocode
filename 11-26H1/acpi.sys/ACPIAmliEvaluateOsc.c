/*
 * XREFs of ACPIAmliEvaluateOsc
 * Callers:
 *     AcpiEvaluateOscMethodOnCxlBus
 *     AcpiEvaluateOscMethodOnPciRootBus
 *     ACPIEvaluateOscMethodOnRootBus
 *     AcpiEvaluateOscVsmMethodOnRootBus
 *     ACPIEvaluateOscWheaMethodOnRootBus
 *     ACPIIrpDispatchDeviceControl
 *     ACPIPccLegacyInitialize
 *     ACPIRootInitialize
 *     ACPIVerifyUSB4Presence
 * Callees:
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIFreeDataBuffs
 *     AMLIGetNamedChild
 *     memmove
 */

__int64 __fastcall ACPIAmliEvaluateOsc(__int64 *a1, __int64 a2, __int64 a3, unsigned int a4, _DWORD *a5)
{
  __int64 v6; // rbx
  __int64 *v7; // rbp
  _QWORD *Pool2; // rsi
  PVOID v9; // rax
  __int64 v10; // rdi
  __int64 v11; // r15
  int v12; // ebx
  size_t v13; // r8
  const void *v14; // rdx

  v6 = a4;
  v7 = AMLIGetNamedChild(a1, 1129533279);
  if ( v7 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xA0uLL, 'ApcA');
    if ( Pool2 )
    {
      v9 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'RpcA');
      v10 = (__int64)v9;
      if ( v9 )
      {
        Pool2[4] = a2;
        *((_WORD *)Pool2 + 1) = 3;
        *((_WORD *)Pool2 + 61) = 3;
        *((_DWORD *)Pool2 + 6) = 16;
        v11 = (unsigned int)v6;
        Pool2[12] = v6;
        *((_WORD *)Pool2 + 21) = 1;
        Pool2[7] = 1LL;
        *((_WORD *)Pool2 + 41) = 1;
        *((_DWORD *)Pool2 + 36) = 4 * v6;
        Pool2[19] = a5;
        v12 = AMLIEvalNameSpaceObject(v7, (__int64)v9, 4, (__int64)Pool2);
        if ( v12 >= 0 )
        {
          if ( *(_WORD *)(v10 + 2) == 3
            && (v13 = *(unsigned int *)(v10 + 24), v13 >= 4 * v11)
            && (v14 = *(const void **)(v10 + 32)) != 0LL
            && (memmove(a5, v14, v13), (*a5 & 0xE) == 0) )
          {
            AMLIFreeDataBuffs(v10);
            v12 = 0;
          }
          else
          {
            v12 = -1073741823;
          }
        }
      }
      else
      {
        v12 = -1073741670;
      }
      ExFreePoolWithTag(Pool2, 'ApcA');
      if ( v10 )
      {
        ExFreePoolWithTag((PVOID)v10, 'RpcA');
      }
    }
    else
    {
      v12 = -1073741670;
    }
    AMLIDereferenceHandleEx((volatile signed __int32 *)v7);
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v12;
}
