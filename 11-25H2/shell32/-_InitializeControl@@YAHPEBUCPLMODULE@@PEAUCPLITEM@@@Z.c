/*
 * XREFs of ?_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x1803A52F8
 * Callers:
 *     ?_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z @ 0x1801B22F0 (-_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x18000EF80 (Str_SetPtrW.c)
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z @ 0x1801B2750 (-CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?_ConvertCplInfo@@YAXPEAX@Z @ 0x1803A5188 (-_ConvertCplInfo@@YAXPEAX@Z.c)
 *     ?_RestoreTruncatedCplString@@YAPEAGPEAUHINSTANCE__@@HPEAG1H@Z @ 0x1803A55F4 (-_RestoreTruncatedCplString@@YAPEAGPEAUHINSTANCE__@@HPEAG1H@Z.c)
 */

__int64 __fastcall _InitializeControl(const struct CPLMODULE *a1, LPWSTR *ppsz)
{
  unsigned int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // r9
  int v7; // eax
  HINSTANCE v8; // rcx
  WCHAR *v9; // r15
  WCHAR *v10; // r14
  WCHAR *v11; // rax
  __int64 result; // rax
  _DWORD v13[8]; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+54h] [rbp-ACh] BYREF
  int v16; // [rsp+58h] [rbp-A8h]
  WCHAR *v17; // [rsp+5Ch] [rbp-A4h]
  WCHAR *v18; // [rsp+64h] [rbp-9Ch]
  unsigned __int16 v19[32]; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned __int16 v20[64]; // [rsp+ACh] [rbp-54h] BYREF
  WCHAR psz[130]; // [rsp+12Ch] [rbp+2Ch] BYREF
  WCHAR Buffer[264]; // [rsp+230h] [rbp+130h] BYREF
  WCHAR v23[512]; // [rsp+440h] [rbp+340h] BYREF

  v4 = 0;
  v14 = 0;
  memset_0(&v15, 0, 0x1D8uLL);
  v5 = *((int *)ppsz + 8);
  memset(v13, 0, 20);
  CPL_CallEntry((HANDLE *)a1, 0LL, 3u, v5, (__int64)v13);
  v6 = *((int *)ppsz + 8);
  *((_DWORD *)ppsz + 12) = v13[0];
  CPL_CallEntry((HANDLE *)a1, 0LL, 8u, v6, (__int64)&v14);
  v7 = v14;
  if ( v14 == 252 )
  {
    _ConvertCplInfo(&v14);
    v7 = v14;
  }
  v8 = (HINSTANCE)*((_QWORD *)a1 + 1);
  if ( v7 == 476 )
  {
    v9 = _RestoreTruncatedCplString(v8, v13[1], v19, Buffer, 260);
    v10 = _RestoreTruncatedCplString(*((HINSTANCE *)a1 + 1), v13[2], v20, v23, 512);
  }
  else
  {
    v9 = Buffer;
    LoadStringW(v8, v13[1], Buffer, 260);
    v10 = v23;
    LoadStringW(*((HINSTANCE *)a1 + 1), v13[2], v23, 512);
    v17 = *(WCHAR **)&v13[3];
    psz[0] = 0;
    v16 = 0;
  }
  v11 = 0LL;
  if ( !*((_DWORD *)ppsz + 12) )
    v11 = v18;
  ppsz[5] = v11;
  if ( Str_SetPtrW(ppsz, v9) && Str_SetPtrW(ppsz + 1, v10) && Str_SetPtrW(ppsz + 2, psz) )
    v4 = 1;
  result = v4;
  ppsz[3] = v17;
  *((_DWORD *)ppsz + 13) = v16;
  return result;
}
