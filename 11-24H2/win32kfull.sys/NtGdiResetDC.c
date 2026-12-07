/*
 * XREFs of NtGdiResetDC
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepResetDC@@YAHAEAVXDCOBJ@@PEAU_devicemodeW@@PEAHPEAU_DRIVER_INFO_2W@@PEAX@Z
 */

__int64 __fastcall NtGdiResetDC(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4, void *a5)
{
  struct _devicemodeW *v8; // rdi
  struct _DRIVER_INFO_2W *v9; // rsi
  __int64 v10; // rax
  unsigned int v11; // ebx
  int v13[3]; // [rsp+34h] [rbp-B4h] BYREF
  struct _DRIVER_INFO_2W *v14; // [rsp+40h] [rbp-A8h]
  _QWORD v15[19]; // [rsp+50h] [rbp-98h] BYREF

  v8 = 0LL;
  memset(v13, 0, sizeof(v13));
  v9 = 0LL;
  v14 = 0LL;
  if ( !a2 || (v10 = CaptureDEVMODEW(a2), v8 = (struct _devicemodeW *)v10, (*(_QWORD *)&v13[1] = v10) != 0LL) )
  {
    v11 = 1;
    LODWORD(v10) = 1;
  }
  else
  {
    v11 = 1;
  }
  if ( !(_DWORD)v10 || a4 && (v9 = (struct _DRIVER_INFO_2W *)CaptureDriverInfo2W(a4), (v14 = v9) == 0LL) )
  {
    v11 = 0;
  }
  if ( v11 )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v15, a1);
    if ( v15[0] )
    {
      v11 = GrepResetDC((struct XDCOBJ *)v15, v8, v13, v9, a5);
    }
    else
    {
      v11 = 0;
    }
    if ( v11 )
    {
      if ( (unsigned __int64)a3 >= MmUserProbeAddress )
      {
        a3 = (_DWORD *)MmUserProbeAddress;
      }
      *a3 = v13[0];
    }
    else
    {
      EngSetLastError(6u);
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v15);
  }
  if ( v8 )
  {
    FreeThreadBufferWithTag((__int64)v8);
  }
  vFreeDriverInfo2((__int64)v9);
  return v11;
}
