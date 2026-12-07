/*
 * XREFs of IvtUpdateScalableModeContextEntry
 * Callers:
 *     IvtConfigureAts
 *     IvtSetDevicePasidTable
 *     IvtUpdateScalableModeTranslationStructures
 * Callees:
 *     __security_check_cookie
 *     IvtBuildScalableModeContextEntry
 *     IvtInvalidateScalableModeContextEntry
 */

__int64 __fastcall IvtUpdateScalableModeContextEntry(
        __int64 a1,
        int *a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9)
{
  unsigned int v9; // r10d
  __int64 v10; // rbx
  __int64 v11; // rax
  _QWORD *v15; // rdx
  char v16; // si
  char v17; // r12
  char v18; // r8
  unsigned __int64 v19; // rcx
  volatile signed __int64 *v20; // rdi
  __int64 v21; // r9
  __int128 v22; // rax
  __int64 v23; // r8
  __int128 v24; // rt0
  unsigned __int8 v25; // tt
  int v27; // [rsp+20h] [rbp-69h]
  __int128 v28; // [rsp+40h] [rbp-49h]
  _OWORD v29[2]; // [rsp+60h] [rbp-29h] BYREF

  v9 = *a2;
  v10 = *(_QWORD *)(a1 + 32);
  v11 = 2 * ((unsigned int)*a2 >> 8);
  memset(v29, 0, sizeof(v29));
  if ( *(_BYTE *)(a1 + 320) )
  {
    v15 = (_QWORD *)(v10 + 8 * ((unsigned int)v11 + (unsigned __int64)((v9 & 0xF8) >= 0x80)));
  }
  else
  {
    v15 = (_QWORD *)(v10 + 8 * v11);
  }
  v16 = 1;
  v17 = 0;
  v18 = a4 == 1;
  v19 = (unsigned int)(a5 - 1) <= 1;
  v20 = (volatile signed __int64 *)(*v15 + 32 * (v9 & 7 | (8LL * ((v9 >> 3) & 0xF))));
  v28 = *(_OWORD *)v20;
  if ( (*(_OWORD *)v20 & 1) == 0 || a8 )
  {
    v16 = 0;
  }
  else
  {
    if ( !a4 )
    {
      v18 = (*v20 & 4) != 0;
    }
    v19 = (unsigned __int8)v19;
    if ( !a5 )
    {
      v19 = ((unsigned __int64)v28 >> 3) & 1;
    }
    if ( v18 != ((v28 & 4) != 0) || (v28 & 4) != 0 )
    {
      v17 = 1;
    }
  }
  IvtBuildScalableModeContextEntry(v19, a3, v18, v19, v27, (unsigned __int64 *)v29);
  DWORD2(v22) = 1 << a2[1];
  *(_QWORD *)&v22 = (unsigned int)(1 << (3 - *((_BYTE *)a2 + 4)));
  if ( DWORD2(v22) )
  {
    v23 = 32LL * (unsigned int)v22;
    v21 = DWORD2(v22);
    do
    {
      v22 = *(_OWORD *)v20;
      do
      {
        v24 = v22;
        v25 = _InterlockedCompareExchange128(
                v20,
                *((signed __int64 *)&v29[0] + 1),
                *(signed __int64 *)&v29[0],
                (signed __int64 *)&v24);
        v22 = v24;
      }
      while ( !v25 );
      v20 = (volatile signed __int64 *)((char *)v20 + v23);
      --v21;
    }
    while ( v21 );
  }
  if ( v16 )
  {
    *(_QWORD *)&v22 = IvtInvalidateScalableModeContextEntry(a1, a2, a9, v21, v17);
  }
  return v22;
}
