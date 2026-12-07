/*
 * XREFs of UMPDDrvDeleteDeviceBitmap
 * Callers:
 *     <none>
 * Callees:
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     __security_check_cookie
 */

void __fastcall UMPDDrvDeleteDeviceBitmap(__int64 a1, __int64 a2)
{
  size_t Size; // [rsp+20h] [rbp-50h]
  UMPDOBJ *v5; // [rsp+30h] [rbp-40h] BYREF
  _DWORD Src[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-30h]
  __int64 v8; // [rsp+48h] [rbp-28h]
  __int64 v9; // [rsp+50h] [rbp-20h]
  __int64 v10; // [rsp+58h] [rbp-18h]

  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v5);
  if ( v5 )
  {
    Src[0] = 0;
    v7 = 0LL;
    Src[1] = 11;
    LODWORD(Size) = 0;
    v8 = *(_QWORD *)v5;
    v9 = a1;
    v10 = a2;
    UMPDOBJ::Thunk(v5, Src, 0x28u, 0LL, Size);
  }
  XUMPDOBJ::~XUMPDOBJ((char ***)&v5);
}
