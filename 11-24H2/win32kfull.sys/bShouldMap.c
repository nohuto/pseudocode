/*
 * XREFs of ?bShouldMap@@YAHPEAUFILEVIEW@@0@Z
 * Callers:
 *     ?bMapRoutine@@YAHPEAUFONTFILEVIEW@@PEAUFILEVIEW@@W4_MAP_MODE@@@Z
 * Callees:
 *     ?QueryIsFAT@FileQueryObj@Gre@@QEBA_NPEA_N@Z
 */

__int64 __fastcall bShouldMap(struct FILEVIEW *a1, struct FILEVIEW *a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 SessionState; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx
  bool v13; // [rsp+38h] [rbp+10h] BYREF
  HANDLE v14; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( !*(_QWORD *)a2 )
  {
    v4 = 1;
LABEL_6:
    if ( *((_BYTE *)a2 + 45) )
    {
      v4 &= -(*((_BYTE *)a1 + 45) != 0);
    }
    return v4;
  }
  if ( *((_DWORD *)a2 + 6) == *((_DWORD *)a1 + 6) )
  {
    SessionState = W32GetSessionState(a1, a2, a3, a4);
    v8 = *(_QWORD *)a2;
    v9 = *(_QWORD *)a1;
    if ( *(_QWORD *)a2 == *(_QWORD *)a1 || *(_DWORD *)(*(_QWORD *)(SessionState + 96) + 20384LL) )
    {
      goto LABEL_4;
    }
    v11 = v9 - v8;
    v12 = v8 - v9;
    if ( v11 >= 0 )
    {
      v12 = v11;
    }
    if ( v12 == 36000000000LL )
    {
      v14 = (HANDLE)*((_QWORD *)a1 + 6);
      v13 = 0;
      if ( Gre::FileQueryObj::QueryIsFAT(&v14, &v13) && v13 )
      {
LABEL_4:
        v4 = 1;
      }
    }
  }
  if ( v4 == 1 )
  {
    goto LABEL_6;
  }
  return v4;
}
