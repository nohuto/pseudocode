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
  __int64 v9; // rdx
  BOOL v10; // eax
  unsigned int v11; // ecx
  __int64 v12; // rdx
  BOOL valid; // eax
  _BYTE *v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD v18[3]; // [rsp+20h] [rbp-88h] BYREF
  _OWORD *v19; // [rsp+38h] [rbp-70h]
  __int64 v20; // [rsp+40h] [rbp-68h]
  __int64 v21[3]; // [rsp+50h] [rbp-58h] BYREF
  __int128 v22; // [rsp+68h] [rbp-40h] BYREF

  v19 = a1;
  v7 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared(v21, 1LL);
  v22 = 0LL;
  v18[0] = 0LL;
  v8 = a2 & 0x7FFFFFFF;
  if ( (a2 & 0x7FFFFFFF) == 0x22 || v8 == 24592 || v8 == 1073766416 || v8 == 18 )
  {
    v10 = 1;
  }
  else
  {
    v9 = a2 & 0x7FFE00FF;
    v10 = (((_DWORD)v9 - 17) & 0xFFFFFFFD) == 0 && (_DWORD)v9 != 19 && IsDpiValidPlateau((v8 >> 8) & 0x1FF, v9);
  }
  if ( v10
    && ((v11 = a3 & 0x7FFFFFFF, (a3 & 0x7FFFFFFF) == 0x22) || v11 == 24592 || v11 == 1073766416 || v11 == 18
      ? (valid = 1)
      : (v12 = a3 & 0x7FFE00FF, (((_DWORD)v12 - 17) & 0xFFFFFFFD) != 0) || (_DWORD)v12 == 19
      ? (valid = 0)
      : (valid = IsDpiValidPlateau((v11 >> 8) & 0x1FF, v12)),
        valid) )
  {
    v14 = v19;
    if ( (unsigned __int64)v19 >= MmUserProbeAddress )
    {
      v14 = (_BYTE *)MmUserProbeAddress;
    }
    *v14 = *v14;
    v14[15] = v14[15];
    v22 = *v19;
    if ( a4 && (a2 & 0xF) == 2 )
    {
      v18[0] = ValidateHmonitor(a4);
    }
    if ( !v18[0] )
    {
      LODWORD(v20) = (DWORD2(v22) + (int)v22) / 2;
      HIDWORD(v20) = (HIDWORD(v22) + DWORD1(v22)) / 2;
      v18[0] = GuessMonitorOverrideForCoordinateConversions(v20, a3, 0LL);
    }
    LogicalToPhysicalDPIRect((__int64)&v22, (__int64)&v22, a3, (__int64)v18);
    PhysicalToLogicalDPIRect((__int64)&v22, (__int64)&v22, a2, (__int64)v18);
    *v19 = v22;
  }
  else
  {
    v7 = 0;
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v16, v15);
  return v7;
}
