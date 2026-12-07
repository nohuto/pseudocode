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

__int64 __fastcall bDeleteBrush(struct HOBJ__ *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r15d
  __int64 v6; // rbx
  unsigned int v7; // r13d
  int v8; // esi
  _DWORD *v9; // r12
  unsigned int *v11; // r12
  int v12; // edx
  int v13; // eax
  __int64 v14; // rcx
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v15; // rdx
  __int64 v16; // rax
  void *v17; // rcx
  char *v18; // rcx
  unsigned int *v19; // [rsp+38h] [rbp-A0h] BYREF
  int v20; // [rsp+40h] [rbp-98h]
  __int16 v21; // [rsp+44h] [rbp-94h]
  __int64 v22; // [rsp+48h] [rbp-90h]
  _DWORD *v24; // [rsp+60h] [rbp-78h]
  struct OBJECT *EntryObject; // [rsp+68h] [rbp-70h]
  _QWORD v26[13]; // [rsp+70h] [rbp-68h] BYREF
  int v27; // [rsp+E8h] [rbp+10h]

  v27 = a2;
  v4 = a3;
  v6 = 0LL;
  v7 = 1;
  v8 = 1;
  v9 = 0LL;
  if ( !(_DWORD)a2 )
  {
    v19 = 0LL;
    v20 = 0;
    v21 = 0;
    v22 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
    HANDLELOCK::bLockHobj((HANDLELOCK *)&v19, a1, 16);
    if ( !v20 )
    {
LABEL_18:
      HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v19);
      goto LABEL_2;
    }
    v11 = v19;
    EntryObject = GdiHandleManager::GetEntryObject(*(GdiHandleManager **)(v22 + 5672), *v19);
    v9 = (_DWORD *)GreDecodeUserModePointer(*((void **)v11 + 2));
    v24 = v9;
    if ( (unsigned int)HANDLELOCK::ShareCount((HANDLELOCK *)&v19) )
    {
      **((_DWORD **)EntryObject + 6) = 2;
      HIBYTE(v21) = 1;
    }
    else
    {
      if ( !v9 )
      {
LABEL_15:
        if ( v7 )
        {
          HANDLELOCK::vUnlock((HANDLELOCK *)&v19);
        }
        v7 = 1;
        goto LABEL_18;
      }
      if ( !(*v9 & 1) )
      {
        v12 = *((_DWORD *)EntryObject + 10) & 0x400;
        if ( (*((_DWORD *)EntryObject + 10) & 0x10) != 0
          && (!v12 || ((unsigned int)a1 & 0x7F0000) != 0x500000)
          && (unsigned int)bPEBCacheHandle(v12 != 0, v9, v19, (HANDLELOCK *)&v19, 0LL) )
        {
          v8 = 0;
        }
        v7 = v8;
        goto LABEL_15;
      }
    }
    v8 = 0;
    goto LABEL_15;
  }
LABEL_2:
  if ( !v8 )
  {
    return v7;
  }
  if ( v4 )
  {
    if ( v4 != 1 )
    {
      goto LABEL_21;
    }
    v16 = HmgRemoveObjectImpl(a1, 0LL, 1LL, 2LL, 16, 0LL);
  }
  else
  {
    v16 = HmgRemoveObject((__int64)a1, 0LL, 0LL, 0LL, 16, 0LL);
  }
  v6 = v16;
LABEL_21:
  if ( v6 )
  {
    v13 = *(_DWORD *)(v6 + 40);
    if ( (v13 & 0x400) != 0 )
    {
      v18 = *(char **)(v6 + 152);
      if ( v18 )
      {
        if ( (v13 & 0x4000) == 0 )
        {
          GreDeleteFastMutex(v18);
        }
      }
    }
    v14 = *(_QWORD *)(v6 + 24);
    if ( v14 )
    {
      bDeleteSurface(v14);
    }
    if ( *(_DWORD *)(v6 + 100) != -1 )
    {
      a3 = *(unsigned int *)(v6 + 40);
      if ( (int)a3 >= 0 )
      {
        v17 = *(void **)(v6 + 120);
        a3 &= 0x40000000u;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v17, 0xFFFFFFFF) == 1 )
        {
          RBRUSH::vFreeOrCacheRBrush(v17, a3 != 0);
        }
        *(_QWORD *)(v6 + 120) = 0LL;
      }
    }
    if ( (*(_DWORD *)(v6 + 40) & 0x80u) != 0 )
    {
      BRUSH::vDeleteIcmDIBs((BRUSH *)v6, a2, a3, a4);
    }
    v15 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v6 + 136);
    if ( v15 )
    {
      ReleaseReferenceCountedObjectHandle(2LL, v15, a3, a4);
    }
    FreeBrushMemory((unsigned int *)v6, (__int64)v15, a3, a4);
    if ( !v27 && v9 )
    {
      HmgFreeObjectAttr((__int64)v9);
    }
  }
  else
  {
    BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v26, (__int64)a1);
    if ( !v26[0] || (*(_DWORD *)(v26[0] + 40LL) & 0x200) == 0 )
    {
      v7 = 0;
    }
    BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v26);
  }
  return v7;
}
