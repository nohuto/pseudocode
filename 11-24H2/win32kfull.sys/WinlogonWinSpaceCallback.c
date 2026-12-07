/*
 * XREFs of ?WinlogonWinSpaceCallback@@YA?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     PostShellHookMessagesEx
 */

__int64 __fastcall WinlogonWinSpaceCallback(__int64 a1)
{
  int v1; // edx

  switch ( a1 )
  {
    case -11LL:
      v1 = 14;
      goto LABEL_9;
    case -10LL:
      v1 = 12;
      goto LABEL_9;
    case -9LL:
      v1 = 10;
      goto LABEL_9;
    case -8LL:
      v1 = 8;
LABEL_9:
      PostShellHookMessagesEx((LastWokenThread *)0x38, v1);
      break;
  }
  return 0LL;
}
