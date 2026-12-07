/*
 * XREFs of NtGdiAngleArc
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?GrepAngleArc@@YAHAEAVXDCOBJ@@HHKMM@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall NtGdiAngleArc(__int64 a1, int a2, LONG a3, int a4, unsigned int a5, unsigned int a6)
{
  unsigned int v9; // ebx
  unsigned int v10; // edi
  unsigned int v12; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v13[3]; // [rsp+3Ch] [rbp-35h] BYREF
  _QWORD v14[5]; // [rsp+48h] [rbp-29h] BYREF
  _BYTE v15[32]; // [rsp+70h] [rbp-1h] BYREF
  _BYTE v16[32]; // [rsp+90h] [rbp+1Fh] BYREF
  char v17; // [rsp+B0h] [rbp+3Fh]

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v14, a1);
  v9 = 0;
  if ( v14[0] )
  {
    v13[0] = 0;
    v12 = 0;
    if ( (unsigned int)bConvertDwordToFloat(a5, (__int64)v13) && (unsigned int)bConvertDwordToFloat(a6, (__int64)&v12) )
    {
      v10 = GrepAngleArc((struct XDCOBJ *)v14, a2, a3, a4, v13[0], v12);
    }
    else
    {
      v10 = 0;
    }
    if ( v17 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v14);
    }
    v14[0] = 0LL;
    v9 = v10;
  }
  else
  {
    EngSetLastError(6u);
    if ( v17 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v14);
    }
    v14[0] = 0LL;
  }
  PopThreadGuardedObject((__int64)v16);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v14);
  PopThreadGuardedObject((__int64)v15);
  return v9;
}
