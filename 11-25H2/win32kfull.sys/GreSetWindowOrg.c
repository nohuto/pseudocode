/*
 * XREFs of GreSetWindowOrg
 * Callers:
 *     ?xxxDWPPrint@@YAHPEAUtagWND@@PEAUHDC__@@_J@Z
 *     xxxMenuWindowProc
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?MirrorWindowOrg@DC@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 GreSetWindowOrg(__int64 a1, int a2, int a3, ...)
{
  unsigned int v5; // ebx
  DC *v7; // rcx
  DC *v8; // rcx
  _BYTE v9[16]; // [rsp+28h] [rbp-29h] BYREF
  DC *v10[5]; // [rsp+38h] [rbp-19h] BYREF
  _BYTE v11[32]; // [rsp+60h] [rbp+Fh] BYREF
  _BYTE v12[32]; // [rsp+80h] [rbp+2Fh] BYREF
  char v13; // [rsp+A0h] [rbp+4Fh]
  __int64 v14; // [rsp+D0h] [rbp+7Fh] BYREF
  va_list va; // [rsp+D0h] [rbp+7Fh]
  va_list va1; // [rsp+D8h] [rbp+87h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v14 = va_arg(va1, _QWORD);
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v10, a1);
  v5 = 0;
  if ( v10[0] )
  {
    DC::QuickInitXform((__int64)v10[0], (__int64)v9, 2147484164LL);
    v7 = v10[0];
    if ( (*(_DWORD *)(*((_QWORD *)v10[0] + 122) + 152LL) & 0x100) != 0 )
    {
      DC::QuickInitXform((__int64)v10[0], (__int64)va, 1026LL);
      if ( v14 )
      {
        EXFORMOBJ::bXform((__int64)va, *((_QWORD *)v10[0] + 122) + 8LL, *((_QWORD *)v10[0] + 122) + 216LL, 1LL);
      }
      *(_DWORD *)(*((_QWORD *)v10[0] + 122) + 152LL) &= ~0x100u;
      v7 = v10[0];
    }
    *(_DWORD *)(*((_QWORD *)v7 + 122) + 152LL) |= 0x200u;
    *(_DWORD *)(*((_QWORD *)v10[0] + 122) + 340LL) |= 0x2010u;
    *(_DWORD *)(*((_QWORD *)v10[0] + 122) + 308LL) = a2;
    *(_DWORD *)(*((_QWORD *)v10[0] + 122) + 312LL) = a3;
    v8 = v10[0];
    *(_DWORD *)(*((_QWORD *)v10[0] + 122) + 304LL) = a2;
    DC::MirrorWindowOrg(v8);
    DC::InitXform((__int64)v10[0], 1026LL);
    if ( v13 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v10);
    }
    v10[0] = 0LL;
    v5 = 1;
  }
  else
  {
    if ( v13 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v10);
    }
    v10[0] = 0LL;
  }
  PopThreadGuardedObject((__int64)v12);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v10);
  PopThreadGuardedObject((__int64)v11);
  return v5;
}
