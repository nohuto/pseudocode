/*
 * XREFs of ProcessorpValidateTargetSet
 * Callers:
 *     ProcessorpFindIdtEntriesApic
 * Callees:
 *     IntPartIsInterruptSteerable
 */

char __fastcall ProcessorpValidateTargetSet(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // r8
  _QWORD *v4; // r8
  _QWORD *i; // rdx
  char v6; // bl
  bool v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(unsigned __int16 *)(a1 + 8);
  v8 = 0;
  if ( (unsigned __int16)v1 >= KeQueryMaximumGroupCount() )
  {
    return 0;
  }
  v3 = *(_QWORD *)(ProcessorGroupByNumber + 8 * v1);
  if ( !v3 )
  {
    return 0;
  }
  if ( *(_DWORD *)(v3 + 36) == 1
    && (!*(_QWORD *)a1 || (*(_QWORD *)a1 & (*(_QWORD *)a1 ^ (*(_QWORD *)a1 - 1LL))) != *(_QWORD *)a1)
    && IrqMachinePolicy != 6 )
  {
    return 0;
  }
  v4 = (_QWORD *)(v3 + 16);
  for ( i = (_QWORD *)*v4; i != v4; i = (_QWORD *)*i )
  {
    if ( (*(_QWORD *)a1 & i[3]) == *(_QWORD *)a1 )
    {
      return 1;
    }
  }
  v6 = 0;
  if ( IrqMachinePolicy == 6 && (int)IntPartIsInterruptSteerable(a1, &v8) >= 0 )
  {
    return v8;
  }
  return v6;
}
