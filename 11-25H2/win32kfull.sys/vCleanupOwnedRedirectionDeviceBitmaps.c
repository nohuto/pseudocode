/*
 * XREFs of ?vCleanupOwnedRedirectionDeviceBitmaps@@YAXAEAVPDEVOBJ@@@Z
 * Callers:
 *     vCleanupOwnedRedirectionDeviceBitmapsWrap
 * Callees:
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepIsLockOwnedByCurrentThread@$00USESSION_GLOBALS@Base@Gre@@@@YA_NAEBUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

void __fastcall vCleanupOwnedRedirectionDeviceBitmaps(struct PDEVOBJ *a1)
{
  _ERESOURCE **v2; // r14
  Gre::Base *v3; // rcx
  char v4; // bp
  struct Gre::Base::SESSION_GLOBALS *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int Objt; // esi
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rcx
  _BYTE v13[32]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v14; // [rsp+40h] [rbp-38h]
  __int64 v15; // [rsp+88h] [rbp+10h] BYREF
  __int64 v16; // [rsp+90h] [rbp+18h] BYREF

  v2 = (_ERESOURCE **)Gre::Base::Globals(a1);
  if ( GrepIsLockOwnedByCurrentThread<1,Gre::Base::SESSION_GLOBALS>(v2) )
  {
    v4 = 0;
    v5 = Gre::Base::Globals(v3);
  }
  else
  {
    v4 = 1;
    v5 = Gre::Base::Globals(v3);
    GreAcquireSemaphoreShared<1,>(v5);
  }
  LOBYTE(v6) = 5;
  HmgPrefetchAllObjt(v6, 952LL);
  SEMOBJ<20>::SEMOBJ<20>((Gre::Base *)&v16);
  v8 = 0LL;
  v15 = 0LL;
  while ( 1 )
  {
    LOBYTE(v7) = 5;
    Objt = HmgSafeNextObjt(v8, v7, (__int64)&v15);
    if ( !Objt )
    {
      break;
    }
    v7 = v15;
    if ( *(_QWORD *)(v15 + 48) == *(_QWORD *)a1 && (*(_DWORD *)(v15 + 116) & 1) != 0 )
    {
      if ( *(_DWORD *)(v15 + 8) )
      {
        SURFACE::vDeleteDriverRealization(v15);
      }
      else
      {
        v10 = *(_QWORD *)v15;
        GreMarkDeletableBitmap(*(_QWORD *)v15);
        SURFREF::SURFREF((SURFREF *)v13, v10, (struct Gre::Base::SESSION_GLOBALS *)v2);
        v11 = SURFACE::bDeleteSurface(v14, 0LL, 0LL);
        v12 = v14;
        if ( v11 )
        {
          v12 = 0LL;
        }
        v14 = v12;
        if ( v12 )
        {
          DEC_SHARE_REF_CNT(v12);
        }
        PopThreadGuardedObject((__int64)v13);
      }
    }
    v8 = Objt;
  }
  if ( v16 )
  {
    GreReleaseSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v16);
  }
  if ( v4 )
  {
    GreReleaseSemaphoreShared<1,>((__int64 *)v5);
  }
}
