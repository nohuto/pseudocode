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
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 SessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rbx
  _ERESOURCE *v16; // rbx
  struct _GRETHREAD *v17; // rax
  struct _BASEOBJECT *v19; // rcx
  __int64 v20; // [rsp+38h] [rbp+10h] BYREF
  HSEMAPHORE v21; // [rsp+40h] [rbp+18h] BYREF

  v20 = 0LL;
  v2 = a1;
  for ( i = 0; ; i = Owned )
  {
    Owned = HmgNextOwned(i, v2, (unsigned __int64 *)&v20);
    if ( !Owned )
    {
      break;
    }
    v8 = WORD1(v20);
    if ( (BYTE2(v20) & 0x1F) == 8 )
    {
      LOBYTE(v8) = BYTE2(v20) & 0x1F;
      SessionState = W32GetSessionState(v4, v8, v6, v7);
      SEMOBJ<13>::SEMOBJ<13>((_ERESOURCE **)&v21, *(_ERESOURCE ***)(SessionState + 88));
      LOBYTE(v10) = 8;
      v13 = HmgShareLockCheck(v20, v10, v11, v12);
      v15 = v13;
      if ( v13 )
      {
        v19 = *(struct _BASEOBJECT **)(v13 + 120);
        if ( v19 != (struct _BASEOBJECT *)v13 )
        {
          HmgDecrementShareReferenceCountEx(v19, 0LL);
        }
        *(_QWORD *)(v15 + 112) = *(_QWORD *)(v15 + 128);
        *(_QWORD *)(v15 + 120) = v15;
        HmgDecrementShareReferenceCountEx((struct _BASEOBJECT *)v15, 0LL);
      }
      v16 = (_ERESOURCE *)v21;
      if ( v21 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v21, v14);
        v17 = GreGetCurrentThreadCrossSessionCheck();
        if ( v17 )
        {
          if ( (*((_BYTE *)v17 + 21))-- == 1 )
          {
            *(_QWORD *)v17 &= ~0x2000uLL;
          }
        }
        GreReleaseSemaphoreSharedInternal(v16);
        v21 = 0LL;
      }
    }
    v2 = a1;
  }
}
