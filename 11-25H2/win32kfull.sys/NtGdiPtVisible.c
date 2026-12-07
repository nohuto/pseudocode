/*
 * XREFs of NtGdiPtVisible
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     bCvtPts1
 */

__int64 __fastcall NtGdiPtVisible(__int64 a1, int a2, int a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // [rsp+28h] [rbp-E0h] BYREF
  struct REGION *v10; // [rsp+30h] [rbp-D8h] BYREF
  DC *v11[5]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v12[32]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v13[32]; // [rsp+80h] [rbp-88h] BYREF
  char v14; // [rsp+A0h] [rbp-68h]
  _BYTE v15[144]; // [rsp+A8h] [rbp-60h] BYREF
  int v16; // [rsp+160h] [rbp+58h] BYREF
  int v17; // [rsp+164h] [rbp+5Ch]

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v11, a1);
  if ( v11[0] )
  {
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v15);
    v5 = 1;
    if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v15, (__int64)v11, 1LL) )
    {
      v10 = XDCOBJ::prgnEffRao(v11);
      v16 = a2;
      v17 = a3;
      DC::QuickInitXform((__int64)v11[0], (__int64)&v9, 2147484164LL);
      if ( (*(_BYTE *)(v9 + 32) & 0x43) != 0x43 )
      {
        bCvtPts1(v9, (__int64)&v16, 1LL);
      }
      v7 = *((_DWORD *)v11[0] + 10) & 1LL;
      v16 += *((_DWORD *)v11[0] + 2 * v7 + 254);
      v17 += *((_DWORD *)v11[0] + 2 * v7 + 255);
      v5 = RGNOBJ::bInside((__int64)&v10, (__int64)&v16) == 2;
    }
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v15, v6);
    if ( v14 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v11);
    }
    v11[0] = 0LL;
  }
  else
  {
    EngSetLastError(6u);
    if ( v14 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v11);
    }
    v11[0] = 0LL;
    v5 = -1;
  }
  PopThreadGuardedObject((__int64)v13);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v11);
  PopThreadGuardedObject((__int64)v12);
  return v5;
}
