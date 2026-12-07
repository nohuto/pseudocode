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

__int64 __fastcall HmgSetOwner(__int64 a1, unsigned int a2, char a3)
{
  unsigned int v4; // ebx
  unsigned int v6; // r15d
  int v7; // r14d
  __int64 v8; // r9
  __int64 v9; // rsi
  struct OBJECT *EntryObject; // rdi
  struct _GRETHREAD *CurrentThread; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v14; // esi
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int16 v21; // ax
  __int64 v22; // [rsp+20h] [rbp-20h] BYREF
  int v23; // [rsp+28h] [rbp-18h]
  char v24; // [rsp+2Dh] [rbp-13h]
  __int64 v25; // [rsp+30h] [rbp-10h]
  _ERESOURCE *v26; // [rsp+88h] [rbp+48h] BYREF

  v4 = a2;
  v6 = 0;
  v7 = 0;
  if ( a2 == -2147483646 )
  {
    v4 = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
  }
  SEMOBJ<20>::SEMOBJ<20>(&v26);
  HANDLELOCK::HANDLELOCK((__int64)&v22, a1, 1LL, v8);
  if ( v23 )
  {
    v9 = v22;
    if ( *(_BYTE *)(v22 + 14) == a3 && *(_WORD *)(v22 + 12) == WORD1(a1) )
    {
      EntryObject = GdiHandleManager::GetEntryObject(*(GdiHandleManager **)(v25 + 5672), *(_DWORD *)v22);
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
        v9 = v22;
LABEL_9:
        v6 = 1;
        v14 = *(_DWORD *)(v9 + 8) & 0xFFFFFFFE;
        if ( v7 )
        {
          v4 = (unsigned int)UMPDGetThreadClientPID((__int64)CurrentThread, 1LL, v12, v13);
        }
        if ( v14 != v4 )
        {
          v6 = HmgIncProcessHandleCountEx(v4, 0LL, v12, v13);
          if ( v6 )
          {
            HmgDecProcessHandleCount(v14, v18, v19, v20);
            HANDLELOCK::Pid((HANDLELOCK *)&v22, v4);
            if ( v4 )
            {
              if ( v4 != -2147483630
                && HmgIsGarbageCollectibleType(a3)
                && (*((_WORD *)EntryObject + 6) || *((_DWORD *)EntryObject + 2)) )
              {
                v21 = *((_WORD *)EntryObject + 7);
                if ( (v21 & 0x40) == 0 )
                {
                  *((_WORD *)EntryObject + 7) = v21 | 0x40;
                }
              }
            }
          }
        }
        goto LABEL_12;
      }
    }
    v24 = 1;
LABEL_12:
    HANDLELOCK::vUnlock((HANDLELOCK *)&v22);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v22);
  SEMOBJ<20>::vUnlock(&v26, v15, v16);
  return v6;
}
