/*
 * XREFs of ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 * Callers:
 *     CreateCacheDC
 *     GreSetDCOwnerEx
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?AcquireDcVisRgnExclusive@DC@@QEAA@XZ
 *     ?FreeDCAttributesFastOpt@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVDC@@@Z
 *     ?GetEntryObject@GdiHandleManager@@QEAAPEAVOBJECT@@I@Z
 *     ?GreEnterCriticalRegionAndAcquirePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?GrepValidateVisRgn@@YA_NPEAVDC@@PEAVREGION@@AEAVERECTL@@@Z
 *     ?Pid@HANDLELOCK@@QEAAXK@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?SetupDCAttributes@@YAXPEAVDC@@PEAU_DC_ATTR@@@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     ?W32ReleasePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     __security_check_cookie
 *     GreIncQuotaCount
 *     GreSetBrushOwner
 *     HmgAllocateDcAttr
 *     HmgDecProcessHandleCount
 *     HmgDecProcessHandleCountFastOpt
 *     HmgFreeDcAttr
 *     HmgIncProcessHandleCountEx
 *     RIMLockShared
 */

__int64 __fastcall GreSetDCOwnerExFastOpt(
        struct Gre::Base::SESSION_GLOBALS *a1,
        struct HOBJ__ *a2,
        int a3,
        int a4,
        unsigned int a5)
{
  BOOL v6; // r15d
  unsigned int v7; // ebx
  unsigned int v9; // esi
  struct _DC_ATTR *DcAttr; // r14
  unsigned int *v11; // r13
  struct OBJECT *EntryObject; // rdi
  char v13; // bl
  __int64 v14; // rdx
  unsigned int CurrentProcessId; // ebx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int v18; // eax
  unsigned int v19; // ebx
  int v20; // ecx
  __int64 v21; // rcx
  unsigned __int64 CurrentProcessWin32Process; // rax
  unsigned int v23; // ebx
  GdiHandleManager **v24; // rsi
  struct W32_PUSH_LOCK *v25; // rbx
  unsigned int v26; // eax
  unsigned int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v35; // [rsp+28h] [rbp-49h] BYREF
  unsigned int *v36; // [rsp+30h] [rbp-41h] BYREF
  int v37; // [rsp+38h] [rbp-39h]
  __int16 v38; // [rsp+3Ch] [rbp-35h]
  struct Gre::Base::SESSION_GLOBALS *v39; // [rsp+40h] [rbp-31h]
  struct Gre::Base::SESSION_GLOBALS *v40; // [rsp+50h] [rbp-21h]
  _ERESOURCE *v41; // [rsp+58h] [rbp-19h] BYREF
  __int64 v42; // [rsp+60h] [rbp-11h] BYREF
  char v43; // [rsp+68h] [rbp-9h]
  struct _RECTL v44; // [rsp+70h] [rbp-1h] BYREF

  v40 = a1;
  v6 = a4 == 0;
  v7 = (unsigned int)a2;
  v9 = 0;
  DcAttr = 0LL;
  if ( a3 == -2147483646 && !a4 )
  {
    DcAttr = (struct _DC_ATTR *)HmgAllocateDcAttr();
  }
  v41 = (_ERESOURCE *)(*(_QWORD *)a1 + 1512LL);
  GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>((__int64)a1, v41);
  v36 = 0LL;
  v37 = 0;
  v38 = 0;
  v39 = a1;
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v36, (unsigned __int16)v7 | (v7 >> 8) & 0xFF0000, 1);
  if ( v37 )
  {
    v11 = v36;
    EntryObject = GdiHandleManager::GetEntryObject(*((GdiHandleManager **)v39 + 709), *v36);
    if ( *((_BYTE *)v11 + 14) != 1 || *((_WORD *)v11 + 6) != HIWORD(v7) )
    {
      goto LABEL_52;
    }
    if ( *((_WORD *)EntryObject + 6) )
    {
      if ( *((struct _KTHREAD **)EntryObject + 2) != KeGetCurrentThread() )
      {
        goto LABEL_52;
      }
      v11 = v36;
    }
    if ( a3 != -2147483630 )
    {
      if ( (v11[2] & 0xFFFFFFFE) == 0x80000012 )
      {
        RIMLockShared((PULONG_PTR)EntryObject + 139);
        v13 = GrepValidateVisRgn(EntryObject, *((struct REGION **)EntryObject + 142), (struct ERECTL *)&v44);
        CPushLock::ReleaseLock((PULONG_PTR)EntryObject + 139);
        if ( !v13 )
        {
          DC::AcquireDcVisRgnExclusive(EntryObject, (__int64)&v42);
          v35 = *((_QWORD *)EntryObject + 142);
          if ( v35 )
          {
            RGNOBJ::vSet((RGNOBJ *)&v35, &v44);
          }
          if ( v43 )
          {
            CPushLock::ReleaseLock((PULONG_PTR)(v42 + 1112));
          }
        }
      }
      if ( a3 )
      {
        if ( a3 == -2147483646 )
        {
          CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
          v18 = v11[2] & 0xFFFFFFFE;
          v19 = CurrentProcessId & 0xFFFFFFFC;
          if ( v18 == v19 || v18 == -2147483630 || !v18 )
          {
            v20 = 0;
            v9 = 1;
            if ( v18 != v19 )
            {
              v9 = HmgIncProcessHandleCountEx(v19, a5, v16, v17);
              if ( v9 )
              {
                v20 = 1;
              }
              else
              {
                if ( !a4 )
                {
                  goto LABEL_42;
                }
                CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v21);
                if ( CurrentProcessWin32Process )
                {
                  CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
                }
                GreIncQuotaCount((struct _W32PROCESS *)CurrentProcessWin32Process);
                v20 = 1;
                v9 = 1;
              }
            }
            if ( *((_QWORD *)v11 + 2) )
            {
              goto LABEL_32;
            }
            if ( DcAttr )
            {
              SetupDCAttributes(EntryObject, DcAttr);
              DcAttr = 0LL;
LABEL_32:
              HANDLELOCK::Pid((HANDLELOCK *)&v36, v19);
              goto LABEL_42;
            }
            if ( a4 )
            {
              goto LABEL_32;
            }
            v9 = 0;
            if ( v20 )
            {
              HmgDecProcessHandleCount(v19, v14, v16, v17);
            }
          }
LABEL_42:
          if ( v9 )
          {
            if ( v6 && (unsigned int)GreSetBrushOwner(**((_QWORD **)EntryObject + 17), a3) )
            {
              GreSetBrushOwner(**((_QWORD **)EntryObject + 18), a3);
            }
            goto LABEL_53;
          }
          goto LABEL_52;
        }
        goto LABEL_52;
      }
    }
    v23 = v11[2] & 0xFFFFFFFE;
    if ( v23 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
    {
      v24 = (GdiHandleManager **)v40;
      v25 = (struct Gre::Base::SESSION_GLOBALS *)((char *)v40 + 2176);
      if ( v40 != (struct Gre::Base::SESSION_GLOBALS *)-2176LL )
      {
        GreEnterCriticalRegionAndAcquirePushLockExclusive((PULONG_PTR)v40 + 272);
      }
      FreeDCAttributesFastOpt(v24, EntryObject);
      HANDLELOCK::Pid((HANDLELOCK *)&v36, a3);
      v26 = (unsigned int)PsGetCurrentProcessId();
      HmgDecProcessHandleCountFastOpt((__int64)v24, v26 & 0xFFFFFFFC);
      v9 = 1;
      if ( v25 )
      {
        W32ReleasePushLockExclusive(v25);
      }
    }
    else
    {
      v27 = v11[2] & 0xFFFFFFFE;
      if ( v27 == -2147483630 )
      {
        HANDLELOCK::Pid((HANDLELOCK *)&v36, a3);
        v9 = 1;
      }
      else if ( !v27 && !a3 )
      {
        v9 = 1;
        goto LABEL_53;
      }
    }
    if ( a3 != -2147483630 )
    {
      goto LABEL_42;
    }
    if ( !v9 )
    {
LABEL_52:
      HIBYTE(v38) = 1;
    }
LABEL_53:
    HANDLELOCK::vUnlock((HANDLELOCK *)&v36);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v36);
  SEMOBJ<20>::vUnlock(&v41, v28, v29);
  if ( DcAttr )
  {
    HmgFreeDcAttr((__int64)DcAttr, v30, v31, v32);
  }
  return v9;
}
