/*
 * XREFs of ?MultiUserGreCleanupHmgRemoveAllLocks@@YAXE@Z
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ?GetEntryObject@GdiHandleManager@@QEAAPEAVOBJECT@@I@Z
 *     ?GetNextEntryIndex@GdiHandleManager@@QEAAIIPEAPEAU_ENTRY@@@Z
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 *     ?vAppContainerOwner@SURFACE@@QEAAXPEAU_W32PROCESS@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     HmgIsGarbageCollectibleType
 *     HmgIsProcessCleanupRequired
 *     HmgSetOwner
 *     UserIsProcessImmersiveAppContainer
 */

void __fastcall MultiUserGreCleanupHmgRemoveAllLocks(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // r15
  __int64 CurrentProcess; // rbp
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 CurrentProcessWin32Process; // rax
  GdiHandleManager *v13; // rbx
  unsigned int v14; // r14d
  unsigned int v15; // r13d
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned int NextEntryIndex; // r12d
  struct _ENTRY *v19; // rdi
  struct OBJECT *EntryObject; // rax
  _QWORD *v21; // rcx
  __int64 v22; // rcx
  char v23; // bp
  struct OBJECT *v24; // rax
  __int64 v25; // r8
  struct OBJECT *v26; // rbx
  char v27; // al
  unsigned int v28; // eax
  struct _ENTRY *v29; // [rsp+30h] [rbp-48h] BYREF
  _ERESOURCE *v30[8]; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int8 v31; // [rsp+88h] [rbp+10h]
  unsigned int v32; // [rsp+90h] [rbp+18h]
  __int64 v33; // [rsp+98h] [rbp+20h]

  v4 = a1;
  v29 = 0LL;
  CurrentProcess = PsGetCurrentProcess(a1, a2, a3, a4);
  v33 = CurrentProcess;
  v11 = *(_QWORD *)(W32GetSessionState(v7, v6, v8, v9) + 88);
  if ( !*(_DWORD *)(v11 + 3032) )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    if ( !(unsigned int)HmgIsProcessCleanupRequired(CurrentProcessWin32Process)
      && (v4 != 5 || !(unsigned int)UserIsProcessImmersiveAppContainer(CurrentProcess)) )
    {
      return;
    }
  }
  SEMOBJ<20>::SEMOBJ<20>(v30);
  v13 = *(GdiHandleManager **)(v11 + 5672);
  v32 = 0;
  v31 = 0;
  v14 = 0;
  v15 = 0;
  NextEntryIndex = GdiHandleManager::GetNextEntryIndex(v13, 0, &v29);
  if ( !NextEntryIndex )
  {
    goto LABEL_40;
  }
  do
  {
    v19 = v29;
    if ( *(_DWORD *)(v11 + 3032) )
    {
      goto LABEL_19;
    }
    if ( v4 == 5 && *((_BYTE *)v29 + 14) == 5 && *((char *)v29 + 15) < 0 )
    {
      EntryObject = GdiHandleManager::GetEntryObject(v13, NextEntryIndex);
      v21 = (_QWORD *)*((_QWORD *)EntryObject + 80);
      v22 = v21 ? *v21 : 0LL;
      if ( v22 == CurrentProcess )
      {
        SURFACE::vAppContainerOwner(EntryObject, 0LL);
      }
    }
    if ( *(_DWORD *)(v11 + 3032)
      || ((*((_DWORD *)v19 + 2) ^ (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFD) & 0xFFFFFFFE) == 0 )
    {
LABEL_19:
      v23 = *((_BYTE *)v19 + 14);
      if ( v4 != v23 && (v4 || (unsigned __int8)(v23 - 1) > 0x1Du) )
      {
        goto LABEL_36;
      }
      v24 = GdiHandleManager::GetEntryObject(*(GdiHandleManager **)(v11 + 5672), NextEntryIndex);
      v25 = 0LL;
      v26 = v24;
      if ( *(_DWORD *)(v11 + 3032) )
      {
        goto LABEL_33;
      }
      if ( *((_DWORD *)v24 + 2) && HmgIsGarbageCollectibleType(v23) )
      {
        *((_WORD *)v26 + 7) |= 0x40u;
      }
      if ( *(_DWORD *)(v11 + 3032) != (_DWORD)v25 )
      {
        goto LABEL_33;
      }
      if ( *((_DWORD *)v26 + 2) == (_DWORD)v25 && (*((_BYTE *)v26 + 14) & 0x40) == 0 )
      {
        if ( *((_WORD *)v26 + 6) )
        {
          if ( !v14 )
          {
            v32 = *((unsigned __int16 *)v26 + 6);
            v31 = *((_BYTE *)v19 + 14);
          }
          v15 |= 1 << *((_BYTE *)v19 + 14);
          ++v14;
        }
LABEL_33:
        *((_DWORD *)v26 + 2) = v25;
        *((_WORD *)v26 + 6) = v25;
        *((_QWORD *)v26 + 2) = v25;
        *((_BYTE *)v19 + 6) = v25;
        v27 = *((_BYTE *)v19 + 15) & 0xFE;
        *((_BYTE *)v19 + 15) = v27;
        if ( (v27 & 0x20) != 0 )
        {
          *((_QWORD *)v19 + 2) = v25;
        }
        *((_BYTE *)v19 + 15) &= ~0x20u;
LABEL_36:
        CurrentProcess = v33;
        goto LABEL_37;
      }
      if ( !(unsigned int)HmgSetOwner(*(_QWORD *)v26, 0x80000012, *((_BYTE *)v19 + 14)) )
      {
        goto LABEL_36;
      }
      CurrentProcess = v33;
      if ( (*((_BYTE *)v26 + 14) & 0x40) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v11 + 1756));
      }
    }
LABEL_37:
    v13 = *(GdiHandleManager **)(v11 + 5672);
    v28 = GdiHandleManager::GetNextEntryIndex(v13, NextEntryIndex, &v29);
    v16 = 0LL;
    NextEntryIndex = v28;
  }
  while ( v28 );
  if ( v14 )
  {
    TraceLoggingWriteUnsupportedGdiUsage(26LL, v14, v15, v32, v31);
  }
LABEL_40:
  SEMOBJ<20>::vUnlock(v30, v16, v17);
}
