/*
 * XREFs of bDeleteBrush
 * Callers:
 *     ??$vGarbageCollectObject@VBRUSHSELOBJGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??1BRUSHMEMOBJ@@QEAA@XZ
 *     ?DEC_SHARE_REF_CNT_LAZY0_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVBRUSH@@@Z
 *     ?vCleanupBrushes@@YAXK@Z
 *     bInitBrush
 *     bInitBRUSHOBJ
 *     GreCreatePatternBrushInternal
 *     GreDeleteObject
 *     hCreateSolidBrushInternal
 *     NtGdiDeleteObjectApp
 * Callees:
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??1BRUSHSELOBJ@@QEAA@XZ
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?bLockHobj@HANDLELOCK@@QEAAHPEAUHOBJ__@@E@Z
 *     ?FreeBrushMemory@@YAXPEAVBRUSH@@@Z
 *     ?GetEntryObject@GdiHandleManager@@QEAAPEAVOBJECT@@I@Z
 *     ?GreDecodeUserModePointer@@YAPEAXPEAX@Z
 *     ?HmgRemoveObjectImpl@@YAPEAXPEAUHOBJ__@@JJKEPEAK@Z
 *     ?ReleaseReferenceCountedObjectHandle@@YAXW4ReferenceTrackerCountedType@@PEAX@Z
 *     ?ShareCount@HANDLELOCK@@QEAAKXZ
 *     ?vDeleteIcmDIBs@BRUSH@@QEAAXXZ
 *     ?vFreeOrCacheRBrush@RBRUSH@@QEAAXW4RBTYPE@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     bDeleteSurface
 *     bPEBCacheHandle
 *     GreDeleteFastMutex
 *     HmgFreeObjectAttr
 *     HmgRemoveObject
 */

__int64 __fastcall bDeleteBrush(struct HOBJ__ *a1, int a2, int a3)
{
  __int64 v5; // rbx
  unsigned int v6; // r13d
  int v7; // esi
  _DWORD *v8; // r12
  unsigned int *v10; // r12
  int v11; // edx
  int v12; // eax
  __int64 v13; // rcx
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v14; // rdx
  __int64 v15; // rax
  int v16; // r8d
  void *v17; // rcx
  int v18; // r8d
  char *v19; // rcx
  unsigned int *v20; // [rsp+38h] [rbp-A0h] BYREF
  int v21; // [rsp+40h] [rbp-98h]
  __int16 v22; // [rsp+44h] [rbp-94h]
  __int64 v23; // [rsp+48h] [rbp-90h]
  _DWORD *v25; // [rsp+60h] [rbp-78h]
  struct OBJECT *EntryObject; // [rsp+68h] [rbp-70h]
  _QWORD v27[13]; // [rsp+70h] [rbp-68h] BYREF

  v5 = 0LL;
  v6 = 1;
  v7 = 1;
  v8 = 0LL;
  if ( !a2 )
  {
    v20 = 0LL;
    v21 = 0;
    v22 = 0;
    v23 = *(_QWORD *)(W32GetSessionState(a1) + 88);
    HANDLELOCK::bLockHobj((HANDLELOCK *)&v20, a1, 16);
    if ( !v21 )
    {
LABEL_18:
      HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v20);
      goto LABEL_2;
    }
    v10 = v20;
    EntryObject = GdiHandleManager::GetEntryObject(*(GdiHandleManager **)(v23 + 5672), *v20);
    v8 = (_DWORD *)GreDecodeUserModePointer(*((void **)v10 + 2));
    v25 = v8;
    if ( (unsigned int)HANDLELOCK::ShareCount((HANDLELOCK *)&v20) )
    {
      **((_DWORD **)EntryObject + 6) = 2;
      HIBYTE(v22) = 1;
    }
    else
    {
      if ( !v8 )
      {
LABEL_15:
        if ( v6 )
        {
          HANDLELOCK::vUnlock((HANDLELOCK *)&v20);
        }
        v6 = 1;
        goto LABEL_18;
      }
      if ( !(*v8 & 1) )
      {
        v11 = *((_DWORD *)EntryObject + 10) & 0x400;
        if ( (*((_DWORD *)EntryObject + 10) & 0x10) != 0
          && (!v11 || ((unsigned int)a1 & 0x7F0000) != 0x500000)
          && (unsigned int)bPEBCacheHandle(v11 != 0, v8, v20, (HANDLELOCK *)&v20, 0LL) )
        {
          v7 = 0;
        }
        v6 = v7;
        goto LABEL_15;
      }
    }
    v7 = 0;
    goto LABEL_15;
  }
LABEL_2:
  if ( !v7 )
  {
    return v6;
  }
  if ( a3 )
  {
    if ( a3 != 1 )
    {
      goto LABEL_21;
    }
    v15 = HmgRemoveObjectImpl(a1, 0, 1, 2, 16, 0LL);
  }
  else
  {
    v15 = HmgRemoveObject((__int64)a1, 0, 0, 0, 16, 0LL);
  }
  v5 = v15;
LABEL_21:
  if ( v5 )
  {
    v12 = *(_DWORD *)(v5 + 40);
    if ( (v12 & 0x400) != 0 )
    {
      v19 = *(char **)(v5 + 152);
      if ( v19 )
      {
        if ( (v12 & 0x4000) == 0 )
        {
          GreDeleteFastMutex(v19);
        }
      }
    }
    v13 = *(_QWORD *)(v5 + 24);
    if ( v13 )
    {
      bDeleteSurface(v13);
    }
    if ( *(_DWORD *)(v5 + 100) != -1 )
    {
      v16 = *(_DWORD *)(v5 + 40);
      if ( v16 >= 0 )
      {
        v17 = *(void **)(v5 + 120);
        v18 = v16 & 0x40000000;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v17, 0xFFFFFFFF) == 1 )
        {
          RBRUSH::vFreeOrCacheRBrush(v17, v18 != 0);
        }
        *(_QWORD *)(v5 + 120) = 0LL;
      }
    }
    if ( (*(_DWORD *)(v5 + 40) & 0x80u) != 0 )
    {
      BRUSH::vDeleteIcmDIBs((BRUSH *)v5);
    }
    v14 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v5 + 136);
    if ( v14 )
    {
      ReleaseReferenceCountedObjectHandle(2LL, v14);
    }
    FreeBrushMemory((unsigned int *)v5);
    if ( !a2 && v8 )
    {
      HmgFreeObjectAttr((__int64)v8);
    }
  }
  else
  {
    BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v27, (__int64)a1);
    if ( !v27[0] || (*(_DWORD *)(v27[0] + 40LL) & 0x200) == 0 )
    {
      v6 = 0;
    }
    BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v27);
  }
  return v6;
}
