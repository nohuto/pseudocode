/*
 * XREFs of ?FreeSessionGlobalsArea@Full@Gre@@YAXXZ
 * Callers:
 *     FreeEditionSessionGlobalsArea
 * Callees:
 *     ?Destroy@CPointerHashTable@NSInstrumentation@@SAXPEAV12@@Z
 */

void __fastcall Gre::Full::FreeSessionGlobalsArea(Gre::Full *this, int a2)
{
  int v2; // edx
  int v3; // ecx
  __int64 SessionState; // rbx
  __int64 v5; // rdi
  _QWORD *v6; // rcx
  void *v7; // rcx

  SessionState = W32GetSessionState((_DWORD)this, a2);
  if ( *(_QWORD *)(SessionState + 96) )
  {
    v5 = *(_QWORD *)(W32GetSessionState(v3, v2) + 96);
    v6 = *(_QWORD **)(v5 + 4840);
    if ( v6 )
    {
      NSInstrumentation::CPointerHashTable::Destroy(v6);
      *(_QWORD *)(v5 + 4840) = 0LL;
    }
    v7 = *(void **)(v5 + 4864);
    if ( v7 )
    {
      Win32FreePool(v7);
      *(_QWORD *)(v5 + 4864) = 0LL;
    }
    Win32FreePool(*(void **)(SessionState + 96));
    *(_QWORD *)(SessionState + 96) = 0LL;
  }
}
