/*
 * XREFs of RootHub_HideInvalidDebugPortStatusAndChange
 * Callers:
 *     RootHub_HandlePortStatusChangeEvent
 *     RootHub_UcxEvtGetPortStatus
 *     RootHub_UcxEvtInterruptTransfer
 * Callees:
 *     Feature_3530447162__private_IsEnabledDeviceUsageNoInline
 *     XilRegister_ReadUlong
 */

bool __fastcall RootHub_HideInvalidDebugPortStatusAndChange(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rsi
  __int64 v5; // rsi
  __int64 v6; // rdi

  if ( (*(_DWORD *)(120LL * (unsigned int)(a2 - 1) + *(_QWORD *)(a1 + 48) + 64) & 2) != 0 )
  {
    return 1;
  }
  v3 = 0;
  if ( !(_BYTE)KdDebuggerEnabled )
  {
    return 0;
  }
  if ( !*(_BYTE *)(a1 + 56) )
  {
    return 0;
  }
  v4 = *(_QWORD *)(a1 + 8);
  if ( !_bittest64((const signed __int64 *)(v4 + 736), 0x33u) )
  {
    return 0;
  }
  v5 = *(_QWORD *)(v4 + 88);
  v6 = *(_QWORD *)(v5 + 72);
  if ( !(unsigned int)Feature_3530447162__private_IsEnabledDeviceUsageNoInline() || v6 )
  {
    v3 = (unsigned int)XilRegister_ReadUlong(v5, (unsigned int *)(v6 + 36)) >> 24;
  }
  return v3 == a2;
}
