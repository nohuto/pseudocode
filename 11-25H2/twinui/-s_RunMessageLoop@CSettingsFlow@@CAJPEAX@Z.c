/*
 * XREFs of ?s_RunMessageLoop@CSettingsFlow@@CAJPEAX@Z @ 0x1800986F8
 * Callers:
 *     s_RunThread @ 0x1800985A0 (s_RunThread.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSettingsFlow::s_RunMessageLoop(void *a1)
{
  char v1; // bl
  DWORD v2; // eax
  __int64 result; // rax
  tagMSG Msg; // [rsp+30h] [rbp-38h] BYREF
  HANDLE pHandles; // [rsp+70h] [rbp+8h] BYREF

  pHandles = a1;
  v1 = 1;
  while ( 1 )
  {
    v2 = MsgWaitForMultipleObjectsEx(1u, &pHandles, 0xFFFFFFFF, 0x1CFFu, 6u);
    if ( !v2 )
      break;
    if ( v2 == 1 )
    {
      memset(&Msg, 0, sizeof(Msg));
      while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      {
        if ( Msg.message == 18 )
        {
          v1 = 0;
        }
        else
        {
          TranslateMessage(&Msg);
          DispatchMessageW(&Msg);
        }
      }
    }
    else if ( v2 != 192 )
    {
      return v2 != 0 ? 0x80004005 : 0;
    }
    result = 0LL;
    if ( !v1 )
      return result;
  }
  return v2 != 0 ? 0x80004005 : 0;
}
