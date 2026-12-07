/*
 * XREFs of GreSetViewportOrg
 * Callers:
 *     xxxDrawMenuBarUnderlines
 *     xxxDrawState
 *     xxxMenuDraw
 *     xxxMNInvertItem
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 GreSetViewportOrg(__int64 a1, int a2, int a3, ...)
{
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // edi
  unsigned int v8; // ebx
  _BYTE v10[16]; // [rsp+28h] [rbp-39h] BYREF
  __int64 v11[5]; // [rsp+38h] [rbp-29h] BYREF
  _BYTE v12[32]; // [rsp+60h] [rbp-1h] BYREF
  _BYTE v13[32]; // [rsp+80h] [rbp+1Fh] BYREF
  char v14; // [rsp+A0h] [rbp+3Fh]
  __int64 v15; // [rsp+E0h] [rbp+7Fh] BYREF
  va_list va; // [rsp+E0h] [rbp+7Fh]
  va_list va1; // [rsp+E8h] [rbp+87h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v15 = va_arg(va1, _QWORD);
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v11, a1);
  v5 = v11[0];
  if ( !v11[0] )
  {
    goto LABEL_11;
  }
  v6 = *(_QWORD *)(v11[0] + 976);
  v7 = -a2;
  v8 = 1;
  if ( (*(_BYTE *)(v6 + 108) & 1) == 0 )
  {
    v7 = a2;
  }
  if ( (unsigned int)(v7 + 134217726) <= 0xFFFFFFC && (unsigned int)(a3 + 134217726) <= 0xFFFFFFC )
  {
    if ( (*(_DWORD *)(v6 + 152) & 0x100) != 0 )
    {
      DC::QuickInitXform(v11[0], (__int64)va, 1026LL);
      if ( v15 )
      {
        EXFORMOBJ::bXform((__int64)va, *(_QWORD *)(v11[0] + 976) + 8LL, *(_QWORD *)(v11[0] + 976) + 216LL, 1LL);
      }
      *(_DWORD *)(*(_QWORD *)(v11[0] + 976) + 152LL) &= ~0x100u;
      v5 = v11[0];
    }
    *(_DWORD *)(*(_QWORD *)(v5 + 976) + 152LL) |= 0x200u;
    DC::QuickInitXform(v11[0], (__int64)v10, 2147484164LL);
    *(_DWORD *)(*(_QWORD *)(v11[0] + 976) + 340LL) |= 0x2010u;
    *(_DWORD *)(*(_QWORD *)(v11[0] + 976) + 324LL) = v7;
    *(_DWORD *)(*(_QWORD *)(v11[0] + 976) + 328LL) = a3;
    DC::InitXform(v11[0], 1026LL);
    if ( v14 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v11);
    }
    v11[0] = 0LL;
  }
  else
  {
LABEL_11:
    if ( v14 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v11);
    }
    v11[0] = 0LL;
    v8 = 0;
  }
  PopThreadGuardedObject((__int64)v13);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v11);
  PopThreadGuardedObject((__int64)v12);
  return v8;
}
