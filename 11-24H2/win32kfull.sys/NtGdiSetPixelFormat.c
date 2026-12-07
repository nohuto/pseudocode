/*
 * XREFs of NtGdiSetPixelFormat
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?hdevFindDeviceHdev@@YAPEAUHDEV__@@PEAU1@U_RECTL@@PEAVEWNDOBJ@@@Z
 *     ?ipfdDevMax@XDCOBJ@@QEAAHXZ
 *     ?vForceClientRgnUpdate@@YAXXZ
 *     _guard_dispatch_icall
 *     UserGetHwnd
 */

__int64 __fastcall NtGdiSetPixelFormat(HDC a1, int a2)
{
  unsigned int v4; // edi
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  ULONG v9; // ecx
  int v10; // edx
  __int64 DeviceHdev; // rdx
  __int64 v12; // r14
  __int64 v14; // rbx
  __int64 v15; // r15
  __int64 v16; // r9
  unsigned int (__fastcall *v17)(__int64, _QWORD, __int64); // rax
  int v18; // ecx
  int v19; // edx
  Gre::Base *v20; // rcx
  ULONG v21; // ecx
  struct _RECTL v22; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v23[14]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v24[176]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v25; // [rsp+170h] [rbp+70h] BYREF
  __int64 v26; // [rsp+178h] [rbp+78h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v23, (__int64)a1);
  v4 = 0;
  if ( !v23[0] || !*(_QWORD *)(v23[0] + 496LL) )
  {
    v21 = 6;
    goto LABEL_31;
  }
  v5 = XDCOBJ::ipfdDevMax((XDCOBJ *)v23);
  if ( a2 < 1 || a2 > v5 )
  {
    v21 = 87;
LABEL_31:
    EngSetLastError(v21);
    goto LABEL_32;
  }
  UserEnterUserCritSec(v7, v6, v8);
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v24);
  if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v24, (__int64)v23, 0LL) )
  {
    v9 = 87;
LABEL_7:
    EngSetLastError(v9);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v24, v10);
    UserLeaveUserCritSec();
LABEL_32:
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v23);
    return 0LL;
  }
  DeviceHdev = v23[0];
  v12 = 0LL;
  v26 = 0LL;
  if ( (*(_DWORD *)(v23[0] + 36LL) & 1) != 0 )
  {
    v25 = 0LL;
    if ( !(unsigned int)UserGetHwnd(a1, &v26, &v25) )
    {
      v9 = 2002;
      goto LABEL_7;
    }
    if ( v25 )
    {
      if ( *(_DWORD *)(v25 + 188) == a2 )
      {
        v4 = 1;
      }
      else
      {
        EngSetLastError(0x7D0u);
      }
LABEL_14:
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v24, DeviceHdev);
      UserLeaveUserCritSec();
      APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v23);
      return v4;
    }
    DeviceHdev = v23[0];
    v12 = v26;
  }
  v14 = *(_QWORD *)(DeviceHdev + 48);
  v15 = (*(_QWORD *)(DeviceHdev + 496) + 24LL) & -(__int64)(*(_QWORD *)(DeviceHdev + 496) != 0LL);
  v16 = v15;
  if ( (*(_DWORD *)(v14 + 40) & 0x20000) != 0 )
  {
    v22 = *(struct _RECTL *)(DeviceHdev + 1032);
    DeviceHdev = hdevFindDeviceHdev((_QWORD *)v14, &v22, 0LL);
    v16 = v15;
    if ( DeviceHdev )
    {
      if ( *(_QWORD *)(v23[0] + 496LL) == *(_QWORD *)(v14 + 2544) )
      {
        v16 = (*(_QWORD *)(DeviceHdev + 2544) + 24LL) & -(__int64)(*(_QWORD *)(DeviceHdev + 2544) != 0LL);
      }
      v14 = DeviceHdev;
    }
  }
  if ( !*(_QWORD *)(v14 + 3128) )
  {
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(v16 + 88) & 0x200000) == 0 )
  {
    goto LABEL_14;
  }
  v17 = *(unsigned int (__fastcall **)(__int64, _QWORD, __int64))(v14 + 3112);
  if ( !v17 || !v17(v16, (unsigned int)a2, v12) )
  {
    goto LABEL_14;
  }
  v20 = *(Gre::Base **)(W32GetSessionState(v18, DeviceHdev) + 96);
  if ( *((_DWORD *)v20 + 1204) )
  {
    *((_DWORD *)v20 + 1204) = 0;
    vForceClientRgnUpdate(v20);
  }
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v24, v19);
  UserLeaveUserCritSec();
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v23);
  return 1LL;
}
