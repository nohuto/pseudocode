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
        int a5)
{
  BOOL v6; // r15d
  unsigned int v7; // ebx
  unsigned int v9; // esi
  struct _DC_ATTR *DcAttr; // r14
  unsigned int *v11; // r13
  struct OBJECT *EntryObject; // rdi
  char v13; // bl
  unsigned int CurrentProcessId; // ebx
  unsigned int v15; // eax
  unsigned int v16; // ebx
  int v17; // ecx
  __int64 v18; // rcx
  unsigned __int64 CurrentProcessWin32Process; // rax
  unsigned int v20; // ebx
  GdiHandleManager **v21; // rsi
  struct W32_PUSH_LOCK *v22; // rbx
  unsigned int v23; // eax
  unsigned int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v29; // [rsp+28h] [rbp-49h] BYREF
  unsigned int *v30; // [rsp+30h] [rbp-41h] BYREF
  int v31; // [rsp+38h] [rbp-39h]
  __int16 v32; // [rsp+3Ch] [rbp-35h]
  struct Gre::Base::SESSION_GLOBALS *v33; // [rsp+40h] [rbp-31h]
  struct Gre::Base::SESSION_GLOBALS *v34; // [rsp+50h] [rbp-21h]
  _ERESOURCE *v35; // [rsp+58h] [rbp-19h] BYREF
  __int64 v36; // [rsp+60h] [rbp-11h] BYREF
  char v37; // [rsp+68h] [rbp-9h]
  struct _RECTL v38; // [rsp+70h] [rbp-1h] BYREF

  v34 = a1;
  v6 = a4 == 0;
  v7 = (unsigned int)a2;
  v9 = 0;
  DcAttr = 0LL;
  if ( a3 == -2147483646 && !a4 )
  {
    DcAttr = (struct _DC_ATTR *)HmgAllocateDcAttr();
  }
  v35 = (_ERESOURCE *)(*(_QWORD *)a1 + 1512LL);
  GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>((__int64)a1, v35);
  v30 = 0LL;
  v31 = 0;
  v32 = 0;
  v33 = a1;
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v30, (unsigned __int16)v7 | (v7 >> 8) & 0xFF0000, 1);
  if ( v31 )
  {
    v11 = v30;
    EntryObject = GdiHandleManager::GetEntryObject(*((GdiHandleManager **)v33 + 709), *v30);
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
      v11 = v30;
    }
    if ( a3 != -2147483630 )
    {
      if ( (v11[2] & 0xFFFFFFFE) == 0x80000012 )
      {
        RIMLockShared((PULONG_PTR)EntryObject + 139);
        v13 = GrepValidateVisRgn(EntryObject, *((struct REGION **)EntryObject + 142), (struct ERECTL *)&v38);
        CPushLock::ReleaseLock((PULONG_PTR)EntryObject + 139);
        if ( !v13 )
        {
          DC::AcquireDcVisRgnExclusive(EntryObject, (__int64)&v36);
          v29 = *((_QWORD *)EntryObject + 142);
          if ( v29 )
          {
            RGNOBJ::vSet((RGNOBJ *)&v29, &v38);
          }
          if ( v37 )
          {
            CPushLock::ReleaseLock((PULONG_PTR)(v36 + 1112));
          }
        }
      }
      if ( a3 )
      {
        if ( a3 == -2147483646 )
        {
          CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
          v15 = v11[2] & 0xFFFFFFFE;
          v16 = CurrentProcessId & 0xFFFFFFFC;
          if ( v15 == v16 || v15 == -2147483630 || !v15 )
          {
            v17 = 0;
            v9 = 1;
            if ( v15 != v16 )
            {
              v9 = HmgIncProcessHandleCountEx(v16, a5);
              if ( v9 )
              {
                v17 = 1;
              }
              else
              {
                if ( !a4 )
                {
                  goto LABEL_42;
                }
                CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v18);
                if ( CurrentProcessWin32Process )
                {
                  CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
                }
                GreIncQuotaCount((struct _W32PROCESS *)CurrentProcessWin32Process);
                v17 = 1;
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
              HANDLELOCK::Pid((HANDLELOCK *)&v30, v16);
              goto LABEL_42;
            }
            if ( a4 )
            {
              goto LABEL_32;
            }
            v9 = 0;
            if ( v17 )
            {
              HmgDecProcessHandleCount(v16);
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
    v20 = v11[2] & 0xFFFFFFFE;
    if ( v20 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
    {
      v21 = (GdiHandleManager **)v34;
      v22 = (struct Gre::Base::SESSION_GLOBALS *)((char *)v34 + 2176);
      if ( v34 != (struct Gre::Base::SESSION_GLOBALS *)-2176LL )
      {
        GreEnterCriticalRegionAndAcquirePushLockExclusive((PULONG_PTR)v34 + 272);
      }
      FreeDCAttributesFastOpt(v21, EntryObject);
      HANDLELOCK::Pid((HANDLELOCK *)&v30, a3);
      v23 = (unsigned int)PsGetCurrentProcessId();
      HmgDecProcessHandleCountFastOpt((__int64)v21, v23 & 0xFFFFFFFC);
      v9 = 1;
      if ( v22 )
      {
        W32ReleasePushLockExclusive(v22);
      }
    }
    else
    {
      v24 = v11[2] & 0xFFFFFFFE;
      if ( v24 == -2147483630 )
      {
        HANDLELOCK::Pid((HANDLELOCK *)&v30, a3);
        v9 = 1;
      }
      else if ( !v24 && !a3 )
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
      HIBYTE(v32) = 1;
    }
LABEL_53:
    HANDLELOCK::vUnlock((HANDLELOCK *)&v30);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v30);
  SEMOBJ<20>::vUnlock(&v35, v25, v26);
  if ( DcAttr )
  {
    HmgFreeDcAttr((__int64)DcAttr);
  }
  return v9;
}
