/*
 * XREFs of ?zzzSetWindowCompositionCloakWorker@@YAJPEAUtagWND@@W4CloakState@@@Z
 * Callers:
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakState@@@Z
 *     ?zzzSetWindowCompositionCloakWorker@@YAJPEAUtagWND@@W4CloakState@@@Z
 *     ?zzzUpdateWindowCloak@@YAXPEAUtagWND@@W4CloakState@@1@Z
 * Callees:
 *     ?GetNextComponentWindow@CoreWindowProp@@SAPEAUtagWND@@PEBU2@0@Z
 *     ?IsHost@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?zzzSetWindowCompositionCloakWorker@@YAJPEAUtagWND@@W4CloakState@@@Z
 *     ?zzzUpdateWindowCloak@@YAXPEAUtagWND@@W4CloakState@@1@Z
 *     NextOwnedWindow
 */

__int64 __fastcall zzzSetWindowCompositionCloakWorker(const struct tagWND *a1, unsigned int a2)
{
  int v3; // ebp
  unsigned int v5; // r10d
  unsigned int v6; // r9d
  __int64 v7; // rdx
  struct tagWND *NextComponentWindow; // rbx
  __int64 v10; // r8
  struct tagWND *v11; // rdx
  _QWORD *i; // rcx
  const struct tagWND *j; // rbx
  const struct tagWND *v14; // rcx
  const struct tagWND *v15; // rax
  bool k; // zf
  const struct tagWND *v17; // rcx
  const struct tagWND *v18; // rax
  bool m; // zf
  _QWORD *OwnedWindow; // rax
  _QWORD *v21; // rsi

  v3 = 0;
  v5 = *(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 233LL);
  v6 = (v5 >> 4) & 2 | 1;
  if ( (v5 & 0x40) == 0 )
  {
    v6 = (v5 >> 4) & 2;
  }
  v7 = v6 | 1;
  if ( (v5 & 0x80u) == 0 )
  {
    v7 = v6;
  }
  if ( a2 != (_DWORD)v7 )
  {
    zzzUpdateWindowCloak((__int64)a1, v7, a2);
    if ( !(unsigned int)CoreWindowProp::IsHost(a1) )
    {
      goto LABEL_11;
    }
    NextComponentWindow = CoreWindowProp::GetNextComponentWindow(a1, 0LL);
    if ( !NextComponentWindow )
    {
      goto LABEL_11;
    }
    do
    {
      v10 = *((_QWORD *)NextComponentWindow + 13);
      v11 = NextComponentWindow;
      for ( i = 0LL; ; i = v21 )
      {
        OwnedWindow = NextOwnedWindow(i, v11, v10);
        v21 = OwnedWindow;
        if ( !OwnedWindow )
        {
          break;
        }
        v3 = zzzSetWindowCompositionCloakWorker(OwnedWindow, a2);
        if ( v3 < 0 )
        {
          break;
        }
        v10 = *((_QWORD *)a1 + 13);
        v11 = a1;
      }
      NextComponentWindow = CoreWindowProp::GetNextComponentWindow(a1, NextComponentWindow);
    }
    while ( NextComponentWindow );
    if ( v3 >= 0 )
    {
LABEL_11:
      for ( j = *(const struct tagWND **)(*((_QWORD *)a1 + 13) + 112LL); j; j = (const struct tagWND *)*((_QWORD *)j + 11) )
      {
        v14 = (const struct tagWND *)*((_QWORD *)j + 15);
        v15 = j;
        for ( k = j == v14; !k; k = v14 == *((const struct tagWND **)j + 13) )
        {
          v15 = v14;
          if ( !v14 )
          {
            break;
          }
          v14 = (const struct tagWND *)*((_QWORD *)v14 + 13);
        }
        if ( a1 == v15 )
        {
          break;
        }
      }
LABEL_17:
      if ( j )
      {
        v3 = zzzSetWindowCompositionCloakWorker(j, a2);
        if ( v3 >= 0 )
        {
          while ( 1 )
          {
            j = (const struct tagWND *)*((_QWORD *)j + 11);
            if ( !j )
            {
              break;
            }
            v17 = (const struct tagWND *)*((_QWORD *)j + 15);
            v18 = j;
            for ( m = j == v17; !m; m = v17 == *((const struct tagWND **)j + 13) )
            {
              v18 = v17;
              if ( !v17 )
              {
                break;
              }
              v17 = (const struct tagWND *)*((_QWORD *)v17 + 13);
            }
            if ( a1 == v18 )
            {
              goto LABEL_17;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v3;
}
