/*
 * XREFs of PpmEventHgsContainmentHwUpdate
 * Callers:
 *     PpmEventTraceControlCallback
 *     PpmHeteroUpdateHgsConfiguration
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

char __fastcall PpmEventHgsContainmentHwUpdate(struct _KAFFINITY_EX *a1, __int64 a2, char a3)
{
  const EVENT_DESCRIPTOR *v3; // rax
  const EVENT_DESCRIPTOR *v6; // rbx
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-38h] BYREF
  __int64 v9; // [rsp+50h] [rbp-28h]
  int v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+5Ch] [rbp-1Ch]

  LOBYTE(v3) = PpmHeteroHgsContainmentState;
  if ( (PpmHeteroHgsContainmentState & 4) != 0 )
  {
    v3 = &PPM_ETW_WPS_CONTAINMENT_HW_UPDATE;
    v6 = (const EVENT_DESCRIPTOR *)PPM_ETW_WPS_CONTAINMENT_HW_RUNDOWN;
    if ( !a3 )
    {
      v6 = &PPM_ETW_WPS_CONTAINMENT_HW_UPDATE;
    }
    if ( PpmEtwRegistered )
    {
      LOBYTE(v3) = EtwEventEnabled(PpmEtwHandle, v6);
      if ( (_BYTE)v3 )
      {
        UserData.Reserved = 0;
        v11 = 0;
        UserData.Ptr = (ULONGLONG)a1->Bitmap;
        UserData.Size = 8;
        v9 = a2;
        v10 = 4;
        LOBYTE(v3) = EtwWriteEx(PpmEtwHandle, v6, 0LL, 0, 0LL, 0LL, 2u, &UserData);
      }
    }
  }
  return (char)v3;
}
