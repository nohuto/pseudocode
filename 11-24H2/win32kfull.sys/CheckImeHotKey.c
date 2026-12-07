/*
 * XREFs of ?CheckImeHotKey@@YAPEAU_tagIMEHOTKEYOBJ@@PEAUtagQ@@I_J@Z
 * Callers:
 *     ?xxxImmProcessKey@@YAKPEAUtagQ@@PEAUtagWND@@I_K_J@Z
 * Callees:
 *     ?FindImeHotKeyByKey@@YAPEAU_tagIMEHOTKEYOBJ@@PEAU1@III@Z
 */

struct _tagIMEHOTKEYOBJ *__fastcall CheckImeHotKey(struct tagQ *a1, int a2, int a3)
{
  int v6; // ebp
  char v7; // dl
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  struct _tagIMEHOTKEYOBJ *result; // rax
  __int64 v13; // rcx
  struct _tagIMEHOTKEYOBJ *v14; // rbx
  __int64 v15; // rcx
  unsigned int v16; // edi
  unsigned int v17; // eax
  int v18; // r9d
  __int64 v19; // rcx

  if ( a3 < 0 )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(a1) + 15328) != a2 )
    {
      *(_DWORD *)(W32GetUserSessionState(v15) + 15328) = 0;
      return 0LL;
    }
    v6 = 1;
    *(_DWORD *)(W32GetUserSessionState(v15) + 15328) = 0;
  }
  else
  {
    v6 = 0;
  }
  v7 = *((_BYTE *)a1 + 384);
  v8 = (v7 & 4) != 0 ? 0x4004 : 0;
  v9 = ((v7 & 1) != 0 ? 0x8004 : 0) | v8 | ((v7 & 0x10) != 0 ? 0x8002 : 0) | ((v7 & 0x40) != 0 ? 0x4002 : 0) | ((*((_BYTE *)a1 + 385) & 1) != 0 ? 0x8001 : 0) | ((*((_BYTE *)a1 + 385) & 4) != 0 ? 0x4001 : 0);
  if ( (unsigned int)(a2 - 16) <= 2 )
  {
    v16 = v9 & 7;
    v17 = (v9 & 5) + ((v16 >> 1) & 5);
    v10 = v17 & 3;
    if ( (_DWORD)v10 + (v17 >> 2) == 1 && (a3 & 0x40000000) == 0 )
    {
      *(_DWORD *)(W32GetUserSessionState(v10) + 15332) = v16;
    }
  }
  else
  {
    *(_DWORD *)(W32GetUserSessionState(v8) + 15332) = 0;
  }
  UserSessionState = W32GetUserSessionState(v10);
  result = FindImeHotKeyByKey(
             *(struct _tagIMEHOTKEYOBJ **)(UserSessionState + 13960),
             v9 & 0xF,
             (unsigned __int16)v9 & 0xC000,
             a2);
  v14 = result;
  if ( !result )
  {
    return 0LL;
  }
  v18 = *((_DWORD *)result + 4);
  if ( v6 )
  {
    v19 = 0LL;
    if ( (v18 & 0x40801) != 0x40801 )
    {
      v19 = ((v18 & 0x20802) != 133122) & (unsigned __int8)((v18 & 0x10804) != 67588);
    }
    if ( (_BYTE)v19 )
    {
      if ( (v18 & 0x800) != 0 )
      {
        goto LABEL_21;
      }
    }
    else
    {
      v19 = *(unsigned int *)(W32GetUserSessionState(v19) + 15332);
      if ( (_DWORD)v19 == (*((_DWORD *)v14 + 4) & 7) )
      {
LABEL_21:
        *(_DWORD *)(W32GetUserSessionState(v19) + 15332) = 0;
        return v14;
      }
    }
    return 0LL;
  }
  if ( (v18 & 0x800) != 0 )
  {
    *(_DWORD *)(W32GetUserSessionState(v13) + 15328) = a2;
    return 0LL;
  }
  return result;
}
