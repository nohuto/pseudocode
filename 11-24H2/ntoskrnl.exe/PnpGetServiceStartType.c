/*
 * XREFs of PnpGetServiceStartType
 * Callers:
 *     PipCallDriverAddDeviceQueryRoutine
 * Callees:
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryValue
 *     ZwClose
 */

__int64 __fastcall PnpGetServiceStartType(const WCHAR *a1, void *a2, _DWORD *a3)
{
  int v6; // ebx
  char *v8; // rdx
  int v9; // eax
  void *v10; // rdx
  int v11; // eax
  HANDLE Handle; // [rsp+30h] [rbp-10h] BYREF
  int v13; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v14; // [rsp+78h] [rbp+38h] BYREF

  v13 = 0;
  Handle = 0LL;
  *a3 = 4;
  if ( (ExpManufacturingInformation & 1) != 0 )
  {
    v8 = (char *)qword_140E663B0;
    if ( qword_140E663B0 )
    {
      if ( qword_140E663B0 == -1 )
      {
        goto LABEL_2;
      }
    }
    else
    {
      v9 = PnpCtxRegOpenKey(
             *(__int64 *)&PiPnpRtlCtx,
             (char *)0x80000002LL,
             L"System\\CurrentControlSet\\Control\\ManufacturingMode\\Current\\Services\\",
             0,
             0x20019u,
             (HANDLE *)&qword_140E663B0);
      if ( v9 == -1073741772 )
      {
        qword_140E663B0 = -1LL;
        goto LABEL_2;
      }
      if ( v9 < 0 )
      {
        goto LABEL_2;
      }
      v8 = (char *)qword_140E663B0;
    }
    if ( (int)PnpCtxRegOpenKey(*(__int64 *)&PiPnpRtlCtx, v8, a1, 0, 0x20019u, &Handle) >= 0 )
    {
      v14 = 4;
      v6 = PnpCtxRegQueryValue((__int64)a1, Handle, L"Start", &v13, a3, &v14);
      if ( v6 >= 0 && v13 == 4 )
      {
        goto LABEL_5;
      }
    }
    v10 = (void *)qword_140E663A8;
    if ( qword_140E663A8 )
    {
      if ( qword_140E663A8 == -1 )
      {
        goto LABEL_2;
      }
    }
    else
    {
      v11 = PnpCtxRegOpenKey(
              *(__int64 *)&PiPnpRtlCtx,
              (char *)qword_140E663B0,
              L"*Driver",
              0,
              0x20019u,
              (HANDLE *)&qword_140E663A8);
      if ( v11 == -1073741772 )
      {
        qword_140E663A8 = -1LL;
        goto LABEL_2;
      }
      if ( v11 < 0 )
      {
        goto LABEL_2;
      }
      v10 = (void *)qword_140E663A8;
    }
    v14 = 4;
    v6 = PnpCtxRegQueryValue((__int64)a1, v10, L"Start", &v13, a3, &v14);
    if ( v6 >= 0 && v13 == 4 )
    {
      goto LABEL_5;
    }
  }
LABEL_2:
  v14 = 4;
  v6 = PnpCtxRegQueryValue((__int64)a1, a2, L"Start", &v13, a3, &v14);
  if ( v6 >= 0 && v13 != 4 )
  {
    v6 = -1073741772;
    *a3 = 4;
  }
LABEL_5:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v6;
}
