/*
 * XREFs of BgpConsoleInitialize
 * Callers:
 *     <none>
 * Callees:
 *     BgpConsoleClearScreenEx
 *     BgpConsoleGetFontName
 *     BgpConsoleSetPointSize
 *     BgpDisplayCharacterGetContext
 *     BgpFoGetFontHandle
 *     BgpFwAcquireLock
 *     BgpFwAllocateMemory
 *     BgpFwFreeMemory
 *     BgpFwReleaseLock
 *     BgpGetResolution
 *     memset_0
 */

__int64 __fastcall BgpConsoleInitialize(unsigned int a1, unsigned int a2, unsigned int a3)
{
  unsigned int *Memory; // rax
  unsigned int *v7; // r9
  int FontHandle; // ebx
  _DWORD *Resolution; // rax
  __int64 v10; // r9
  __int64 v11; // rcx
  _DWORD *v12; // rbx
  __int64 Context; // rax
  unsigned int v14; // edx
  unsigned int v15; // r10d
  unsigned int v16; // r8d
  int v17; // eax
  unsigned int v18; // ecx
  unsigned int i; // r11d
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v24; // [rsp+30h] [rbp-40h] BYREF
  wchar_t *Str2; // [rsp+38h] [rbp-38h] BYREF
  _DWORD v26[4]; // [rsp+40h] [rbp-30h] BYREF
  _DWORD v27[2]; // [rsp+50h] [rbp-20h] BYREF
  __int64 *v28; // [rsp+58h] [rbp-18h] BYREF
  int v29; // [rsp+60h] [rbp-10h]
  int v30; // [rsp+64h] [rbp-Ch]

  v28 = 0LL;
  v29 = 0;
  v24 = 0LL;
  Str2 = 0LL;
  BgpFwAcquireLock();
  Memory = (unsigned int *)BgpFwAllocateMemory(0x5E10uLL);
  qword_140EF0048 = (__int64)Memory;
  v7 = Memory;
  if ( !Memory )
  {
    FontHandle = -1073741801;
    goto LABEL_15;
  }
  *Memory = 80;
  Memory[1] = 25;
  Memory[2] |= (unsigned __int16)a1;
  Memory[3] = a2;
  Memory[4] = a3;
  Resolution = BgpGetResolution(v26);
  *(_QWORD *)(v10 + 20) = *(_QWORD *)Resolution;
  LODWORD(Resolution) = Resolution[2];
  *(_QWORD *)(v10 + 40) = 0LL;
  *(_DWORD *)(v10 + 56) = 0;
  *(_DWORD *)(v10 + 28) = (_DWORD)Resolution;
  *(_DWORD *)(v10 + 32) = 15;
  *(_DWORD *)(v10 + 48) = 12;
  *(_DWORD *)(v10 + 52) = 22;
  memset_0((void *)(v10 + 80), 0, 0x5DC0uLL);
  v27[0] = a3;
  v27[1] = a2;
  v30 = ((unsigned __int8)~(_BYTE)a1 >> 1) & 1;
  BgpConsoleGetFontName(dword_140EF0758, (const wchar_t **)&Str2);
  FontHandle = BgpFoGetFontHandle(Str2, &v28);
  if ( FontHandle < 0
    || (FontHandle = BgpConsoleSetPointSize(
                       *(_DWORD *)(qword_140EF0048 + 4),
                       *(_DWORD *)qword_140EF0048,
                       *(_DWORD *)(qword_140EF0048 + 24),
                       *(_DWORD *)(qword_140EF0048 + 20),
                       (__int64)v27,
                       &v24),
        FontHandle < 0) )
  {
    v7 = (unsigned int *)qword_140EF0048;
LABEL_15:
    if ( v7 )
    {
      BgpFwFreeMemory((__int64)v7);
      qword_140EF0048 = 0LL;
    }
    goto LABEL_17;
  }
  v11 = qword_140EF0048;
  *(_DWORD *)(qword_140EF0048 + 32) = v29;
  v12 = (_DWORD *)(v11 + 48);
  *(_QWORD *)(v11 + 48) = v24;
  Context = BgpDisplayCharacterGetContext((__int64)v27, (int *)(v11 + 48), ~(unsigned __int8)(a1 >> 1) & 2 | 1u);
  v7 = (unsigned int *)qword_140EF0048;
  *(_QWORD *)(qword_140EF0048 + 40) = Context;
  if ( !Context )
  {
    FontHandle = -1073741823;
    goto LABEL_15;
  }
  v14 = *v7;
  v15 = 0;
  v16 = v7[1];
  v7[15] = (v7[5] - *v12 * *v7) >> 1;
  v17 = v12[1] * v16;
  v18 = v7[6];
  v7[19] = 0;
  v7[17] = 0;
  v7[18] = 0;
  v7[16] = (v18 - v17) >> 1;
  if ( v14 )
  {
    do
    {
      for ( i = 0; i < v16; v16 = v7[1] )
      {
        v20 = i++;
        v21 = 25LL * v15 + v20;
        v22 = 3 * v21;
        LOWORD(v7[v22 + 22]) = 32;
        v7[3 * v21 + 21] = a3;
        v7[v22 + 20] = a2;
      }
      ++v15;
    }
    while ( v15 < *v7 );
  }
  if ( (a1 & 1) != 0 )
  {
    BgpConsoleClearScreenEx();
  }
  FontHandle = 0;
LABEL_17:
  BgpFwReleaseLock();
  return (unsigned int)FontHandle;
}
