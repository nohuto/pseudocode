/*
 * XREFs of UrlpInitializeContext @ 0x14025D21C
 * Callers:
 *     RtlCanonicalizeUrl @ 0x14025C4C8 (RtlCanonicalizeUrl.c)
 *     UrlpTransferString @ 0x14025D780 (UrlpTransferString.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UrlpInitializeContext(__int64 a1, unsigned __int16 a2, char a3, char a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r10
  int v8; // edx
  unsigned __int16 v9; // r10
  unsigned int v10; // edx
  unsigned int v11; // eax
  unsigned int v12; // eax
  __int64 Pool2; // rax

  v6 = a2;
  *(_OWORD *)a6 = 0LL;
  *(_OWORD *)(a6 + 16) = 0LL;
  *(_OWORD *)(a6 + 32) = 0LL;
  *(_QWORD *)(a6 + 48) = 0LL;
  v8 = *(_DWORD *)(a6 + 24);
  *(_BYTE *)a6 = 1;
  if ( (a3 & 1) != 0 )
  {
    v8 |= 2u;
    *(_DWORD *)(a6 + 24) = v8;
  }
  if ( (a3 & 4) != 0 )
  {
    v8 |= 4u;
    *(_DWORD *)(a6 + 24) = v8;
  }
  if ( (a3 & 8) != 0 )
  {
    v8 |= 8u;
    *(_DWORD *)(a6 + 24) = v8;
  }
  if ( (a3 & 0x10) != 0 )
  {
    v8 |= 0x10u;
    *(_DWORD *)(a6 + 24) = v8;
  }
  if ( (a3 & 0x20) != 0 )
  {
    v8 |= 0x20u;
    *(_DWORD *)(a6 + 24) = v8;
  }
  if ( (a3 & 0x40) != 0 )
  {
    v8 |= 0x40u;
    *(_DWORD *)(a6 + 24) = v8;
  }
  if ( a3 < 0 )
  {
    v8 |= 0x80u;
    *(_DWORD *)(a6 + 24) = v8;
  }
  *(_DWORD *)(a6 + 28) = 0;
  if ( (v8 & 0x20) != 0 )
  {
    *(_DWORD *)(a6 + 28) = 1;
  }
  else if ( (v8 & 4) != 0 )
  {
    *(_DWORD *)(a6 + 28) = 2;
  }
  else if ( (v8 & 0x10) != 0 )
  {
    *(_DWORD *)(a6 + 28) = 3;
  }
  *(_QWORD *)(a6 + 8) = a1;
  *(_QWORD *)(a6 + 16) = a1 + v6;
  if ( (v8 & 0x1C) != 0 )
  {
    v10 = (unsigned int)v6 / 3;
    if ( (unsigned int)v6 / 3 < 0x40 )
      v10 = 64;
    v11 = v6 + v10;
    v9 = 0x7FFF;
    v12 = v11 >> 1;
    if ( v12 < 0x7FFF )
      v9 = v12;
  }
  else
  {
    v9 = ((unsigned __int16)v6 >> 1) + 2;
  }
  *(_WORD *)(a6 + 50) = v9;
  *(_WORD *)(a6 + 48) = 0;
  Pool2 = ExAllocatePool2(256LL, 2LL * v9, 1918193989LL);
  *(_QWORD *)(a6 + 40) = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  if ( a4 )
    *(_DWORD *)(a6 + 24) |= 0x200u;
  return 0LL;
}
