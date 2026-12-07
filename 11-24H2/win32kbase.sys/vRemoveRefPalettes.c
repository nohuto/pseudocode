/*
 * XREFs of ?vRemoveRefPalettes@@YAXK@Z
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 * Callees:
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     EtwTraceGreLockReleaseSemaphore
 *     HmgDecrementShareReferenceCountEx
 *     HmgNextOwned
 *     HmgShareLockCheck
 */

void __fastcall vRemoveRefPalettes(int a1)
{
  int v2; // edx
  unsigned int i; // ecx
  __int64 v4; // rcx
  unsigned int Owned; // edi
  __int64 SessionState; // rax
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rbx
  _ERESOURCE *v10; // rbx
  struct _GRETHREAD *v11; // rax
  struct _BASEOBJECT *v13; // rcx
  __int64 v14; // [rsp+38h] [rbp+10h] BYREF
  HSEMAPHORE v15; // [rsp+40h] [rbp+18h] BYREF

  v14 = 0LL;
  v2 = a1;
  for ( i = 0; ; i = Owned )
  {
    Owned = HmgNextOwned(i, v2, (unsigned __int64 *)&v14);
    if ( !Owned )
    {
      break;
    }
    if ( (BYTE2(v14) & 0x1F) == 8 )
    {
      SessionState = W32GetSessionState(v4);
      SEMOBJ<13>::SEMOBJ<13>((_ERESOURCE **)&v15, *(_ERESOURCE ***)(SessionState + 88));
      v7 = HmgShareLockCheck(v14, 8);
      v9 = v7;
      if ( v7 )
      {
        v13 = *(struct _BASEOBJECT **)(v7 + 120);
        if ( v13 != (struct _BASEOBJECT *)v7 )
        {
          HmgDecrementShareReferenceCountEx(v13, 0LL);
        }
        *(_QWORD *)(v9 + 112) = *(_QWORD *)(v9 + 128);
        *(_QWORD *)(v9 + 120) = v9;
        HmgDecrementShareReferenceCountEx((struct _BASEOBJECT *)v9, 0LL);
      }
      v10 = (_ERESOURCE *)v15;
      if ( v15 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v15, v8);
        v11 = GreGetCurrentThreadCrossSessionCheck();
        if ( v11 )
        {
          if ( (*((_BYTE *)v11 + 21))-- == 1 )
          {
            *(_QWORD *)v11 &= ~0x2000uLL;
          }
        }
        GreReleaseSemaphoreSharedInternal(v10);
        v15 = 0LL;
      }
    }
    v2 = a1;
  }
}
