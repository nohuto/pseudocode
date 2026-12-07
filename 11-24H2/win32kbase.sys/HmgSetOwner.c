/*
 * XREFs of HmgSetOwner
 * Callers:
 *     ?GreCreateBitmapInternal@@YAPEAUHBITMAP__@@HHIIAEAV?$umptr_r@E@@@Z
 *     ?MultiUserGreCleanupHmgRemoveAllLocks@@YAXE@Z
 *     ?vGlobal@BRUSHMEMOBJ@@QEAAXXZ
 *     bInitBMOBJ
 *     bInitBrush
 *     bInitBRUSHOBJ
 *     bInitICM
 *     bInitPALOBJ
 *     GreMakeBitmapNonStock
 *     GreSetBitmapOwner
 *     GreSetPaletteOwner
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?GetEntryObject@GdiHandleManager@@QEAAPEAVOBJECT@@I@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?Pid@HANDLELOCK@@QEAAXK@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     HmgDecProcessHandleCount
 *     HmgIncProcessHandleCountEx
 *     HmgIsGarbageCollectibleType
 *     UMPDGetThreadClientPID
 */

__int64 __fastcall HmgSetOwner(unsigned int a1, unsigned int a2, char a3)
{
  unsigned int v4; // ebx
  unsigned int v6; // r15d
  int v7; // r14d
  __int64 v8; // rsi
  struct OBJECT *EntryObject; // rdi
  struct _GRETHREAD *CurrentThread; // rax
  unsigned int v11; // esi
  __int64 v12; // rdx
  __int64 v13; // r8
  __int16 v15; // ax
  __int64 v16; // [rsp+20h] [rbp-20h] BYREF
  int v17; // [rsp+28h] [rbp-18h]
  char v18; // [rsp+2Dh] [rbp-13h]
  __int64 v19; // [rsp+30h] [rbp-10h]
  _ERESOURCE *v20; // [rsp+88h] [rbp+48h] BYREF

  v4 = a2;
  v6 = 0;
  v7 = 0;
  if ( a2 == -2147483646 )
  {
    v4 = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
  }
  SEMOBJ<20>::SEMOBJ<20>(&v20);
  HANDLELOCK::HANDLELOCK((__int64)&v16, a1, 1);
  if ( v17 )
  {
    v8 = v16;
    if ( *(_BYTE *)(v16 + 14) == a3 && *(_WORD *)(v16 + 12) == HIWORD(a1) )
    {
      EntryObject = GdiHandleManager::GetEntryObject(*(GdiHandleManager **)(v19 + 5672), *(_DWORD *)v16);
      CurrentThread = GreGetCurrentThread();
      if ( CurrentThread && *((_QWORD *)CurrentThread + 8) && v4 )
      {
        v7 = 1;
      }
      if ( !*((_WORD *)EntryObject + 6) )
      {
        goto LABEL_9;
      }
      if ( *((struct _KTHREAD **)EntryObject + 2) == KeGetCurrentThread() || v7 )
      {
        v8 = v16;
LABEL_9:
        v6 = 1;
        v11 = *(_DWORD *)(v8 + 8) & 0xFFFFFFFE;
        if ( v7 )
        {
          v4 = (unsigned int)UMPDGetThreadClientPID((__int64)CurrentThread);
        }
        if ( v11 != v4 )
        {
          v6 = HmgIncProcessHandleCountEx(v4, 0);
          if ( v6 )
          {
            HmgDecProcessHandleCount(v11);
            HANDLELOCK::Pid((HANDLELOCK *)&v16, v4);
            if ( v4 )
            {
              if ( v4 != -2147483630
                && HmgIsGarbageCollectibleType(a3)
                && (*((_WORD *)EntryObject + 6) || *((_DWORD *)EntryObject + 2)) )
              {
                v15 = *((_WORD *)EntryObject + 7);
                if ( (v15 & 0x40) == 0 )
                {
                  *((_WORD *)EntryObject + 7) = v15 | 0x40;
                }
              }
            }
          }
        }
        goto LABEL_12;
      }
    }
    v18 = 1;
LABEL_12:
    HANDLELOCK::vUnlock((HANDLELOCK *)&v16);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v16);
  SEMOBJ<20>::vUnlock(&v20, v12, v13);
  return v6;
}
