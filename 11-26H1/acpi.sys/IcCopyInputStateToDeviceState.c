/*
 * XREFs of IcCopyInputStateToDeviceState
 * Callers:
 *     AcpiIrqLibSetupSciInterrupt
 *     IrqArbCommitAllocation
 * Callees:
 *     IrqArbGsivFromIrq
 */

NTSTATUS __fastcall IcCopyInputStateToDeviceState(__int64 a1, int a2)
{
  __int64 v3; // rcx
  NTSTATUS result; // eax
  PRTL_RANGE i; // rcx
  _DWORD *UserData; // r8
  unsigned int v7; // eax
  __int64 v8; // r8
  __int64 j; // rdx
  unsigned int v10; // ecx
  __int64 v11; // rcx
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+20h] [rbp-28h] BYREF
  PRTL_RANGE Range; // [rsp+68h] [rbp+20h] BYREF

  Range = 0LL;
  v3 = 48LL;
  memset(&Iterator, 0, sizeof(Iterator));
  if ( a2 != 1 )
  {
    v3 = 40LL;
  }
  result = RtlGetFirstRange(*(PRTL_RANGE_LIST *)(v3 + a1), &Iterator, &Range);
  for ( i = Range; Range; i = Range )
  {
    if ( i->Owner )
    {
      if ( (i->Attributes & 1) == 0 )
      {
        UserData = i->UserData;
        if ( UserData )
        {
          if ( (unsigned int)(UserData[2] - 1) <= 1 )
          {
            v7 = IrqArbGsivFromIrq(i->Start);
            for ( j = IcListHead; &IcListHead != (__int64 *)j; j = *(_QWORD *)j )
            {
              if ( *(int *)(j + 28) >= 0 )
              {
                v10 = *(_DWORD *)(j + 16);
                if ( v10 <= v7 && *(_DWORD *)(j + 20) >= v7 )
                {
                  v11 = 200LL * (v7 - v10);
                  *(_OWORD *)(v8 + 32) = *(_OWORD *)(v11 + j + 136);
                  *(_OWORD *)(v8 + 48) = *(_OWORD *)(v11 + j + 152);
                  *(_OWORD *)(v8 + 64) = *(_OWORD *)(v11 + j + 168);
                  *(_OWORD *)(v8 + 80) = *(_OWORD *)(v11 + j + 184);
                  *(_OWORD *)(v8 + 96) = *(_OWORD *)(v11 + j + 200);
                  *(_QWORD *)(v8 + 112) = *(_QWORD *)(v11 + j + 216);
                }
              }
            }
          }
        }
      }
    }
    result = RtlGetNextRange(&Iterator, &Range, 1u);
  }
  return result;
}
