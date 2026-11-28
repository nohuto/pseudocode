/*
 * XREFs of RssBindingWorkQueueRoutine @ 0x140260AE0
 * Callers:
 *     <none>
 * Callees:
 *     RssLockBindingList @ 0x140113400 (RssLockBindingList.c)
 *     RssUnlockBindingList @ 0x140117010 (RssUnlockBindingList.c)
 *     RssDereferenceBinding @ 0x140125190 (RssDereferenceBinding.c)
 *     RssRefreshPortPresence @ 0x14025EB54 (RssRefreshPortPresence.c)
 *     RssRefreshLinkState @ 0x140260BD0 (RssRefreshLinkState.c)
 *     RssNsiNotifyInterfaceObject @ 0x140262918 (RssNsiNotifyInterfaceObject.c)
 */

void __fastcall RssBindingWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v1; // rsi
  _QWORD *v2; // rax
  unsigned int v3; // edi
  _DWORD *v4; // rbx
  unsigned int v5; // eax
  unsigned int v6; // r14d
  unsigned int v7; // r15d
  unsigned int v8; // eax
  int v9; // ebp
  char v10; // r14
  char v11; // r15
  char v12; // bp
  bool v13; // [rsp+50h] [rbp+8h] BYREF

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = v1;
      v3 = 0;
      v1 = (_QWORD *)*v1;
      v4 = v2 - 15;
      *v2 = 0LL;
      RssLockBindingList();
      v5 = v4[32];
      v6 = v5 >> 1;
      v7 = v5 >> 2;
      v8 = v5 & 0xFFFFFFF0;
      v9 = v4[32] >> 3;
      v10 = v6 & 1;
      v4[32] = v8;
      v11 = v7 & 1;
      v12 = v9 & 1;
      if ( v12 )
      {
        if ( (v8 & 0x20) != 0 )
          v3 = 2;
        else
          v3 = (v8 & 0x10) != 0;
        v4[32] = v8 & 0xFFFFFFCF;
      }
      RssUnlockBindingList();
      if ( v10 )
        RssRefreshPortPresence((__int64)v4);
      if ( v11 )
        RssRefreshLinkState(v4);
      if ( v12 )
      {
        v13 = (v4[32] & 0x40) != 0;
        RssNsiNotifyInterfaceObject(v4 + 13, &v13, v3);
      }
      RssDereferenceBinding(v4);
    }
    while ( v1 );
  }
}
