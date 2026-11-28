/*
 * XREFs of ?SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801BEDF8
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18001537C (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     SignalFileOpen @ 0x180163EC0 (SignalFileOpen.c)
 * Callees:
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 */

HANDLE __fastcall SHWaitOp_OperateInternal(unsigned int a1, const ITEMIDLIST *a2)
{
  struct _WaitForItem *v2; // rbx
  HANDLE EventW; // rdi
  UINT v6; // esi
  unsigned int v7; // r15d
  char *v8; // rax
  struct _WaitForItem *v9; // rcx
  _DWORD *v10; // rsi
  struct _WaitForItem *v11; // rdx

  v2 = g_pwfiHead;
  EventW = 0LL;
  while ( v2 )
  {
    if ( ILIsEqual((LPCITEMIDLIST)((char *)v2 + 28), a2) )
    {
      EventW = (HANDLE)*((_QWORD *)v2 + 2);
      break;
    }
    v2 = (struct _WaitForItem *)*((_QWORD *)v2 + 1);
  }
  if ( (a1 & 1) == 0 )
  {
    if ( !v2 )
      return EventW;
    goto LABEL_17;
  }
  if ( v2 )
  {
LABEL_17:
    v9 = g_pwfiHead;
    goto LABEL_18;
  }
  v6 = 0;
  if ( a2 )
    v6 = ILGetSize(a2);
  v7 = -1;
  if ( v6 + 32 >= v6 )
    v7 = v6 + 32;
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  if ( !EventW )
    return EventW;
  if ( v6 + 32 < v6 )
    return EventW;
  v8 = (char *)SHAlloc(v7);
  v2 = (struct _WaitForItem *)v8;
  if ( !v8 )
    return EventW;
  *(_DWORD *)v8 = v7;
  *((_DWORD *)v8 + 6) = (a1 >> 2) & 1;
  *((_QWORD *)v8 + 2) = EventW;
  memcpy_0(v8 + 28, a2, v6);
  v9 = v2;
  *((_QWORD *)v2 + 1) = g_pwfiHead;
  g_pwfiHead = v2;
LABEL_18:
  v10 = (_DWORD *)((char *)v2 + 24);
  if ( (a1 & 4) != 0 )
    ++*v10;
  if ( (a1 & 8) != 0 )
  {
    SetEvent(EventW);
    v9 = g_pwfiHead;
  }
  if ( (a1 & 2) != 0 )
    --*v10;
  if ( (a1 & 1) == 0 && !*v10 )
  {
    if ( v9 == v2 )
    {
      g_pwfiHead = (struct _WaitForItem *)*((_QWORD *)v2 + 1);
    }
    else
    {
      while ( v9 )
      {
        v11 = v9;
        v9 = (struct _WaitForItem *)*((_QWORD *)v9 + 1);
        if ( v9 == v2 )
        {
          *((_QWORD *)v11 + 1) = *((_QWORD *)v2 + 1);
          break;
        }
      }
    }
    CloseHandle(*((HANDLE *)v2 + 2));
    CoTaskMemFree(v2);
    return 0LL;
  }
  return EventW;
}
