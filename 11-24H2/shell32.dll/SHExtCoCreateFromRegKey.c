/*
 * XREFs of ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_ConnectToTaskScheduler@CLowDiskSpaceUI@@AEAAJPEAPEAUITaskService@@@Z
 *     ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z
 *     DoCustomizeColumns
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall SHExtCoCreateFromRegKey(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v6; // ebx
  DWORD pcbData; // [rsp+40h] [rbp-258h] BYREF
  __int128 v9; // [rsp+48h] [rbp-250h] BYREF
  _BYTE pvData[528]; // [rsp+60h] [rbp-238h] BYREF

  *a4 = 0LL;
  v6 = -2147467259;
  pcbData = 520;
  if ( !SHRegGetUSValueW(a1, a2, 0LL, pvData, &pcbData, 0, 0LL, 0) )
  {
    v9 = 0LL;
    if ( (unsigned int)GUIDFromStringW((__int64)pvData, (__int64)&v9) )
    {
      return (unsigned int)SHExtCoCreateInstance((__int64)&v9, 0LL, 1LL, 2LL, (__int64)a3, (__int64)a4);
    }
  }
  return v6;
}
