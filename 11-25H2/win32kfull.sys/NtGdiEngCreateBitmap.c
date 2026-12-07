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
 */

HBITMAP __fastcall NtGdiEngCreateBitmap(SIZEL a1, unsigned int a2, int a3, int a4, PVOID pvBits)
{
  __int64 v6; // r13
  struct _GRETHREAD *CurrentThread; // rax
  HBITMAP Bitmap; // r14
  __int64 v10; // rsi
  BOOL v11; // r15d
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r12
  __int64 v15; // rdx
  __int64 v16; // rcx
  FLONG v17; // edi
  int v18; // eax
  bool v19; // zf
  _BYTE v21[32]; // [rsp+48h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+68h] [rbp-B0h]
  _BYTE v23[168]; // [rsp+70h] [rbp-A8h] BYREF
  unsigned int cy; // [rsp+124h] [rbp+Ch]

  cy = a1.cy;
  v6 = a2;
  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v23, CurrentThread);
  Bitmap = 0LL;
  v10 = 0LL;
  v11 = 1;
  if ( ValidUmpdSizl(a1, 1) && (v14 = v6 * cy, v14 <= 0xFFFFFFFF) )
  {
    if ( UmpdSecurityGateNoUmpdObj(v13, v12) && (a4 & 0x80u) != 0 )
    {
      a4 &= ~0x80u;
    }
    if ( pvBits )
    {
      v17 = a4 & 0xFFFFFFF7;
      v10 = GrepSecureVirtualMemory((__int64)pvBits, (unsigned int)v14, 4LL);
      v11 = v10 != 0;
      v18 = a3;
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
      v19 = *((_QWORD *)GreGetCurrentThread() + 8) == 0LL;
      v18 = a3;
      if ( !v19 )
      {
        v17 |= 0x80u;
      }
    }
    if ( v11 )
    {
      Bitmap = EngCreateBitmap(a1, a2, v18 | 0x8000u, v17, pvBits);
    }
    if ( v10 )
    {
      if ( Bitmap )
      {
        SURFREF::SURFREF((SURFREF *)v21, (__int64)Bitmap);
        if ( v22 )
        {
          *(_QWORD *)(v22 + 144) = v10;
        }
        else
        {
          GrepUnsecureVirtualMemory(v10);
          EngDeleteSurface((HSURF)Bitmap);
          Bitmap = 0LL;
        }
        SURFREF::~SURFREF((SURFREF *)v21);
      }
      else
      {
        GrepUnsecureVirtualMemory(v10);
      }
    }
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v23);
    return Bitmap;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v23);
    return 0LL;
  }
}
