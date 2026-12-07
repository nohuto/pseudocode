/*
 * XREFs of RootHub_HideInvalidDebugPortStatusAndChange
 * Callers:
 *     RootHub_HandlePortStatusChangeEvent
 *     RootHub_UcxEvtGetPortStatus
 *     RootHub_UcxEvtInterruptTransfer
 * Callees:
 *     Feature_3329120570__private_IsEnabledDeviceUsageNoInline
 *     XilRegister_ReadUlong
 */

bool __fastcall RootHub_HideInvalidDebugPortStatusAndChange(__int64 a1, int a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdi
  __int64 v5; // rbx
  unsigned int v6; // eax

  if ( (*(_DWORD *)(120LL * (unsigned int)(a2 - 1) + *(_QWORD *)(a1 + 48) + 64) & 2) != 0 )
  {
    return 1;
  }
  if ( !(_BYTE)KdDebuggerEnabled )
  {
    return 0;
  }
  if ( !*(_BYTE *)(a1 + 56) )
  {
    return 0;
  }
  v3 = *(_QWORD *)(a1 + 8);
  if ( (*(_QWORD *)(v3 + 736) & 0x8000000000000LL) == 0 )
  {
    return 0;
  }
  v4 = *(_QWORD *)(v3 + 88);
  v5 = *(_QWORD *)(v4 + 72);
  if ( !(unsigned int)Feature_3329120570__private_IsEnabledDeviceUsageNoInline() || v5 )
  {
    v6 = (unsigned int)XilRegister_ReadUlong(v4, (unsigned int *)(v5 + 36)) >> 24;
  }
  else
  {
    v6 = 0;
  }
  return v6 == a2;
}
