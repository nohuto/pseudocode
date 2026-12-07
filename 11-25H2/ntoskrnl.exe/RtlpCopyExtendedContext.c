/*
 * XREFs of RtlpCopyExtendedContext
 * Callers:
 *     KiDispatchException
 *     RtlCopyExtendedContext
 *     RtlpReadExtendedContext
 *     RtlpWriteExtendedContext
 * Callees:
 *     RtlpCopyKernelCetChunk
 *     RtlpCopyLegacyContextArm
 *     RtlpCopyLegacyContextArm64
 *     RtlpCopyLegacyContextX86
 *     RtlpCopyXStateChunk
 */

__int64 __fastcall RtlpCopyExtendedContext(char a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  char v9; // r14
  __int64 v10; // r11
  unsigned int v11; // r15d
  bool v12; // cl
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r9
  __int128 *v19; // rcx
  __int128 *v20; // rax
  __int128 v21; // xmm0
  __int64 result; // rax
  int v23; // eax

  if ( (a4 & 0x27FFFF80) != 0x10000
    && (a4 & 0x7FFFF20) != 0x100000
    && (a4 & 0x7FFFFF0) != 0x200000
    && (a4 & 0x7FFFF00) != 0x400000 )
  {
    return 3221225485LL;
  }
  v9 = 1;
  v10 = 3LL;
  v11 = 0;
  v12 = 0;
  if ( (a4 & 0x400020) != 0x400020 )
  {
    v12 = (a4 & 0x10040) != 65600 && (a4 & 0x100040) != 1048640;
  }
  if ( !v12 )
  {
    if ( !SharedUserData.XState.EnabledFeatures )
    {
      return 3221225659LL;
    }
    v9 = 3;
  }
  if ( (a4 & 0x100080) == 0x100080 )
  {
    if ( (_BYTE)KiKernelCetEnabled )
    {
      v9 |= 4u;
      goto LABEL_9;
    }
    return 3221225659LL;
  }
LABEL_9:
  v13 = a5;
  v14 = a2;
  if ( a3 )
  {
    v14 = a3;
  }
  if ( a6 )
  {
    v13 = a6;
  }
  if ( (v9 & 1) != 0 )
  {
    v15 = *(int *)(v14 + 8);
    v16 = *(int *)(v13 + 8);
    if ( (_DWORD)v15 != (_DWORD)v16 || *(_DWORD *)(v14 + 12) < *(_DWORD *)(v13 + 12) )
    {
      return 3221225485LL;
    }
    v17 = a2 + v15;
    v18 = a5 + v16;
    if ( (a4 & 0x10000) != 0 )
    {
      RtlpCopyLegacyContextX86(a1, v17, a4, v18);
    }
    else if ( (a4 & 0x100000) != 0 )
    {
      *(_DWORD *)(v17 + 48) = a4 & 0x67FFFFFF;
      if ( a1 )
      {
        if ( (a4 & 0x40000000) != 0 )
        {
          *(_DWORD *)(v17 + 48) = *(_DWORD *)(v18 + 48) ^ (a4 ^ *(_DWORD *)(v18 + 48)) & 0x67FFFFFF;
        }
        if ( (a4 & 0x100001) == 0x100001 )
        {
          *(_QWORD *)(v17 + 248) = *(_QWORD *)(v18 + 248);
          *(_WORD *)(v17 + 56) = *(_WORD *)(v18 + 56);
          *(_WORD *)(v17 + 66) = *(_WORD *)(v18 + 66);
          *(_QWORD *)(v17 + 152) = *(_QWORD *)(v18 + 152);
          *(_DWORD *)(v17 + 68) = *(_DWORD *)(v18 + 68);
        }
        if ( (a4 & 0x100002) == 0x100002 )
        {
          *(_OWORD *)(v17 + 120) = *(_OWORD *)(v18 + 120);
          *(_OWORD *)(v17 + 136) = *(_OWORD *)(v18 + 136);
          *(_OWORD *)(v17 + 160) = *(_OWORD *)(v18 + 160);
          *(_OWORD *)(v17 + 176) = *(_OWORD *)(v18 + 176);
          *(_OWORD *)(v17 + 192) = *(_OWORD *)(v18 + 192);
          *(_OWORD *)(v17 + 208) = *(_OWORD *)(v18 + 208);
          *(_OWORD *)(v17 + 224) = *(_OWORD *)(v18 + 224);
          *(_QWORD *)(v17 + 240) = *(_QWORD *)(v18 + 240);
        }
        if ( (a4 & 0x100004) == 0x100004 )
        {
          *(_WORD *)(v17 + 64) = *(_WORD *)(v18 + 64);
          *(_WORD *)(v17 + 62) = *(_WORD *)(v18 + 62);
          *(_WORD *)(v17 + 60) = *(_WORD *)(v18 + 60);
          *(_WORD *)(v17 + 58) = *(_WORD *)(v18 + 58);
        }
        if ( (a4 & 0x100008) == 0x100008 )
        {
          v19 = (__int128 *)(v18 + 256);
          *(_DWORD *)(v17 + 52) = *(_DWORD *)(v18 + 52);
          v20 = (__int128 *)(v17 + 256);
          do
          {
            v20 += 8;
            v21 = *v19;
            v19 += 8;
            *(v20 - 8) = v21;
            *(v20 - 7) = *(v19 - 7);
            *(v20 - 6) = *(v19 - 6);
            *(v20 - 5) = *(v19 - 5);
            *(v20 - 4) = *(v19 - 4);
            *(v20 - 3) = *(v19 - 3);
            *(v20 - 2) = *(v19 - 2);
            *(v20 - 1) = *(v19 - 1);
            --v10;
          }
          while ( v10 );
          *v20 = *v19;
          v20[1] = v19[1];
        }
        if ( (a4 & 0x100010) == 0x100010 )
        {
          *(_OWORD *)(v17 + 72) = *(_OWORD *)(v18 + 72);
          *(_OWORD *)(v17 + 88) = *(_OWORD *)(v18 + 88);
          *(_OWORD *)(v17 + 104) = *(_OWORD *)(v18 + 104);
          *(_OWORD *)(v17 + 1200) = *(_OWORD *)(v18 + 1200);
          *(_OWORD *)(v17 + 1216) = *(_OWORD *)(v18 + 1216);
        }
      }
    }
    else if ( (a4 & 0x200000) != 0 )
    {
      RtlpCopyLegacyContextArm(a1, v17, a4, v18);
    }
    else if ( (a4 & 0x400000) != 0 )
    {
      RtlpCopyLegacyContextArm64(a1, v17, a4, v18);
    }
  }
  if ( (v9 & 2) == 0 || (result = RtlpCopyXStateChunk(a1, a2, v14, a5, v13), (int)result >= 0) )
  {
    if ( (v9 & 4) != 0 )
    {
      v23 = RtlpCopyKernelCetChunk(a1, a2, v14, a5, v13);
      if ( v23 < 0 )
      {
        return (unsigned int)v23;
      }
      return v11;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
