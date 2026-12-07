/*
 * XREFs of ?SetWindowMenu@Menus@@YA_NPEAUtagWND@@PEAX@Z
 * Callers:
 *     ?CheckWindowChildnessChanged@@YAXPEAUtagWND@@_N@Z
 *     Menus::SetWindowMenu
 *     xxxCreateWindowEx
 *     xxxSetWindowData
 * Callees:
 *     HMValidateHandleWithDescriptor
 *     SetOrClrWF
 */

bool __fastcall Menus::SetWindowMenu(struct tagWND *a1, __int64 a2)
{
  int v2; // ebx
  __int64 v3; // rsi
  __int64 v5; // rax
  __int64 v6; // rcx

  v2 = 0;
  v3 = a2;
  if ( !a2 )
  {
LABEL_6:
    LOBYTE(v2) = v3 != 0;
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 344LL) = v3;
    SetOrClrWF(v2, a1, 1u, 1);
    LOBYTE(v5) = 1;
    return v5;
  }
  LOBYTE(a2) = 24;
  v5 = HMValidateHandleWithDescriptor(v3, a2, 0x20007u);
  if ( v5 )
  {
    *(_QWORD *)(v5 + 72) = a1;
    v6 = 0LL;
    if ( a1 )
    {
      v6 = *(_QWORD *)a1;
    }
    *(_QWORD *)(*(_QWORD *)(v5 + 40) + 88LL) = v6;
    goto LABEL_6;
  }
  return v5;
}
