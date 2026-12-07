/*
 * XREFs of NtGdiCreateDIBSection
 * Callers:
 *     <none>
 * Callees:
 *     ?bCaptureBitmapInfo@@YAHPEAUtagBITMAPINFO@@KIPEAPEAU1@@Z
 *     GreCreateDIBitmapReal
 *     GreGetBitmapBitsSize
 *     GreGetDCDpiScaleValue
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiCreateDIBSection(
        __int64 a1,
        HANDLE Handle,
        int a3,
        struct tagBITMAPINFO *a4,
        unsigned int a5,
        unsigned int a6,
        char a7,
        __int64 a8,
        ULONG64 a9)
{
  __int64 DIBitmapReal; // rsi
  int DCDpiScaleValue; // r9d
  struct tagBITMAPINFO *v14; // r8
  int v15; // r11d
  LONG biHeight; // eax
  LONG biWidth; // eax
  LONG v18; // ecx
  int v19; // ebx
  ULONG v20; // ecx
  KPROCESSOR_MODE CurrentThreadPreviousMode; // al
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 CurrentProcess; // rax
  void *v27; // rax
  __int64 v28; // rbx
  volatile void *v29; // rcx
  __int64 v31; // [rsp+38h] [rbp-B0h]
  __int64 v32; // [rsp+40h] [rbp-A8h]
  __int64 v33; // [rsp+48h] [rbp-A0h]
  int v34; // [rsp+70h] [rbp-78h]
  ULONG_PTR RegionSize; // [rsp+78h] [rbp-70h] BYREF
  struct tagBITMAPINFO *v36; // [rsp+80h] [rbp-68h] BYREF
  PVOID BaseAddress; // [rsp+88h] [rbp-60h] BYREF
  PVOID Object; // [rsp+90h] [rbp-58h] BYREF
  _DWORD v39[2]; // [rsp+98h] [rbp-50h] BYREF
  PVOID v40; // [rsp+A0h] [rbp-48h]
  unsigned int BitmapBitsSize; // [rsp+108h] [rbp+20h]

  DIBitmapReal = 0LL;
  v34 = 0;
  if ( a4 )
  {
    v36 = 0LL;
    BaseAddress = 0LL;
    bCaptureBitmapInfo(a4, a5, a6, &v36);
    if ( (a7 & 0x10) != 0 )
    {
      DCDpiScaleValue = GreGetDCDpiScaleValue(a1);
      if ( DCDpiScaleValue > 1 )
      {
        v14 = v36;
        v15 = 0x7FFFFFFF / DCDpiScaleValue;
        biHeight = -v36->bmiHeader.biHeight;
        if ( v36->bmiHeader.biHeight > 0 )
        {
          biHeight = v36->bmiHeader.biHeight;
        }
        if ( v15 < biHeight )
        {
          goto LABEL_11;
        }
        biWidth = v36->bmiHeader.biWidth;
        v18 = -biWidth;
        if ( biWidth > 0 )
        {
          v18 = v36->bmiHeader.biWidth;
        }
        if ( v15 < v18 )
        {
LABEL_11:
          ExRaiseStatus(STATUS_INTEGER_OVERFLOW);
        }
        v36->bmiHeader.biHeight *= DCDpiScaleValue;
        v14->bmiHeader.biWidth = biWidth * DCDpiScaleValue;
      }
    }
    if ( v36 )
    {
      BitmapBitsSize = GreGetBitmapBitsSize((__int64)v36);
      RegionSize = BitmapBitsSize;
      if ( !BitmapBitsSize )
      {
LABEL_38:
        FreeThreadBufferWithTag((__int64)v36);
        return DIBitmapReal;
      }
      if ( Handle )
      {
        v39[0] = a3 & 0xFFFF0000;
        v39[1] = 0;
        RegionSize = BitmapBitsSize + (unsigned __int64)(unsigned __int16)a3;
        CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode(RegionSize);
        Object = 0LL;
        v19 = ObReferenceObjectByHandle(Handle, 6u, MmSectionObjectType, CurrentThreadPreviousMode, &Object, 0LL);
        v40 = Object;
        if ( v19 >= 0 )
        {
          CurrentProcess = PsGetCurrentProcess(v23, v22, v24, v25);
          LODWORD(v33) = 4;
          LODWORD(v32) = 0;
          LODWORD(v31) = 1;
          v19 = MmMapViewOfSection(
                  (__int64)v40,
                  CurrentProcess,
                  (__int64)&BaseAddress,
                  0LL,
                  RegionSize,
                  (__int64)v39,
                  (__int64)&RegionSize,
                  v31,
                  v32,
                  v33);
          if ( v19 < 0 )
          {
            EngSetLastError(0x57u);
          }
          ObfDereferenceObject(v40);
          goto LABEL_23;
        }
        v20 = 87;
      }
      else
      {
        v19 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x3000u, 4u);
        a3 = 0;
        if ( v19 >= 0 )
        {
          goto LABEL_23;
        }
        v20 = 8;
      }
      EngSetLastError(v20);
LABEL_23:
      if ( v19 >= 0 )
      {
        Object = (char *)BaseAddress + (unsigned __int16)a3;
        v27 = (void *)GrepSecureVirtualMemory((__int64)BaseAddress, RegionSize, 4LL);
        v28 = (__int64)v27;
        v40 = v27;
        if ( v27
          && (DIBitmapReal = GreCreateDIBitmapReal(
                               a1,
                               2,
                               (__int64)Object,
                               &v36->bmiHeader.biSize,
                               a5,
                               a6,
                               BitmapBitsSize,
                               (__int64)Handle,
                               a3,
                               (__int64)v27,
                               a7 & 0x14 | 2u,
                               a8,
                               0LL)) != 0 )
        {
          v29 = (volatile void *)a9;
          if ( a9 >= MmUserProbeAddress )
          {
            v29 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v29, &Object, 8uLL);
          v34 = 1;
        }
        else
        {
          EngSetLastError(0x57u);
        }
        if ( !v34 )
        {
          if ( DIBitmapReal )
          {
            bDeleteSurface(DIBitmapReal);
            DIBitmapReal = 0LL;
          }
          else
          {
            if ( v28 )
            {
              GrepUnsecureVirtualMemory(v28);
            }
            if ( Handle )
            {
              ZwUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
            }
            else
            {
              RegionSize = 0LL;
              ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &Object, &RegionSize, 0x8000u);
            }
          }
        }
      }
      goto LABEL_38;
    }
  }
  return DIBitmapReal;
}
