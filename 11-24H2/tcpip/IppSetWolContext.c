/*
 * XREFs of IppSetWolContext @ 0x14010C3CC
 * Callers:
 *     IppAddWolForAddress @ 0x14010BF78 (IppAddWolForAddress.c)
 *     IppRemoveWolForAddress @ 0x14010C830 (IppRemoveWolForAddress.c)
 * Callees:
 *     IppTraceWolContext @ 0x14010C580 (IppTraceWolContext.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall IppSetWolContext(__int64 a1, __int64 a2, char a3, char a4)
{
  _QWORD *v4; // rsi
  __int64 v5; // r15
  char v6; // r13
  int *v9; // r12
  unsigned int v10; // eax
  int v11; // edi
  _OWORD *v12; // rsi
  __int64 v13; // r12
  int v14; // esi
  char v16; // dl
  char v17; // r8
  char v18; // cl
  size_t Size; // [rsp+28h] [rbp-81h]
  _QWORD *v22; // [rsp+38h] [rbp-71h]
  int *v23; // [rsp+40h] [rbp-69h]
  __int128 v24; // [rsp+48h] [rbp-61h] BYREF
  __int128 v25; // [rsp+58h] [rbp-51h]
  __int128 v26; // [rsp+68h] [rbp-41h]
  __int64 v27; // [rsp+78h] [rbp-31h]
  __int128 v28; // [rsp+80h] [rbp-29h] BYREF
  _OWORD v29[2]; // [rsp+90h] [rbp-19h] BYREF
  __int64 v30; // [rsp+B0h] [rbp+7h]

  v4 = *(_QWORD **)(a1 + 8);
  v5 = a1;
  v6 = a3;
  v22 = v4;
  v9 = *(int **)(*v4 + 40LL);
  v23 = v9;
  Size = *(unsigned __int16 *)(*((_QWORD *)v9 + 2) + 6LL);
  v27 = 0LL;
  v24 = 0LL;
  v30 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v28 = 0LL;
  memset(v29, 0, sizeof(v29));
  memmove(&v28, (const void *)(a2 + 20), Size);
  v10 = *(_DWORD *)(a2 + 68);
  v11 = 0;
  if ( v10 )
  {
    v12 = v29;
    v13 = v10;
    do
    {
      memmove(v12, (char *)v12 + a2 - (_QWORD)v29 + 36, Size);
      ++v12;
      --v13;
    }
    while ( v13 );
    v6 = a3;
    v5 = a1;
    v4 = v22;
    v9 = v23;
  }
  LOBYTE(v30) = v6 & 1 | v30 & 0xFA | (4 * (a4 & 1));
  *(_QWORD *)&v25 = v4[14];
  *((_QWORD *)&v26 + 1) = &v28;
  HIDWORD(v25) = 3;
  LODWORD(v27) = 56;
  v14 = (*(__int64 (__fastcall **)(__int128 *))(*(_QWORD *)(v4[15] + 24LL) + 16LL))(&v24);
  if ( v14 >= 0 )
  {
    v16 = *(_BYTE *)(a2 + 76);
    v17 = (unsigned __int8)v30 >> 1;
    v18 = (unsigned __int8)v30 >> 1;
    *(_DWORD *)(a2 + 16) = HIDWORD(v30);
    *(_BYTE *)(a2 + 76) = v16 ^ (v16 ^ v18) & 1;
    if ( (v17 & 1) != 0 )
    {
      LOBYTE(v11) = v9 != &Ipv4Global;
      *(_DWORD *)(a2 + 72) = v11 + 1;
    }
  }
  if ( (byte_1402339C9 & 2) != 0 )
    IppTraceWolContext(*(_QWORD *)(v5 + 8), a2, 2LL, (unsigned int)v14, a3, Size, a1);
  return (unsigned int)v14;
}
