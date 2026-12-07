/*
 * XREFs of _CmRaisePropertyChangeEvent
 * Callers:
 *     _CmSetDeviceRegPropWorker
 *     _CmSetInstallerClassRegPropWorker
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 * Callees:
 *     _CmMapCmObjectTypeToPnpObjectType
 *     _CmMapRegPropToPropertyKey
 *     _guard_dispatch_icall_no_overrides
 *     _PnpObjectRaisePropertyChangeEvent
 */

__int64 __fastcall CmRaisePropertyChangeEvent(__int64 a1, unsigned __int16 *a2, unsigned int a3, __int64 a4, int a5)
{
  unsigned int v9; // eax
  __int64 v10; // r11
  __int64 result; // rax
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF
  int v13; // [rsp+38h] [rbp-10h]
  int v14; // [rsp+3Ch] [rbp-Ch]

  v14 = 0;
  if ( CmMapRegPropToPropertyKey(a3, a5) )
  {
    v9 = CmMapCmObjectTypeToPnpObjectType(a3);
    PnpObjectRaisePropertyChangeEvent(a1, a2, v9, a4, 0LL, v10);
  }
  result = *(_QWORD *)(a1 + 512);
  if ( result )
  {
    v12 = a4;
    v13 = a5;
    return guard_dispatch_icall_no_overrides(a1, a2, a3, 4LL, &v12);
  }
  return result;
}
