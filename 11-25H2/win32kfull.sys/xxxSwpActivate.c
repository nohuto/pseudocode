/*
 * XREFs of ?xxxSwpActivate@@YAHPEAUtagWND@@W4SwpActivateOptions@@@Z
 * Callers:
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 *     SetOrClrWF
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxSwpActivate(struct tagWND *a1, char a2)
{
  struct tagTHREADINFO *v4; // rax
  struct tagTHREADINFO *v5; // rsi
  int v7; // edx
  unsigned __int8 v8; // bp
  int v9; // eax
  struct tagWND *v10; // rdx
  struct tagWND *v11; // rdx

  v4 = PtiCurrent();
  v5 = v4;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 )
  {
    xxxSendTransformableMessageTimeout(a1, 0x22u, 0, 0, 0LL, 1, 1);
    return 0LL;
  }
  if ( *(struct tagWND **)(*((_QWORD *)v4 + 59) + 144LL) == a1 )
  {
    return 0LL;
  }
  v7 = a2 & 2;
  v8 = a2 & 1;
  if ( v8 || v7 )
  {
    v9 = (v8 << 8) | 2;
    if ( !v7 )
    {
      v9 = v8 << 8;
    }
    return (unsigned __int8)xxxActivateWindowWithOptions(a1, 0, 0, 1, v9);
  }
  else
  {
    if ( !xxxActivateWindowWithOptions(a1, 0, 0, 1, 0) )
    {
      return 0LL;
    }
    v10 = *(struct tagWND **)(*((_QWORD *)v5 + 59) + 144LL);
    if ( v10 )
    {
      SetOrClrWF(1, v10, 0x101u, 1);
    }
    v11 = *(struct tagWND **)(*((_QWORD *)v5 + 59) + 152LL);
    if ( v11 )
    {
      SetOrClrWF(1, v11, 0x101u, 1);
    }
    return 1LL;
  }
}
