/*
 * XREFs of NtGdiOpenDCW
 * Callers:
 *     <none>
 * Callees:
 *     ?CaptureDEVMODEW@@YAPEAU_devicemodeW@@REAU1@@Z
 *     ?CaptureDriverInfo2W@@YAPEAU_DRIVER_INFO_2W@@PEAU1@@Z
 *     ?vFreeDriverInfo2@@YAXPEAU_DRIVER_INFO_2W@@@Z
 *     AllocFreeTmpBuffer
 *     FreeThreadBufferWithTag
 *     FreeTmpBuffer
 *     hdcOpenDCW
 *     memmove
 *     UserGetDesktopDC
 */

__int64 __fastcall NtGdiOpenDCW(
        unsigned __int16 *a1,
        struct _devicemodeW *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        void *a7,
        struct _DRIVER_INFO_2W *a8,
        ULONG64 a9)
{
  unsigned int v9; // r12d
  unsigned __int16 *v11; // r8
  HDC v12; // r14
  unsigned int v13; // ecx
  char *v14; // r15
  size_t v15; // rdi
  void *v16; // rsi
  int v17; // edi
  int v18; // eax
  struct _devicemodeW *v20; // [rsp+50h] [rbp-48h]
  HDC v21; // [rsp+58h] [rbp-40h]

  v9 = a4;
  v11 = a1;
  v12 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( !a1 )
  {
    return UserGetDesktopDC(a4, 0, 1);
  }
  v13 = *a1;
  v14 = (char *)*((_QWORD *)v11 + 1);
  if ( *v11 )
  {
    v15 = v13;
    v16 = (void *)AllocFreeTmpBuffer(v13 + 2, (__int64)a2, (__int64)v11, a4);
    if ( v16 )
    {
      if ( &v14[v15] < v14 || (unsigned __int64)&v14[v15] > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v16, v14, v15);
      *((_WORD *)v16 + (v15 >> 1)) = 0;
    }
  }
  else
  {
    v16 = 0LL;
  }
  if ( !a2 || (v20 = CaptureDEVMODEW(a2)) != 0LL )
  {
    v17 = 1;
    v18 = 1;
  }
  else
  {
    v18 = 0;
    v17 = 1;
  }
  if ( !v18 || a8 && (v21 = (HDC)CaptureDriverInfo2W(a8)) == 0LL )
  {
    v17 = 0;
  }
  if ( v17 )
  {
    v12 = hdcOpenDCW((WCHAR *)v16, v20, v9, a5, a7, v21, a9, a6);
  }
  if ( v16 )
  {
    FreeTmpBuffer((__int64)v16, (__int64)a2, (__int64)v11, a4);
  }
  if ( v20 )
  {
    FreeThreadBufferWithTag((__int64)v20, (__int64)a2);
  }
  vFreeDriverInfo2((struct _DRIVER_INFO_2W *)v21, (__int64)a2);
  return (__int64)v12;
}
