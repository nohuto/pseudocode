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

__int64 __fastcall UmfdInsertFontFileViewForLookup(struct FONTFILEVIEW **a1, __int64 a2)
{
  unsigned int v2; // r14d
  __int64 i; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  bool v8; // zf
  __int64 v9; // rbx
  __int64 v10; // rbp
  __int64 v11; // rsi
  int *v12; // rdi
  int v13; // r15d
  int v14; // eax
  struct FONTFILEVIEW **v15; // r15
  __int64 v17; // [rsp+60h] [rbp+18h] BYREF
  __int64 v18; // [rsp+68h] [rbp+20h] BYREF

  v2 = a2;
  for ( i = 0LL; (unsigned int)i < (unsigned int)a2; i = (unsigned int)(i + 1) )
  {
    if ( !a1[i] )
    {
      return 0LL;
    }
  }
  v7 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v8 = v7 == -24248;
  v9 = v7 + 24248;
  v17 = v9;
  if ( !v8 )
  {
    GreAcquirePushLockExclusive(v9);
  }
  v10 = *(_QWORD *)(W32GetSessionState(v6, v5) + 96);
  if ( !*(_QWORD *)(v10 + 24168) )
  {
LABEL_20:
    if ( v9 )
    {
      GreReleasePushLockExclusive(v9);
    }
    return 0LL;
  }
  v11 = 0LL;
  while ( (unsigned int)v11 < v2 )
  {
    v12 = (int *)(v10 + 24160);
    v13 = *(_DWORD *)(v10 + 24160);
    do
    {
      v8 = (*v12)++ == -1;
      v14 = *v12;
      if ( v8 )
      {
        *v12 = 1;
        v14 = 1;
      }
      if ( v13 == v14 )
      {
        Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&v17, 0);
        return 0LL;
      }
    }
    while ( NSInstrumentation::CSortedVector<unsigned int,FONTFILEVIEW *>::LookUp(
              *(volatile signed __int32 **)(v10 + 24168),
              (unsigned int *)(v10 + 24160),
              &v18) );
    v15 = &a1[v11];
    if ( !NSInstrumentation::CSortedVector<unsigned int,FONTFILEVIEW *>::Insert(
            *(struct W32_PUSH_LOCK **)(v10 + 24168),
            (_DWORD *)(v10 + 24160),
            v15) )
    {
      goto LABEL_20;
    }
    v11 = (unsigned int)(v11 + 1);
    *((_DWORD *)*v15 + 16) = *v12;
  }
  if ( v9 )
  {
    GreReleasePushLockExclusive(v9);
  }
  return 1LL;
}
