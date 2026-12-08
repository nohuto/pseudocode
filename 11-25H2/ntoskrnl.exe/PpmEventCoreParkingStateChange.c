/*
 * XREFs of PpmEventCoreParkingStateChange
 * Callers:
 *     PpmParkReportUnparkedCore
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

void __fastcall PpmEventCoreParkingStateChange(struct _KPRCB *a1)
{
  __int16 Group; // [rsp+40h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-38h] BYREF
  __int16 *p_Group; // [rsp+58h] [rbp-28h]
  int v5; // [rsp+60h] [rbp-20h]
  int v6; // [rsp+64h] [rbp-1Ch]
  unsigned __int8 *p_GroupIndex; // [rsp+68h] [rbp-18h]
  int v8; // [rsp+70h] [rbp-10h]
  int v9; // [rsp+74h] [rbp-Ch]

  if ( PpmEtwRegistered )
  {
    if ( EtwEventEnabled(PpmEtwHandle, &PPM_ETW_UNPARK_CORE) )
    {
      UserData.Reserved = 0;
      v6 = 0;
      v9 = 0;
      UserData.Ptr = (ULONGLONG)&PpmCheckTime;
      Group = a1->Group;
      p_Group = &Group;
      p_GroupIndex = &a1->GroupIndex;
      UserData.Size = 8;
      v5 = 2;
      v8 = 1;
      EtwWriteEx(PpmEtwHandle, &PPM_ETW_UNPARK_CORE, 0LL, 0, 0LL, 0LL, 3u, &UserData);
    }
  }
}
