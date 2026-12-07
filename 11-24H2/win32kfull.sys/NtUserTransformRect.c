/*
 * XREFs of NtUserTransformRect
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     __security_check_cookie
 *     IsDpiValidPlateau
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserTransformRect(_OWORD *a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  int v7; // ebx
  unsigned int v8; // ecx
  BOOL v9; // eax
  unsigned int v10; // ecx
  BOOL valid; // eax
  _BYTE *v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD v16[3]; // [rsp+20h] [rbp-88h] BYREF
  _OWORD *v17; // [rsp+38h] [rbp-70h]
  __int64 v18; // [rsp+40h] [rbp-68h]
  __int64 v19[3]; // [rsp+50h] [rbp-58h] BYREF
  __int128 v20; // [rsp+68h] [rbp-40h] BYREF

  v17 = a1;
  v7 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared(v19, 1LL);
  v20 = 0LL;
  v16[0] = 0LL;
  v8 = a2 & 0x7FFFFFFF;
  if ( (a2 & 0x7FFFFFFF) == 0x22 || v8 == 24592 || v8 == 1073766416 || v8 == 18 )
  {
    v9 = 1;
  }
  else
  {
    v9 = (((a2 & 0x7FFE00FF) - 17) & 0xFFFFFFFD) == 0
      && (a2 & 0x7FFE00FF) != 0x13
      && IsDpiValidPlateau((v8 >> 8) & 0x1FF);
  }
  if ( v9
    && ((v10 = a3 & 0x7FFFFFFF, (a3 & 0x7FFFFFFF) == 0x22) || v10 == 24592 || v10 == 1073766416 || v10 == 18
      ? (valid = 1)
      : (((a3 & 0x7FFE00FF) - 17) & 0xFFFFFFFD) != 0 || (a3 & 0x7FFE00FF) == 0x13
      ? (valid = 0)
      : (valid = IsDpiValidPlateau((v10 >> 8) & 0x1FF)),
        valid) )
  {
    v12 = v17;
    if ( (unsigned __int64)v17 >= MmUserProbeAddress )
    {
      v12 = (_BYTE *)MmUserProbeAddress;
    }
    *v12 = *v12;
    v12[15] = v12[15];
    v20 = *v17;
    if ( a4 && (a2 & 0xF) == 2 )
    {
      v16[0] = ValidateHmonitor(a4);
    }
    if ( !v16[0] )
    {
      LODWORD(v18) = (DWORD2(v20) + (int)v20) / 2;
      HIDWORD(v18) = (HIDWORD(v20) + DWORD1(v20)) / 2;
      v16[0] = GuessMonitorOverrideForCoordinateConversions(v18, a3, 0LL);
    }
    LogicalToPhysicalDPIRect((__int64)&v20, (__int64)&v20, a3, (__int64)v16);
    PhysicalToLogicalDPIRect((__int64)&v20, (__int64)&v20, a2, (__int64)v16);
    *v17 = v20;
  }
  else
  {
    v7 = 0;
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v14, v13);
  return v7;
}
