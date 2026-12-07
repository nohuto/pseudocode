/*
 * XREFs of ?GdiUpdateSpriteVisRgn@@YAXPEAUHDEV__@@K@Z
 * Callers:
 *     GreUpdateSpriteVisRgn
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepIsLockOwnedExclusiveByCurrentThread@@YA_NQEAUHSEMAPHORE__@@@Z
 *     ?vLockExclusive@SPRITERANGELOCK@@QEAAXXZ
 *     ?vSpUpdateSpriteVisRgn@@YAXPEAUHDEV__@@K@Z
 *     ?vUnlockExclusive@SPRITERANGELOCK@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

void __fastcall GdiUpdateSpriteVisRgn(HDEV *a1, char a2)
{
  char v4; // bp
  __int64 v5; // rbx
  __int64 *v6; // rax
  __int64 *v7; // rdi
  __int64 v8; // rcx
  char v9; // dl
  struct _GRETHREAD *v10; // rax
  __int64 v12; // rdi
  unsigned __int64 v13; // rdx
  int v14; // r8d
  int v15; // eax
  HDEV *v16; // [rsp+50h] [rbp+8h] BYREF
  char v17; // [rsp+60h] [rbp+18h] BYREF

  v16 = a1;
  Gre::Base::Globals((Gre::Base *)a1);
  SPRITELOCK::SPRITELOCK((__int64)&v17, (__int64)&v16);
  if ( GrepIsLockOwnedExclusiveByCurrentThread((_ERESOURCE *)a1[25]) )
  {
    v4 = 1;
    SPRITERANGELOCK::vUnlockExclusive((SPRITERANGELOCK *)(a1 + 25));
  }
  else
  {
    v4 = 0;
  }
  v5 = (__int64)v16[6];
  GreAcquireSemaphoreInternal(v5);
  v6 = (__int64 *)GreGetCurrentThreadCrossSessionCheck();
  v7 = v6;
  if ( v6 )
  {
    v8 = *v6;
    if ( (*v6 & 0xFFFFFFFFFFFFFF00uLL) != 0 && (v8 & 0x100) == 0 )
    {
      v13 = 0LL;
      v14 = 37;
      do
      {
        v15 = v13;
        if ( !_bittest64(&v8, v13) )
        {
          v15 = v14;
        }
        ++v13;
        v14 = v15;
      }
      while ( v13 < 0x40 );
      if ( v15 > 8 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v8, v13, (unsigned int)v15);
      }
    }
    v9 = *((_BYTE *)v7 + 16);
    *((_BYTE *)v7 + 16) = v9 + 1;
    if ( !v9 )
    {
      *v7 |= 0x100uLL;
    }
  }
  if ( v4 )
  {
    SPRITERANGELOCK::vLockExclusive((SPRITERANGELOCK *)(a1 + 25));
  }
  if ( *((_DWORD *)a1 + 35) )
  {
    v12 = 0LL;
    do
    {
      vSpUpdateSpriteVisRgn(*((HDEV *)a1[18] + v12), a2);
      v12 = (unsigned int)(v12 + 1);
    }
    while ( (unsigned int)v12 < *((_DWORD *)a1 + 35) );
  }
  else
  {
    vSpUpdateSpriteVisRgn(a1[10], a2);
  }
  if ( v5 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"DevLock", v5);
    v10 = GreGetCurrentThreadCrossSessionCheck();
    if ( v10 )
    {
      if ( (*((_BYTE *)v10 + 16))-- == 1 )
      {
        *(_QWORD *)v10 &= ~0x100uLL;
      }
      if ( !*(_QWORD *)v10 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v5);
  }
  SPRITELOCK::~SPRITELOCK((__int64)&v17);
}
