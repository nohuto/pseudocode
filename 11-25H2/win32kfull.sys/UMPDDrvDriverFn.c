/*
 * XREFs of ?UMPDDrvDriverFn@@YAH_KPEAH@Z
 * Callers:
 *     ?UMPD_ldevLoadDriver@@YAPEAU_LDEV@@PEAGW4_LDEVTYPE@@@Z
 * Callees:
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     __security_check_cookie
 */

__int64 __fastcall UMPDDrvDriverFn(__int64 a1, int *a2)
{
  unsigned int v2; // ebx
  size_t Size; // [rsp+20h] [rbp-40h]
  UMPDOBJ *v7; // [rsp+30h] [rbp-30h] BYREF
  _DWORD Src[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-20h]
  __int64 v10; // [rsp+48h] [rbp-18h]
  __int64 v11; // [rsp+50h] [rbp-10h]

  v2 = 0;
  *(_WORD *)((char *)Src + 1) = 0;
  HIBYTE(Src[0]) = 0;
  v9 = 0LL;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v7);
  *(_WORD *)((char *)Src + 1) = 0;
  HIBYTE(Src[0]) = 0;
  v9 = 0LL;
  if ( v7 )
  {
    Src[1] = 108;
    LOBYTE(Src[0]) = 0;
    v10 = *(_QWORD *)v7;
    v11 = a1;
    LODWORD(Size) = 416;
    LOBYTE(v2) = (unsigned int)UMPDOBJ::Thunk(v7, Src, 0x20u, a2, Size) != -1;
    XUMPDOBJ::~XUMPDOBJ((char ***)&v7);
    return v2;
  }
  else
  {
    XUMPDOBJ::~XUMPDOBJ((char ***)&v7);
    return 0LL;
  }
}
