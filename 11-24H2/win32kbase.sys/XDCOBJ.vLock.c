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
  unsigned int *v6; // r15
  struct _KTHREAD *CurrentThread; // r14
  unsigned __int64 v8; // rdx
  __int64 v9; // r11
  __int64 v10; // r10
  unsigned int v11; // r9d
  unsigned int v12; // ecx
  __int64 v13; // r10
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // r9
  unsigned int v17; // r8d
  unsigned int v18; // ecx
  __int64 v19; // r10
  __int16 v20; // ax
  unsigned __int64 v21; // rdx
  __int64 v22; // rdi
  unsigned int v23; // r8d
  __int64 v24; // r10
  unsigned int v25; // r9d
  unsigned int v26; // ecx
  __int64 v27; // r11
  __int64 v28; // rax
  __int64 v29; // r9
  unsigned int v30; // r8d
  unsigned int v31; // ecx
  __int64 v32; // r10
  _DWORD *v33; // rax
  unsigned int v34; // edx
  __int64 v35; // r8
  __int64 v36; // r10
  unsigned int v37; // r9d
  unsigned int v38; // ecx
  __int64 v39; // r11
  __int64 v40; // rax
  __int64 v41; // r9
  unsigned int v42; // r8d
  unsigned int v43; // ecx
  __int64 v44; // r10
  struct OBJECT *v45; // rdx
  struct _ENTRY *EntryFromObject; // rax
  struct _DC_ATTR *v47; // rax
  unsigned int v48; // edx
  __int64 v49; // rcx
  int v50; // eax
  int v51; // eax
  __int64 v52; // rcx
  int v53; // edx
  __int64 v54; // r8
  int v55; // ebx
  unsigned int *v56; // [rsp+30h] [rbp-20h] BYREF
  int v57; // [rsp+38h] [rbp-18h]
  __int16 v58; // [rsp+3Ch] [rbp-14h]
  __int64 v59; // [rsp+40h] [rbp-10h]

  v2 = WORD1(a2);
  v3 = *((_DWORD *)this + 8);
  v59 = *((_QWORD *)this + 2);
  v56 = 0LL;
  v57 = 0;
  v5 = 0LL;
  v58 = 0;
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v56, (unsigned __int16)a2 | ((unsigned int)a2 >> 8) & 0xFF0000, v3);
  if ( !v57 )
  {
    goto LABEL_66;
  }
  v6 = v56;
  if ( *((_BYTE *)v56 + 14) != 1 || *((_WORD *)v56 + 6) != v2 )
  {
    if ( (v3 & 8) != 0 )
    {
      v54 = 4LL;
      goto LABEL_106;
    }
LABEL_98:
    HIBYTE(v58) = 1;
    goto LABEL_30;
  }
  if ( (v3 & 2) != 0 && (*((_BYTE *)v56 + 15) & 0x20) == 0 )
  {
    if ( (v3 & 8) != 0 )
    {
      v54 = 3LL;
LABEL_106:
      GrepCaptureLiveMemoryDump(0x190u, 56LL, v54, 0LL, 0LL, 0);
      goto LABEL_98;
    }
    goto LABEL_98;
  }
  CurrentThread = KeGetCurrentThread();
  v6 = v56;
  v8 = *v56;
  v9 = *(_QWORD *)(v59 + 5672);
  if ( (unsigned int)v8 >= 0x10000 )
  {
    if ( *(_DWORD *)v9 <= 0x10000u )
    {
      v8 = (unsigned __int16)v8;
    }
    else
    {
      v10 = *(_QWORD *)(v9 + 16);
      v11 = *(_DWORD *)(v10 + 2056);
      if ( (unsigned __int16)v8 >= v11 + ((*(unsigned __int16 *)(v10 + 2) + 0xFFFF) << 16) )
      {
        v15 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v8 >= v11 )
        {
          v12 = (((unsigned __int16)v8 - v11) >> 16) + 1;
        }
        else
        {
          v12 = 0;
        }
        v13 = *(_QWORD *)(v10 + 8LL * v12 + 8);
        if ( v12 )
        {
          v14 = (unsigned __int16)v8 + ((1 - v12) << 16) - v11;
        }
        else
        {
          v14 = (unsigned __int16)v8;
        }
        v15 = 0LL;
        if ( (unsigned int)v14 < *(_DWORD *)(v13 + 20) )
        {
          v15 = *(_QWORD *)v13 + 24 * v14;
        }
      }
      if ( *(unsigned __int8 *)(v15 + 13) == WORD1(v8) )
      {
        v8 = (unsigned __int16)v8;
      }
    }
  }
  v16 = *(_QWORD *)(v9 + 16);
  v17 = *(_DWORD *)(v16 + 2056);
  if ( (unsigned int)v8 < v17 + ((*(unsigned __int16 *)(v16 + 2) + 0xFFFF) << 16) )
  {
    if ( (unsigned int)v8 >= v17 )
    {
      v18 = (((unsigned int)v8 - v17) >> 16) + 1;
    }
    else
    {
      v18 = 0;
    }
    v19 = *(_QWORD *)(v16 + 8LL * v18 + 8);
    if ( v18 )
    {
      v8 = ((1 - v18) << 16) - v17 + (unsigned int)v8;
    }
    if ( (unsigned int)v8 < *(_DWORD *)(v19 + 20) )
    {
      v5 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v19 + 24) + 8 * (v8 >> 8)) + 16LL * (unsigned __int8)v8 + 8);
    }
  }
  v20 = *(_WORD *)(v5 + 12);
  if ( v20 )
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
    if ( v20 == -1 )
    {
      OBJECT::ReportOverflow((OBJECT *)v5, 1);
    }
  }
  ++*(_WORD *)(v5 + 12);
  *(_QWORD *)(v5 + 16) = CurrentThread;
LABEL_30:
  v21 = *v6;
  v22 = *(_QWORD *)(v59 + 5672);
  if ( (unsigned int)v21 >= 0x10000 )
  {
    v23 = (unsigned __int16)v21;
    if ( *(_DWORD *)v22 <= 0x10000u )
    {
      v21 = (unsigned __int16)v21;
    }
    else
    {
      v24 = *(_QWORD *)(v22 + 16);
      v25 = *(_DWORD *)(v24 + 2056);
      if ( (unsigned __int16)v21 >= v25 + ((*(unsigned __int16 *)(v24 + 2) + 0xFFFF) << 16) )
      {
        v28 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v21 >= v25 )
        {
          v26 = (((unsigned __int16)v21 - v25) >> 16) + 1;
        }
        else
        {
          v26 = 0;
        }
        v27 = *(_QWORD *)(v24 + 8LL * v26 + 8);
        if ( v26 )
        {
          v23 = ((1 - v26) << 16) - v25 + (unsigned __int16)v21;
        }
        v28 = 0LL;
        if ( v23 < *(_DWORD *)(v27 + 20) )
        {
          v28 = *(_QWORD *)v27 + 24LL * v23;
        }
      }
      if ( *(unsigned __int8 *)(v28 + 13) == WORD1(v21) )
      {
        v21 = (unsigned __int16)v21;
      }
    }
  }
  v29 = *(_QWORD *)(v22 + 16);
  v30 = *(_DWORD *)(v29 + 2056);
  if ( (unsigned int)v21 >= v30 + ((*(unsigned __int16 *)(v29 + 2) + 0xFFFF) << 16) )
  {
    goto LABEL_91;
  }
  if ( (unsigned int)v21 >= v30 )
  {
    v31 = (((unsigned int)v21 - v30) >> 16) + 1;
  }
  else
  {
    v31 = 0;
  }
  v32 = *(_QWORD *)(v29 + 8LL * v31 + 8);
  if ( v31 )
  {
    v21 = ((1 - v31) << 16) - v30 + (unsigned int)v21;
  }
  if ( (unsigned int)v21 >= *(_DWORD *)(v32 + 20) )
  {
LABEL_91:
    v33 = 0LL;
  }
  else
  {
    v33 = *(_DWORD **)(*(_QWORD *)(**(_QWORD **)(v32 + 24) + 8 * (v21 >> 8)) + 16LL * (unsigned __int8)v21 + 8);
  }
  v34 = (unsigned __int16)*v33 | (*v33 >> 8) & 0xFF0000;
  if ( v34 >= 0x10000 )
  {
    v35 = (unsigned __int16)*v33;
    if ( *(_DWORD *)v22 <= 0x10000u )
    {
      v34 = (unsigned __int16)*v33;
    }
    else
    {
      v36 = *(_QWORD *)(v22 + 16);
      v37 = *(_DWORD *)(v29 + 2056);
      if ( (unsigned __int16)*v33 >= v37 + ((*(unsigned __int16 *)(v36 + 2) + 0xFFFF) << 16) )
      {
        v40 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)*v33 >= v37 )
        {
          v38 = (((unsigned __int16)*v33 - v37) >> 16) + 1;
        }
        else
        {
          v38 = 0;
        }
        v39 = *(_QWORD *)(v36 + 8LL * v38 + 8);
        if ( v38 )
        {
          v35 = ((1 - v38) << 16) - v37 + (unsigned __int16)*v33;
        }
        v40 = 0LL;
        if ( (unsigned int)v35 < *(_DWORD *)(v39 + 20) )
        {
          v40 = *(_QWORD *)v39 + 24 * v35;
        }
      }
      if ( *(unsigned __int8 *)(v40 + 13) == HIWORD(v34) )
      {
        v34 = (unsigned __int16)v34;
      }
    }
  }
  v41 = *(_QWORD *)(v22 + 16);
  v42 = *(_DWORD *)(v41 + 2056);
  if ( v34 < v42 + ((*(unsigned __int16 *)(v41 + 2) + 0xFFFF) << 16) )
  {
    if ( v34 >= v42 )
    {
      v43 = ((v34 - v42) >> 16) + 1;
    }
    else
    {
      v43 = 0;
    }
    v44 = *(_QWORD *)(v41 + 8LL * v43 + 8);
    if ( v43 )
    {
      v34 += ((1 - v43) << 16) - v42;
    }
    *(_BYTE *)(*(_QWORD *)v44 + 24LL * v34 + 6) = 0;
    ExReleasePushLockExclusiveEx(
      (PULONG_PTR)(*(_QWORD *)(**(_QWORD **)(v44 + 24) + 8 * ((unsigned __int64)v34 >> 8)) + 16LL * (unsigned __int8)v34),
      0);
    KeLeaveCriticalRegion();
  }
  v57 = 0;
  v56 = 0LL;
  KeLeaveCriticalRegion();
LABEL_66:
  *(_QWORD *)this = v5;
  if ( v5 )
  {
    if ( (*((_DWORD *)this + 8) & 2) != 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v5 + 48) + 40LL) & 0x8000) == 0
        || (v55 = *(_DWORD *)(v5 + 2112), v55 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC)) )
      {
        OBJECT::InterlockedDecrementExclusiveLockCount(*(OBJECT **)this);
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
  v45 = *(struct OBJECT **)this;
  if ( *(_QWORD *)this )
  {
    if ( (*((_DWORD *)v45 + 11) & 2) == 0 )
    {
      if ( (*((_DWORD *)this + 8) & 2) == 0 )
      {
        EntryFromObject = GdiHandleManager::GetEntryFromObject(
                            *(GdiHandleManager **)(*((_QWORD *)this + 2) + 5672LL),
                            v45);
        if ( EntryFromObject )
        {
          v47 = (struct _DC_ATTR *)GreDecodeUserModePointer(*((void **)EntryFromObject + 2));
          if ( v47 )
          {
            if ( !(unsigned int)DC::SaveAttributes(*(DC **)this, v47) )
            {
              OBJECT::InterlockedDecrementExclusiveLockCount(*(OBJECT **)this);
              *(_QWORD *)this = 0LL;
              return;
            }
          }
        }
      }
      *(_DWORD *)(*(_QWORD *)this + 44LL) |= 2u;
      *((_DWORD *)this + 2) = 1;
    }
    v52 = *(_QWORD *)this;
    v53 = *(_DWORD *)(*(_QWORD *)this + 520LL);
    if ( (v53 & 4) != 0 )
    {
      v48 = v53 & 0xFFFFFFFB;
      *(_DWORD *)(v52 + 520) = v48;
      v49 = *(_QWORD *)(v52 + 976);
      v50 = *(_DWORD *)(v49 + 340);
      if ( (v48 & 1) != 0 )
      {
        v51 = v50 | 0x16090;
      }
      else
      {
        v51 = v50 | 0x6090;
      }
      *(_DWORD *)(v49 + 340) = v51;
    }
  }
}
