/*
 * XREFs of IsPointerInputHookCall
 * Callers:
 *     ?xxxCallHook2Core@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 * Callees:
 *     IsPointerInputClientMessage
 */

_BOOL8 __fastcall IsPointerInputHookCall(int a1, unsigned int *a2)
{
  unsigned int v2; // ecx
  __int64 v3; // rdx
  BOOL v4; // eax

  if ( a1 != 6 )
  {
    if ( a1 == 4 )
    {
      v2 = a2[4];
      v3 = *((_QWORD *)a2 + 1);
      goto LABEL_4;
    }
    if ( a1 == 12 )
    {
      v2 = a2[6];
      goto LABEL_3;
    }
    if ( a1 != 3 && a1 != -1 )
    {
      v4 = IsPointerInputClientMessage(0, 0LL);
      goto LABEL_6;
    }
  }
  v2 = a2[2];
LABEL_3:
  v3 = *((_QWORD *)a2 + 2);
LABEL_4:
  if ( v2 - 577 <= 3 )
  {
    goto LABEL_7;
  }
  v4 = IsPointerInputClientMessage(v2, v3);
LABEL_6:
  if ( v4 )
  {
LABEL_7:
    if ( v2 != 595 )
    {
      return 1LL;
    }
  }
  return v2 == 528 && (_WORD)v3 == 582;
}
