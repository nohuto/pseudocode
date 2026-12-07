/*
 * XREFs of ?SetCompositionInputWindowUIOwner@@YA_NPEAUtagWND@@0@Z
 * Callers:
 *     EditionUpdateInputTransformFromHitTest
 * Callees:
 *     ??$GetProp@VCInputQueueProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInputQueueProp@@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?ReferenceAndStoreUIOwnerPwnd@CInputQueueProp@@QEAAXPEAUtagWND@@@Z
 *     _GetTopLevelWindow
 */

char __fastcall SetCompositionInputWindowUIOwner(struct tagWND *a1, struct tagWND *a2)
{
  char v2; // bl
  bool v4; // zf
  CInputQueueProp *v6; // rbp
  const struct tagWND *TopLevelWindow; // rax
  struct tagWND *v8; // rdi
  CInputQueueProp *v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v4 = (*((_DWORD *)a1 + 95) & 0x40000000) == 0;
  v10 = 0LL;
  if ( !v4 )
  {
    if ( (unsigned int)CWindowProp::GetProp<CInputQueueProp>((__int64)a1, (__int64 *)&v10) )
    {
      v6 = v10;
      if ( *((_DWORD *)v10 + 8) )
      {
        if ( (unsigned int)CoreWindowProp::IsComponent(a1) )
        {
          a2 = a1;
        }
        else
        {
          TopLevelWindow = (const struct tagWND *)GetTopLevelWindow((__int64)a1);
          v8 = TopLevelWindow;
          if ( TopLevelWindow && (unsigned int)CoreWindowProp::IsComponent(TopLevelWindow) )
          {
            a2 = v8;
          }
        }
        CInputQueueProp::ReferenceAndStoreUIOwnerPwnd(v6, a2);
        return 1;
      }
    }
  }
  return v2;
}
