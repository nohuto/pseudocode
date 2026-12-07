/*
 * XREFs of ?PostRawMouse@CMouseRawInput@CMouseProcessor@@QEAAXPEBUtagINPUTDEST@@W4RawInputPrerequisite@@@Z
 * Callers:
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     EditionPostRawMouseInputMessage
 */

char __fastcall CMouseProcessor::CMouseRawInput::PostRawMouse(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _UNKNOWN **v4; // rax
  unsigned int v7; // ebp
  unsigned int v8; // edi
  __int64 v9; // r14
  int (*v10)(void); // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  v4 = &retaddr;
  if ( !*(_BYTE *)(a1 + 69) && !*(_BYTE *)(a1 + 68) )
  {
    LODWORD(v4) = a3 & *(_DWORD *)(a1 + 64);
    if ( (_DWORD)v4 == (_DWORD)a3 )
    {
      v7 = *(_DWORD *)(a1 + 24);
      v8 = 0;
      v9 = *(_QWORD *)(a1 + 32);
      v10 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 6960LL);
      if ( v10 && v10() >= 0 )
      {
        v8 = (unsigned int)EditionPostRawMouseInputMessage(a2, v9, v7, a1 + 40, a1);
      }
      LOBYTE(v4) = v8 != 0;
      *(_BYTE *)(a1 + 68) = v8 != 0;
    }
  }
  return (char)v4;
}
