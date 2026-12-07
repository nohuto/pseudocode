/*
 * XREFs of ?UmfdInsertFontFileViewForLookup@@YAHPEAPEAUFONTFILEVIEW@@I@Z
 * Callers:
 *     ?GreMakeFontDir@@YAKKPEAEPEAG@Z
 *     ?TryResurrectHff@UmfdHostLifeTimeManager@@CA_N_KPEAVPFF@@@Z
 *     UmfdLoadFontFileView
 * Callees:
 *     ?Insert@?$CSortedVector@IPEAUFONTFILEVIEW@@@NSInstrumentation@@QEAA_NAEBIAEBQEAUFONTFILEVIEW@@@Z
 *     ?LookUp@?$CSortedVector@IPEAUFONTFILEVIEW@@@NSInstrumentation@@QEAA_NAEBIPEAPEAUFONTFILEVIEW@@@Z
 *     ?vUnlock@PUSHLOCKEX@Gre@@QEAAXH@Z
 */

__int64 __fastcall UmfdInsertFontFileViewForLookup(struct FONTFILEVIEW **a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r14d
  __int64 i; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // r8
  __int64 v11; // r9
  bool v12; // zf
  __int64 v13; // rbx
  __int64 v14; // rbp
  __int64 v15; // rsi
  int *v16; // rdi
  int v17; // r15d
  int v18; // eax
  struct FONTFILEVIEW **v19; // r15
  __int64 v21; // [rsp+60h] [rbp+18h] BYREF
  __int64 v22; // [rsp+68h] [rbp+20h] BYREF

  v4 = a2;
  for ( i = 0LL; (unsigned int)i < (unsigned int)a2; i = (unsigned int)(i + 1) )
  {
    if ( !a1[i] )
    {
      return 0LL;
    }
  }
  v9 = *(_QWORD *)(W32GetSessionState(a1, a2, i, a4) + 96);
  v12 = v9 == -24248;
  v13 = v9 + 24248;
  v21 = v13;
  if ( !v12 )
  {
    GreAcquirePushLockExclusive(v13);
  }
  v14 = *(_QWORD *)(W32GetSessionState(v8, v7, v10, v11) + 96);
  if ( !*(_QWORD *)(v14 + 24168) )
  {
LABEL_20:
    if ( v13 )
    {
      GreReleasePushLockExclusive(v13);
    }
    return 0LL;
  }
  v15 = 0LL;
  while ( (unsigned int)v15 < v4 )
  {
    v16 = (int *)(v14 + 24160);
    v17 = *(_DWORD *)(v14 + 24160);
    do
    {
      v12 = (*v16)++ == -1;
      v18 = *v16;
      if ( v12 )
      {
        *v16 = 1;
        v18 = 1;
      }
      if ( v17 == v18 )
      {
        Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&v21, 0);
        return 0LL;
      }
    }
    while ( NSInstrumentation::CSortedVector<unsigned int,FONTFILEVIEW *>::LookUp(
              *(volatile signed __int32 **)(v14 + 24168),
              (unsigned int *)(v14 + 24160),
              &v22) );
    v19 = &a1[v15];
    if ( !NSInstrumentation::CSortedVector<unsigned int,FONTFILEVIEW *>::Insert(
            *(struct W32_PUSH_LOCK **)(v14 + 24168),
            (_DWORD *)(v14 + 24160),
            v19) )
    {
      goto LABEL_20;
    }
    v15 = (unsigned int)(v15 + 1);
    *((_DWORD *)*v19 + 16) = *v16;
  }
  if ( v13 )
  {
    GreReleasePushLockExclusive(v13);
  }
  return 1LL;
}
