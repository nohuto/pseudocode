/*
 * XREFs of ?GrepDescribePixelFormat@@YAHAEAVXDCOBJ@@HIPEAUtagPIXELFORMATDESCRIPTOR@@@Z
 * Callers:
 *     NtGdiDescribePixelFormat
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?hdevFindDeviceHdev@@YAPEAUHDEV__@@PEAU1@U_RECTL@@PEAVEWNDOBJ@@@Z
 *     ?ipfdDevMax@XDCOBJ@@QEAAHXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall GrepDescribePixelFormat(
        struct XDCOBJ *a1,
        int a2,
        unsigned int a3,
        struct tagPIXELFORMATDESCRIPTOR *a4)
{
  __int64 result; // rax
  unsigned int v9; // edi
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // rcx
  __int64 DeviceHdev; // rax
  unsigned int (__fastcall *v15)(_QWORD, _QWORD, _QWORD, struct tagPIXELFORMATDESCRIPTOR *); // rax
  struct _RECTL v16; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE v17[144]; // [rsp+40h] [rbp-A8h] BYREF

  result = XDCOBJ::ipfdDevMax(a1);
  v9 = result;
  if ( a3 )
  {
    if ( a3 < 0x28 || a2 < 1 || a2 > (int)result )
    {
      EngSetLastError(0x57u);
    }
    else
    {
      *(_QWORD *)&v16.left = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
      v10 = *(_QWORD *)&v16.left;
      DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v17, (struct PDEVOBJ *)&v16);
      v12 = v10;
      if ( (*(_DWORD *)(v10 + 40) & 0x20000) != 0 )
      {
        v13 = *(_QWORD **)(*(_QWORD *)a1 + 48LL);
        v16 = *(struct _RECTL *)(*(_QWORD *)a1 + 1032LL);
        DeviceHdev = hdevFindDeviceHdev(v13, &v16, 0LL);
        v12 = v10;
        if ( DeviceHdev )
        {
          v12 = DeviceHdev;
          v10 = DeviceHdev;
        }
      }
      v15 = *(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, struct tagPIXELFORMATDESCRIPTOR *))(v12 + 3120);
      if ( v15 && v15(*(_QWORD *)(v10 + 1784), (unsigned int)a2, a3, a4) )
      {
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v17, v11);
        return v9;
      }
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v17, v11);
    }
    return 0LL;
  }
  return result;
}
