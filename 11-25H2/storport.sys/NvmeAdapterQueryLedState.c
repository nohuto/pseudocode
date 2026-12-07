/*
 * XREFs of NvmeAdapterQueryLedState
 * Callers:
 *     NvmeNamespaceStorageQueryDeviceLedStatePropertyIoctl
 * Callees:
 *     _guard_dispatch_icall
 *     NvmeDsmQuerySupportedFunctionForLedState
 *     NvmeGetNpemControlInterface
 *     RaidDsmGetLedState
 */

__int64 __fastcall NvmeAdapterQueryLedState(_DEVICE_OBJECT *a1, unsigned int *a2)
{
  int SupportedFunctionForLedState; // eax
  _QWORD *DeviceExtension; // rax
  int NpemControlInterface; // ebx
  unsigned int (__fastcall *v7)(_QWORD); // rax
  _QWORD *v8; // rcx
  __int64 v9; // rax
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 && a2 )
  {
    LODWORD(v11) = 0;
    SupportedFunctionForLedState = NvmeDsmQuerySupportedFunctionForLedState(a1);
    if ( SupportedFunctionForLedState >= 0 )
    {
      DeviceExtension = a1->DeviceExtension;
      if ( !DeviceExtension )
      {
        return (unsigned int)-1073741823;
      }
      if ( (*(_BYTE *)(DeviceExtension[72] + 152LL) & 5) != 5 )
      {
        goto LABEL_10;
      }
      SupportedFunctionForLedState = RaidDsmGetLedState(a1, &v11);
      NpemControlInterface = SupportedFunctionForLedState;
      if ( SupportedFunctionForLedState >= 0 )
      {
        *a2 = ((unsigned int)v11 >> 2) & 0x1FF;
LABEL_16:
        v8 = a1->DeviceExtension;
        v9 = v8[18];
        if ( (v9 & 0x40000) == 0 )
        {
          v8[18] = v9 | 0x40000;
        }
        return (unsigned int)NpemControlInterface;
      }
    }
    NpemControlInterface = SupportedFunctionForLedState;
    if ( SupportedFunctionForLedState != -1073741637 )
    {
      return (unsigned int)NpemControlInterface;
    }
LABEL_10:
    v11 = 0LL;
    NpemControlInterface = NvmeGetNpemControlInterface(a1, &v11);
    if ( NpemControlInterface >= 0 )
    {
      if ( *(_WORD *)(v11 + 2) >= 2u && (v7 = *(unsigned int (__fastcall **)(_QWORD))(v11 + 56)) != 0LL )
      {
        *a2 = (v7(*(_QWORD *)(v11 + 8)) >> 2) & 0x3FF;
      }
      else
      {
        NpemControlInterface = -1073741637;
      }
    }
    if ( NpemControlInterface < 0 )
    {
      return (unsigned int)NpemControlInterface;
    }
    goto LABEL_16;
  }
  return 3221225485LL;
}
