/*
 * XREFs of FindNCHitEx
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ?FindNCMNItemHitEx@@YAHPEAUtagWND@@HAEBUtagPOINT@@@Z
 *     ?FindNCMNItemHitEx@Menus@@YAHPEAUtagWND@@HUtagPOINT@@@Z
 *     ?HitTestScrollBar@@YAHPEAUtagWND@@HUtagPOINT@@@Z
 *     AreUserModeMenusEnabled
 */

int __fastcall FindNCHitEx(struct tagWND *a1, int a2, struct tagPOINT a3)
{
  char v6; // al
  struct tagPOINT v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  v6 = AreUserModeMenusEnabled();
  if ( a2 == 5 )
  {
    if ( v6 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) & 1) != 0 )
      {
        return Menus::FindNCMNItemHitEx(a1, 5LL, a3);
      }
    }
    else if ( *((_QWORD *)a1 + 21) && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) & 1) != 0 )
    {
      return FindNCMNItemHitEx(a1, 5u, &v8);
    }
  }
  else if ( a2 == 7 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) & 2) != 0 )
    {
      return (unsigned __int16)HitTestScrollBar(a1, 1, a3) | 0x10000;
    }
  }
  else if ( a2 == 6 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) & 4) != 0 )
  {
    return (unsigned __int16)HitTestScrollBar(a1, 0, a3);
  }
  return a2;
}
