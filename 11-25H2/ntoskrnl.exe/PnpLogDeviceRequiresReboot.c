/*
 * XREFs of PnpLogDeviceRequiresReboot
 * Callers:
 *     PiProcessSetDeviceProblem
 *     PipSetDevNodeProblem
 * Callees:
 *     _PnpGetObjectProperty
 *     McTemplateK0zqdi_EtwWriteTransfer
 */

void __fastcall PnpLogDeviceRequiresReboot(__int64 a1)
{
  unsigned __int16 *v1; // rdx
  char v2; // bl
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // [rsp+70h] [rbp+8h] BYREF
  int v8; // [rsp+78h] [rbp+10h] BYREF
  __int64 v9; // [rsp+80h] [rbp+18h] BYREF

  v1 = *(unsigned __int16 **)(a1 + 48);
  v2 = 0;
  v8 = 0;
  v7 = 0;
  v9 = 0LL;
  if ( v1 && (byte_140EF0314 & 8) != 0 )
  {
    if ( (int)PnpGetObjectProperty(
                *(_QWORD **)&PiPnpRtlCtx,
                v1,
                1u,
                0LL,
                0LL,
                (__int64)DEVPKEY_Device_RebootRequiredReason,
                &v7,
                &v9,
                8u,
                (__int64)&v8,
                0) >= 0
      && v7 == 9
      && v8 == 8 )
    {
      v2 = v9;
    }
    else
    {
      v9 = 0LL;
    }
    if ( (byte_140EF0314 & 8) != 0 )
    {
      McTemplateK0zqdi_EtwWriteTransfer(
        v5,
        v4,
        v6,
        *(const wchar_t **)(a1 + 48),
        *(_DWORD *)(a1 + 404),
        *(_DWORD *)(a1 + 408),
        v2);
    }
  }
}
