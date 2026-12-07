/*
 * XREFs of ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 * Callers:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?bLock@DEVLOCKOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?GrepCreateCompatibleDC@@YAPEAUHDC__@@AEAVOPTAPIDCOBJ@@@Z
 *     ?vCleanupDCs@@YAXK@Z
 * Callees:
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 *     ?GreDecodeUserModePointer@@YAPEAXPEAX@Z
 *     ?GrepAuditBehaviorRestrictionViolations@@YA_NW4GreBehaviorRestriction@@@Z
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?GrepGetCurrentProcessBehaviorRestriction@@YA?AW4GreBehaviorRestriction@@XZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?ReportOverflow@OBJECT@@QEAAXK@Z
 *     ?SaveAttributes@DC@@QEAAHPEAU_DC_ATTR@@@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

void __fastcall XDCOBJ::vLock(XDCOBJ *this, HDC a2)
{
  __int16 v2; // r14d^2
  int v3; // r12d
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int *v9; // r15
  struct _KTHREAD *CurrentThread; // r14
  unsigned __int64 v11; // rdx
  __int64 v12; // r11
  __int64 v13; // r10
  unsigned int v14; // r9d
  unsigned int v15; // ecx
  __int64 v16; // r10
  __int64 v17; // rax
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v20; // r8
  unsigned int v21; // ecx
  __int64 v22; // r10
  __int16 v23; // ax
  unsigned __int64 v24; // rdx
  __int64 v25; // rdi
  unsigned int v26; // r8d
  __int64 v27; // r10
  unsigned int v28; // r9d
  unsigned int v29; // ecx
  __int64 v30; // r11
  __int64 v31; // rax
  __int64 v32; // r9
  unsigned int v33; // r8d
  unsigned int v34; // ecx
  __int64 v35; // r10
  _DWORD *v36; // rax
  unsigned int v37; // edx
  __int64 v38; // r8
  __int64 v39; // r10
  unsigned int v40; // r9d
  unsigned int v41; // ecx
  __int64 v42; // r11
  __int64 v43; // rax
  __int64 v44; // r9
  unsigned int v45; // r8d
  unsigned int v46; // ecx
  __int64 v47; // r10
  struct OBJECT *v48; // rdx
  struct _ENTRY *EntryFromObject; // rax
  struct _DC_ATTR *v50; // rax
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // r9
  unsigned int v54; // edx
  __int64 v55; // rcx
  int v56; // eax
  int v57; // eax
  __int64 v58; // rcx
  int v59; // edx
  __int64 v60; // r8
  int v61; // ebx
  unsigned int *v62; // [rsp+30h] [rbp-20h] BYREF
  int v63; // [rsp+38h] [rbp-18h]
  __int16 v64; // [rsp+3Ch] [rbp-14h]
  __int64 v65; // [rsp+40h] [rbp-10h]

  v2 = WORD1(a2);
  v3 = *((_DWORD *)this + 8);
  v65 = *((_QWORD *)this + 2);
  v62 = 0LL;
  v63 = 0;
  v5 = 0LL;
  v64 = 0;
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v62, (unsigned __int16)a2 | ((unsigned int)a2 >> 8) & 0xFF0000, v3);
  if ( !v63 )
  {
    goto LABEL_66;
  }
  v9 = v62;
  if ( *((_BYTE *)v62 + 14) != 1 || *((_WORD *)v62 + 6) != v2 )
  {
    if ( (v3 & 8) != 0 )
    {
      v60 = 4LL;
      goto LABEL_106;
    }
LABEL_98:
    HIBYTE(v64) = 1;
    goto LABEL_30;
  }
  if ( (v3 & 2) != 0 && (*((_BYTE *)v62 + 15) & 0x20) == 0 )
  {
    if ( (v3 & 8) != 0 )
    {
      v60 = 3LL;
LABEL_106:
      GrepCaptureLiveMemoryDump(0x190u, 56LL, v60, 0LL, 0LL, 0);
      goto LABEL_98;
    }
    goto LABEL_98;
  }
  CurrentThread = KeGetCurrentThread();
  v9 = v62;
  v11 = *v62;
  v12 = *(_QWORD *)(v65 + 5672);
  if ( (unsigned int)v11 >= 0x10000 )
  {
    if ( *(_DWORD *)v12 <= 0x10000u )
    {
      v11 = (unsigned __int16)v11;
    }
    else
    {
      v13 = *(_QWORD *)(v12 + 16);
      v14 = *(_DWORD *)(v13 + 2056);
      if ( (unsigned __int16)v11 >= v14 + ((*(unsigned __int16 *)(v13 + 2) + 0xFFFF) << 16) )
      {
        v18 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v11 >= v14 )
        {
          v15 = (((unsigned __int16)v11 - v14) >> 16) + 1;
        }
        else
        {
          v15 = 0;
        }
        v16 = *(_QWORD *)(v13 + 8LL * v15 + 8);
        if ( v15 )
        {
          v17 = (unsigned __int16)v11 + ((1 - v15) << 16) - v14;
        }
        else
        {
          v17 = (unsigned __int16)v11;
        }
        v18 = 0LL;
        if ( (unsigned int)v17 < *(_DWORD *)(v16 + 20) )
        {
          v18 = *(_QWORD *)v16 + 24 * v17;
        }
      }
      if ( *(unsigned __int8 *)(v18 + 13) == WORD1(v11) )
      {
        v11 = (unsigned __int16)v11;
      }
    }
  }
  v19 = *(_QWORD *)(v12 + 16);
  v20 = *(unsigned int *)(v19 + 2056);
  if ( (unsigned int)v11 < (unsigned int)v20 + ((*(unsigned __int16 *)(v19 + 2) + 0xFFFF) << 16) )
  {
    if ( (unsigned int)v11 >= (unsigned int)v20 )
    {
      v21 = ((unsigned int)(v11 - v20) >> 16) + 1;
    }
    else
    {
      v21 = 0;
    }
    v22 = *(_QWORD *)(v19 + 8LL * v21 + 8);
    if ( v21 )
    {
      v11 = ((1 - v21) << 16) - (unsigned int)v20 + (unsigned int)v11;
    }
    if ( (unsigned int)v11 < *(_DWORD *)(v22 + 20) )
    {
      v5 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v22 + 24) + 8 * (v11 >> 8)) + 16LL * (unsigned __int8)v11 + 8);
    }
  }
  v23 = *(_WORD *)(v5 + 12);
  if ( v23 )
  {
    if ( *(struct _KTHREAD **)(v5 + 16) != CurrentThread )
    {
      if ( (v3 & 8) != 0 )
      {
        GrepCaptureLiveMemoryDump(0x190u, 56LL, 7LL, 0LL, 0LL, 0);
      }
      v5 = 0LL;
      goto LABEL_98;
    }
    if ( v23 == -1 )
    {
      OBJECT::ReportOverflow((OBJECT *)v5, 1LL, v20, v19);
    }
  }
  ++*(_WORD *)(v5 + 12);
  *(_QWORD *)(v5 + 16) = CurrentThread;
LABEL_30:
  v24 = *v9;
  v25 = *(_QWORD *)(v65 + 5672);
  if ( (unsigned int)v24 >= 0x10000 )
  {
    v26 = (unsigned __int16)v24;
    if ( *(_DWORD *)v25 <= 0x10000u )
    {
      v24 = (unsigned __int16)v24;
    }
    else
    {
      v27 = *(_QWORD *)(v25 + 16);
      v28 = *(_DWORD *)(v27 + 2056);
      if ( (unsigned __int16)v24 >= v28 + ((*(unsigned __int16 *)(v27 + 2) + 0xFFFF) << 16) )
      {
        v31 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v24 >= v28 )
        {
          v29 = (((unsigned __int16)v24 - v28) >> 16) + 1;
        }
        else
        {
          v29 = 0;
        }
        v30 = *(_QWORD *)(v27 + 8LL * v29 + 8);
        if ( v29 )
        {
          v26 = ((1 - v29) << 16) - v28 + (unsigned __int16)v24;
        }
        v31 = 0LL;
        if ( v26 < *(_DWORD *)(v30 + 20) )
        {
          v31 = *(_QWORD *)v30 + 24LL * v26;
        }
      }
      if ( *(unsigned __int8 *)(v31 + 13) == WORD1(v24) )
      {
        v24 = (unsigned __int16)v24;
      }
    }
  }
  v32 = *(_QWORD *)(v25 + 16);
  v33 = *(_DWORD *)(v32 + 2056);
  if ( (unsigned int)v24 >= v33 + ((*(unsigned __int16 *)(v32 + 2) + 0xFFFF) << 16) )
  {
    goto LABEL_91;
  }
  if ( (unsigned int)v24 >= v33 )
  {
    v34 = (((unsigned int)v24 - v33) >> 16) + 1;
  }
  else
  {
    v34 = 0;
  }
  v35 = *(_QWORD *)(v32 + 8LL * v34 + 8);
  if ( v34 )
  {
    v24 = ((1 - v34) << 16) - v33 + (unsigned int)v24;
  }
  if ( (unsigned int)v24 >= *(_DWORD *)(v35 + 20) )
  {
LABEL_91:
    v36 = 0LL;
  }
  else
  {
    v36 = *(_DWORD **)(*(_QWORD *)(**(_QWORD **)(v35 + 24) + 8 * (v24 >> 8)) + 16LL * (unsigned __int8)v24 + 8);
  }
  v37 = (unsigned __int16)*v36 | (*v36 >> 8) & 0xFF0000;
  if ( v37 >= 0x10000 )
  {
    v38 = (unsigned __int16)*v36;
    if ( *(_DWORD *)v25 <= 0x10000u )
    {
      v37 = (unsigned __int16)*v36;
    }
    else
    {
      v39 = *(_QWORD *)(v25 + 16);
      v40 = *(_DWORD *)(v32 + 2056);
      if ( (unsigned __int16)*v36 >= v40 + ((*(unsigned __int16 *)(v39 + 2) + 0xFFFF) << 16) )
      {
        v43 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)*v36 >= v40 )
        {
          v41 = (((unsigned __int16)*v36 - v40) >> 16) + 1;
        }
        else
        {
          v41 = 0;
        }
        v42 = *(_QWORD *)(v39 + 8LL * v41 + 8);
        if ( v41 )
        {
          v38 = ((1 - v41) << 16) - v40 + (unsigned __int16)*v36;
        }
        v43 = 0LL;
        if ( (unsigned int)v38 < *(_DWORD *)(v42 + 20) )
        {
          v43 = *(_QWORD *)v42 + 24 * v38;
        }
      }
      if ( *(unsigned __int8 *)(v43 + 13) == HIWORD(v37) )
      {
        v37 = (unsigned __int16)v37;
      }
    }
  }
  v44 = *(_QWORD *)(v25 + 16);
  v45 = *(_DWORD *)(v44 + 2056);
  if ( v37 < v45 + ((*(unsigned __int16 *)(v44 + 2) + 0xFFFF) << 16) )
  {
    if ( v37 >= v45 )
    {
      v46 = ((v37 - v45) >> 16) + 1;
    }
    else
    {
      v46 = 0;
    }
    v47 = *(_QWORD *)(v44 + 8LL * v46 + 8);
    if ( v46 )
    {
      v37 += ((1 - v46) << 16) - v45;
    }
    *(_BYTE *)(*(_QWORD *)v47 + 24LL * v37 + 6) = 0;
    ExReleasePushLockExclusiveEx(
      (PULONG_PTR)(*(_QWORD *)(**(_QWORD **)(v47 + 24) + 8 * ((unsigned __int64)v37 >> 8)) + 16LL * (unsigned __int8)v37),
      0);
    KeLeaveCriticalRegion();
  }
  v63 = 0;
  v62 = 0LL;
  KeLeaveCriticalRegion();
LABEL_66:
  *(_QWORD *)this = v5;
  if ( v5 )
  {
    if ( (*((_DWORD *)this + 8) & 2) != 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v5 + 48) + 40LL) & 0x8000) == 0
        || (v61 = *(_DWORD *)(v5 + 2112), v61 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC)) )
      {
        OBJECT::InterlockedDecrementExclusiveLockCount(*(OBJECT **)this, v6, v7, v8);
        *(_QWORD *)this = 0LL;
      }
    }
    else if ( *(_DWORD *)(v5 + 2112) )
    {
      *(_DWORD *)(v5 + 2112) = 0;
    }
  }
  else if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction() != 1 )
  {
    GrepAuditBehaviorRestrictionViolations(1);
  }
  v48 = *(struct OBJECT **)this;
  if ( *(_QWORD *)this )
  {
    if ( (*((_DWORD *)v48 + 11) & 2) == 0 )
    {
      if ( (*((_DWORD *)this + 8) & 2) == 0 )
      {
        EntryFromObject = GdiHandleManager::GetEntryFromObject(
                            *(GdiHandleManager **)(*((_QWORD *)this + 2) + 5672LL),
                            v48);
        if ( EntryFromObject )
        {
          v50 = (struct _DC_ATTR *)GreDecodeUserModePointer(*((void **)EntryFromObject + 2));
          if ( v50 )
          {
            if ( !(unsigned int)DC::SaveAttributes(*(DC **)this, v50) )
            {
              OBJECT::InterlockedDecrementExclusiveLockCount(*(OBJECT **)this, v51, v52, v53);
              *(_QWORD *)this = 0LL;
              return;
            }
          }
        }
      }
      *(_DWORD *)(*(_QWORD *)this + 44LL) |= 2u;
      *((_DWORD *)this + 2) = 1;
    }
    v58 = *(_QWORD *)this;
    v59 = *(_DWORD *)(*(_QWORD *)this + 520LL);
    if ( (v59 & 4) != 0 )
    {
      v54 = v59 & 0xFFFFFFFB;
      *(_DWORD *)(v58 + 520) = v54;
      v55 = *(_QWORD *)(v58 + 976);
      v56 = *(_DWORD *)(v55 + 340);
      if ( (v54 & 1) != 0 )
      {
        v57 = v56 | 0x16090;
      }
      else
      {
        v57 = v56 | 0x6090;
      }
      *(_DWORD *)(v55 + 340) = v57;
    }
  }
}
