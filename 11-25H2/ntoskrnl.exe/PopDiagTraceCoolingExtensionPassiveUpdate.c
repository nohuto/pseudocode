/*
 * XREFs of PopDiagTraceCoolingExtensionPassiveUpdate
 * Callers:
 *     PopPropogateCoolingChange
 *     PopPropogateCoolingChangeV2
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 */

void __fastcall PopDiagTraceCoolingExtensionPassiveUpdate(__int64 a1)
{
  char v2; // al
  char v3; // [rsp+30h] [rbp-48h] BYREF
  __int64 v4; // [rsp+38h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-38h] BYREF
  __int64 *v6; // [rsp+50h] [rbp-28h]
  int v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+5Ch] [rbp-1Ch]

  if ( PopDiagHandleRegistered )
  {
    if ( EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_COOLING_EXTENSION_PASSIVE_UPDATE) )
    {
      v2 = *(_BYTE *)(a1 + 82);
      UserData.Reserved = 0;
      v8 = 0;
      v3 = v2;
      UserData.Ptr = (ULONGLONG)&v3;
      v6 = &v4;
      v4 = a1;
      UserData.Size = 1;
      v7 = 8;
      EtwWrite(PopDiagHandle, &POP_ETW_EVENT_COOLING_EXTENSION_PASSIVE_UPDATE, 0LL, 2u, &UserData);
    }
  }
}
