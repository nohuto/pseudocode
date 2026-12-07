/*
 * XREFs of GreSetDIBColorTable
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bDIBSection@SURFACE@@QEAAHXZ
 *     ?pSurfaceEff@XDCOBJ@@QEBAPEAVSURFACE@@XZ
 *     ?vCopy_rgbquad@XEPALOBJ@@QEAAXPEAUtagRGBQUAD@@KK@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall GreSetDIBColorTable(__int64 a1, unsigned int a2, int a3, struct tagRGBQUAD *a4)
{
  unsigned int v7; // ebx
  SURFACE *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // ecx
  int v12; // ebx
  __int64 v14; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v15[5]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v16[32]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v17[40]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v18[144]; // [rsp+A8h] [rbp-60h] BYREF

  v7 = 0;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v15, a1);
  if ( v15[0] )
  {
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v18);
    DEVLOCKOBJ::vLockNoDrawing((__int64)v18, (__int64)v15);
    v8 = XDCOBJ::pSurfaceEff((XDCOBJ *)v15);
    if ( (unsigned int)SURFACE::bDIBSection(v8) && (unsigned int)(*(_DWORD *)(v10 + 96) - 1) <= 2 )
    {
      *(_DWORD *)(*(_QWORD *)(v15[0] + 976LL) + 152LL) |= 0xFu;
      v14 = *(_QWORD *)(v9 + 128);
      v11 = *(_DWORD *)(v14 + 28);
      if ( a2 < v11 )
      {
        v12 = *(_DWORD *)(v14 + 28);
        if ( a2 + a3 <= v11 )
        {
          v12 = a2 + a3;
        }
        v7 = v12 - a2;
        XEPALOBJ::vCopy_rgbquad((XEPALOBJ *)&v14, a4, a2, v7);
      }
    }
    else
    {
      EngSetLastError(6u);
    }
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v18, v9);
  }
  else
  {
    EngSetLastError(6u);
  }
  if ( v17[32] )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v15);
  }
  v15[0] = 0LL;
  PopThreadGuardedObject((__int64)v17);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v15);
  PopThreadGuardedObject((__int64)v16);
  return v7;
}
