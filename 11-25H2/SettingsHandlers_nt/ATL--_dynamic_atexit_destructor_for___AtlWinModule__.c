/*
 * XREFs of ATL::_dynamic_atexit_destructor_for___AtlWinModule__ @ 0x1802F38D0
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800501AC (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     free @ 0x18005E7AC (free.c)
 */

void ATL::_dynamic_atexit_destructor_for___AtlWinModule__()
{
  HINSTANCE v0; // rsi
  int v1; // eax
  int v2; // ebx
  __int64 v3; // rdi

  v0 = hInstance;
  if ( ATL::_AtlWinModule == 72 )
  {
    v1 = dword_18042A650;
    v2 = 0;
    if ( dword_18042A650 > 0 )
    {
      v3 = 0LL;
      do
      {
        if ( v3 < 0 || v2 >= v1 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0xC000008CLL);
          JUMPOUT(0x1802F39BFLL);
        }
        UnregisterClassA((LPCSTR)*(unsigned __int16 *)((char *)qword_18042A648 + v3), v0);
        v1 = dword_18042A650;
        ++v2;
        v3 += 2LL;
      }
      while ( v2 < dword_18042A650 );
    }
    if ( qword_18042A648 )
    {
      free(qword_18042A648);
      qword_18042A648 = 0LL;
    }
    dword_18042A650 = 0;
    dword_18042A654 = 0;
    DeleteCriticalSection(&stru_18042A618);
    ATL::_AtlWinModule = 0;
  }
  if ( qword_18042A648 )
  {
    free(qword_18042A648);
    qword_18042A648 = 0LL;
  }
  dword_18042A650 = 0;
  dword_18042A654 = 0;
}
