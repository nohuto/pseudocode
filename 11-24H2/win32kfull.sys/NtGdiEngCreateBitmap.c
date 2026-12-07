/*
 * XREFs of NtGdiEngCreateBitmap
 * Callers:
 *     <none>
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1SURFREF@@QEAA@XZ
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?UmpdSecurityGateNoUmpdObj@@YA_NXZ
 *     ?ValidUmpdSizl@@YAHUtagSIZE@@_N@Z
 *     Feature_Servicing_GdiMsrc99105__private_IsEnabledDeviceUsageNoInline
 */

HBITMAP __fastcall NtGdiEngCreateBitmap(SIZEL a1, __int64 a2, int a3, int a4, PVOID Address)
{
  __int64 v6; // r12
  struct _GRETHREAD *CurrentThread; // rax
  HBITMAP Bitmap; // r14
  void *v10; // rdi
  BOOL v11; // r15d
  int v12; // edx
  unsigned __int64 v13; // rcx
  unsigned int v14; // r13d
  int v15; // edx
  int v16; // ecx
  FLONG v17; // esi
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  bool v22; // zf
  _BYTE v24[32]; // [rsp+48h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-B0h]
  _BYTE v26[168]; // [rsp+70h] [rbp-A8h] BYREF
  unsigned int cy; // [rsp+124h] [rbp+Ch]
  LONG lWidth; // [rsp+128h] [rbp+10h]

  lWidth = a2;
  cy = a1.cy;
  v6 = (unsigned int)a2;
  CurrentThread = GreGetCurrentThread(*(_QWORD *)&a1, a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v26, CurrentThread);
  Bitmap = 0LL;
  v10 = 0LL;
  v11 = 1;
  if ( ValidUmpdSizl(a1, 1) && (v13 = v6 * cy, v13 <= 0xFFFFFFFF) )
  {
    v14 = v6 * cy;
    if ( UmpdSecurityGateNoUmpdObj(v13, v12) && (a4 & 0x80u) != 0 )
    {
      a4 &= ~0x80u;
    }
    if ( Address )
    {
      v17 = a4 & 0xFFFFFFF7;
      if ( (unsigned int)Feature_Servicing_GdiMsrc99105__private_IsEnabledDeviceUsageNoInline() )
      {
        v18 = GrepSecureVirtualMemory((__int64)Address, v14, 4LL);
      }
      else
      {
        v18 = (__int64)MmSecureVirtualMemory(Address, v14, 4u);
      }
      v10 = (void *)v18;
      v11 = v18 != 0;
      v19 = a3;
    }
    else
    {
      if ( UmpdSecurityGateNoUmpdObj(v16, v15)
        && a3 != 1
        && a3 != 2
        && a3 != 3
        && a3 != 4
        && (unsigned int)(a3 - 5) >= 2 )
      {
        v11 = 0;
      }
      v17 = a4 | 8;
      v22 = *((_QWORD *)GreGetCurrentThread(v21, v20) + 8) == 0LL;
      v19 = a3;
      if ( !v22 )
      {
        v17 |= 0x80u;
      }
    }
    if ( v11 )
    {
      Bitmap = EngCreateBitmap(a1, lWidth, v19 | 0x8000u, v17, Address);
    }
    if ( v10 )
    {
      if ( Bitmap )
      {
        SURFREF::SURFREF((SURFREF *)v24, (__int64)Bitmap);
        if ( v25 )
        {
          *(_QWORD *)(v25 + 144) = v10;
        }
        else
        {
          if ( (unsigned int)Feature_Servicing_GdiMsrc99105__private_IsEnabledDeviceUsageNoInline() )
          {
            GrepUnsecureVirtualMemory((__int64)v10);
          }
          else
          {
            MmUnsecureVirtualMemory(v10);
          }
          EngDeleteSurface((HSURF)Bitmap);
          Bitmap = 0LL;
        }
        SURFREF::~SURFREF((SURFREF *)v24);
      }
      else if ( (unsigned int)Feature_Servicing_GdiMsrc99105__private_IsEnabledDeviceUsageNoInline() )
      {
        GrepUnsecureVirtualMemory((__int64)v10);
      }
      else
      {
        MmUnsecureVirtualMemory(v10);
      }
    }
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v26);
    return Bitmap;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v26);
    return 0LL;
  }
}
