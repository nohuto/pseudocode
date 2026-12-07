/*
 * XREFs of ?ScrubDelegateThreadWindows@DelegationAPI@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     _anonymous_namespace_::ScrubDelegatedWindow_tagBWND___
 *     _anonymous_namespace_::ScrubDelegatedWindow_tagWND___
 */

void __fastcall DelegationAPI::ScrubDelegateThreadWindows(DelegationAPI *this, struct tagTHREADINFO *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // esi
  __int64 *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  _BYTE *v13; // rbx
  __int64 v14; // rcx
  char v15; // al

  v3 = *(_QWORD *)(W32GetUserSessionState(this, a2) + 21072);
  v6 = 0;
  v7 = *(__int64 **)(W32GetUserSessionState(v5, v4) + 21016);
  W32GetUserSessionState(v9, v8);
  v13 = (_BYTE *)(v3 + 24);
  do
  {
    v14 = *v7;
    if ( *v13 == 1 )
    {
      if ( !*(_DWORD *)(v14 + 260) || *(DelegationAPI **)(v14 + 264) != this )
      {
        goto LABEL_4;
      }
      v15 = anonymous_namespace_::ScrubDelegatedWindow_tagWND___(v14, v10, v11, v12);
    }
    else
    {
      if ( *v13 != 23 || !*(_DWORD *)(v14 + 72) || *(DelegationAPI **)(v14 + 64) != this )
      {
        goto LABEL_4;
      }
      v15 = anonymous_namespace_::ScrubDelegatedWindow_tagBWND___(v14, v10, v11, v12);
    }
    if ( v15 )
    {
      break;
    }
LABEL_4:
    ++v6;
    v13 += 32;
    v7 += 5;
  }
  while ( v6 <= *(_DWORD *)(W32GetUserSessionState(v14, v10) + 21000) );
}
