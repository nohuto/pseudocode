/*
 * XREFs of ?_Timeout@CUserNotification@@AEAAXXZ @ 0x180405250
 * Callers:
 *     ?_WndProc@CUserNotification@@AEAA_JI_K_J@Z @ 0x18019D100 (-_WndProc@CUserNotification@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CUserNotification::_Timeout(CUserNotification *this)
{
  UINT v1; // r8d
  UINT_PTR v2; // rdx
  int v3; // eax

  if ( !*((_DWORD *)this + 20) )
  {
    v3 = *((_DWORD *)this + 12);
    if ( !v3 )
    {
      *((_DWORD *)this + 13) = -2147023673;
      v2 = 2LL;
      v1 = 250;
      goto LABEL_6;
    }
    *((_DWORD *)this + 12) = v3 - 1;
  }
  v1 = *((_DWORD *)this + 11);
  v2 = 1LL;
LABEL_6:
  SetTimer(*((HWND *)this + 3), v2, v1, 0LL);
}
