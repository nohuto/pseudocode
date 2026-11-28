/*
 * XREFs of HidpIrpMajorSystemControl @ 0x1800408A0
 * Callers:
 *     HidpMajorHandler @ 0x180005EE0 (HidpMajorHandler.c)
 * Callees:
 *     HidpIrpMajorDefault @ 0x18000B0C4 (HidpIrpMajorDefault.c)
 */

__int64 __fastcall HidpIrpMajorSystemControl(__int64 a1, _IRP *a2)
{
  _DEVICE_OBJECT *v5; // rdx
  struct _WMILIB_CONTEXT *v6; // rcx
  unsigned __int32 v7; // esi
  __int64 v8; // r8
  int v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0;
  if ( *(_BYTE *)(a1 + 24) )
  {
    v5 = *(_DEVICE_OBJECT **)(a1 + 80);
    v6 = (struct _WMILIB_CONTEXT *)(a1 + 304);
  }
  else
  {
    v5 = *(_DEVICE_OBJECT **)(a1 + 32);
    v6 = (struct _WMILIB_CONTEXT *)(a1 + 552);
  }
  v7 = WmiSystemControl(v6, v5, a2, (PSYSCTL_IRP_DISPOSITION)&v10);
  if ( v10 )
  {
    if ( v10 == 1 )
      IofCompleteRequest(a2, 0);
    else
      return (unsigned int)HidpIrpMajorDefault(a1, a2, v8);
  }
  return v7;
}
