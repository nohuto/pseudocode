/*
 * XREFs of NtGdiConvertMetafileRect
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     __security_check_cookie
 */

__int64 __fastcall NtGdiConvertMetafileRect(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v6; // edx
  int v7; // ecx
  int v8; // r8d
  int v9; // r9d
  int v10; // r9d
  int v11; // eax
  int v12; // eax
  __int64 v13; // [rsp+30h] [rbp-C8h] BYREF
  int v14; // [rsp+38h] [rbp-C0h]
  __int64 v15[14]; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+B0h] [rbp-48h] BYREF
  int v17; // [rsp+B8h] [rbp-40h]
  int v18; // [rsp+BCh] [rbp-3Ch]
  __int128 v19; // [rsp+C0h] [rbp-38h] BYREF

  v16 = a1;
  v13 = a2;
  v19 = 0LL;
  GreProbeAndReadFromUntrustedVa((__int64)&v19, 16LL, a2, 16LL, 1LL);
  v4 = 2;
  v14 = 2;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v15, a1);
  if ( !v15[0] )
  {
    goto LABEL_7;
  }
  DC::QuickInitXform(v15[0], (__int64)&v13, 516LL);
  if ( !v13 || !(unsigned __int8)EXFORMOBJ::bXform((__int64)&v13, (__int64)&v19, (__int64)&v16, 2LL) )
  {
    goto LABEL_7;
  }
  v6 = v16;
  v7 = v17;
  if ( (int)v16 > v17 )
  {
    v11 = v16;
    v6 = v17;
    LODWORD(v16) = v17;
    v7 = v11;
  }
  v8 = HIDWORD(v16);
  v9 = v18;
  if ( SHIDWORD(v16) > v18 )
  {
    v12 = HIDWORD(v16);
    v8 = v18;
    HIDWORD(v16) = v18;
    v9 = v12;
  }
  v17 = v7 - 16;
  v10 = v9 - 16;
  v18 = v10;
  if ( v7 - 16 < v6 || v10 < v8 )
  {
    v4 = 1;
  }
  DC::QuickInitXform(v15[0], (__int64)&v13, 1026LL);
  if ( v13 && (unsigned __int8)EXFORMOBJ::bXform((__int64)&v13, (__int64)&v16, (__int64)&v19, 2LL) )
  {
    GreProbeAndWriteToUntrustedVa(a2, 16LL, (__int64)&v19, 16LL, 1LL);
  }
  else
  {
LABEL_7:
    v4 = 0;
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v15);
  if ( !v4 )
  {
    EngSetLastError(0x57u);
  }
  return v4;
}
