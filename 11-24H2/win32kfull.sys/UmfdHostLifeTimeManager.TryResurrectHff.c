/*
 * XREFs of ?TryResurrectHff@UmfdHostLifeTimeManager@@CA_N_KPEAVPFF@@@Z
 * Callers:
 *     ?TryResurrectPffApcRoutine@UmfdHostLifeTimeManager@@CAXPEAX00@Z
 * Callees:
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ?UmfdInsertFontFileViewForLookup@@YAHPEAPEAUFONTFILEVIEW@@I@Z
 *     _guard_dispatch_icall
 *     EngMapFontFileFDInternal
 *     EngUnmapFontFileFD
 *     PALLOCMEM
 */

char __fastcall UmfdHostLifeTimeManager::TryResurrectHff(__int64 a1, struct PFF *a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdi
  char *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  _QWORD *v9; // rbx
  char *v10; // r12
  __int64 i; // r14
  __int64 v12; // rcx
  __int64 j; // rbx
  ULONG_PTR v14; // rcx
  int v15; // edx
  int v16; // ecx
  __int64 k; // rbx
  ULONG_PTR v18; // rcx
  __int64 SessionState; // rax
  _BYTE *v20; // rax
  __int64 v21; // rdi
  ULONG_PTR v22; // rcx
  __int64 m; // rbx
  ULONG_PTR v25; // rcx
  void *v26; // [rsp+40h] [rbp-58h] BYREF
  int v27; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v28; // [rsp+B8h] [rbp+20h] BYREF

  v2 = *((unsigned int *)a2 + 9);
  v4 = *((_QWORD *)a2 + 12);
  v6 = (char *)PALLOCMEM(12 * (int)v2, 1886221383LL);
  v26 = v6;
  v9 = v6;
  if ( !v6 )
  {
    EngSetLastError(8u);
LABEL_32:
    AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>(&v26);
    return 0;
  }
  v10 = &v6[8 * v2];
  for ( i = 0LL; (unsigned int)i < (unsigned int)v2; i = (unsigned int)(i + 1) )
  {
    v12 = *(_QWORD *)(*((_QWORD *)a2 + 26) + 8 * i);
    if ( !*(_QWORD *)(v12 + 16) )
    {
      v28 = 0LL;
      v27 = 0;
      if ( !(unsigned int)EngMapFontFileFDInternal((struct FILEVIEW *)v12, &v28, &v27, 0) )
      {
        for ( j = 0LL; (unsigned int)j < (unsigned int)v2; j = (unsigned int)(j + 1) )
        {
          v14 = *(_QWORD *)(*((_QWORD *)a2 + 26) + 8 * j);
          if ( *(_QWORD *)(v14 + 16) )
          {
            EngUnmapFontFileFD(v14);
          }
        }
        goto LABEL_32;
      }
    }
    v9[i] = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 26) + 8 * i) + 16LL);
    *(_DWORD *)&v10[4 * i] = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 26) + 8 * i) + 24LL);
  }
  if ( !(unsigned int)UmfdInsertFontFileViewForLookup(
                        *((struct FONTFILEVIEW ***)a2 + 26),
                        *((unsigned int *)a2 + 9),
                        v7,
                        v8) )
  {
    for ( k = 0LL; (unsigned int)k < (unsigned int)v2; k = (unsigned int)(k + 1) )
    {
      v18 = *(_QWORD *)(*((_QWORD *)a2 + 26) + 8 * k);
      if ( *(_QWORD *)(v18 + 16) )
      {
        EngUnmapFontFileFD(v18);
      }
    }
    goto LABEL_32;
  }
  SessionState = W32GetSessionState(v16, v15);
  v20 = (_BYTE *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *, char *, _QWORD, _DWORD, _DWORD))(v4 + 3040))(
                   *((unsigned int *)a2 + 9),
                   *((_QWORD *)a2 + 26),
                   v9,
                   v10,
                   *((_QWORD *)a2 + 5),
                   *(unsigned __int16 *)(*(_QWORD *)(SessionState + 96) + 20360LL),
                   0);
  if ( v20 == (_BYTE *)0xFFFFFFFFLL || !v20 )
  {
    for ( m = 0LL; (unsigned int)m < (unsigned int)v2; m = (unsigned int)(m + 1) )
    {
      v25 = *(_QWORD *)(*((_QWORD *)a2 + 26) + 8 * m);
      if ( *(_QWORD *)(v25 + 16) )
      {
        EngUnmapFontFileFD(v25);
      }
    }
    goto LABEL_32;
  }
  v20[24] = 1;
  *(_OWORD *)a1 = *(_OWORD *)v20;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)v20 + 1);
  EngFreeMem(v20);
  v21 = 0LL;
  for ( *(_QWORD *)(a1 + 8) = a2; (unsigned int)v21 < (unsigned int)v2; v21 = (unsigned int)(v21 + 1) )
  {
    v22 = *(_QWORD *)(*((_QWORD *)a2 + 26) + 8 * v21);
    if ( *(_QWORD *)(v22 + 16) )
    {
      EngUnmapFontFileFD(v22);
    }
  }
  if ( v9 )
  {
    Win32FreePool(v9);
  }
  return 1;
}
