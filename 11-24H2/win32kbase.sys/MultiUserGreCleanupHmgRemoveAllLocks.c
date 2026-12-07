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
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 CurrentProcessWin32Process; // rax
  GdiHandleManager *v10; // rbx
  unsigned int v11; // r14d
  unsigned int v12; // r13d
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int NextEntryIndex; // r12d
  struct _ENTRY *v16; // rdi
  struct OBJECT *EntryObject; // rax
  _QWORD *v18; // rcx
  __int64 v19; // rcx
  char v20; // bp
  struct OBJECT *v21; // rax
  __int64 v22; // r8
  struct OBJECT *v23; // rbx
  char v24; // al
  unsigned int v25; // eax
  struct _ENTRY *v26; // [rsp+30h] [rbp-48h] BYREF
  _ERESOURCE *v27[8]; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int8 v28; // [rsp+88h] [rbp+10h]
  unsigned int v29; // [rsp+90h] [rbp+18h]
  __int64 v30; // [rsp+98h] [rbp+20h]

  v4 = a1;
  v26 = 0LL;
  CurrentProcess = PsGetCurrentProcess(a1, a2, a3, a4);
  v30 = CurrentProcess;
  v8 = *(_QWORD *)(W32GetSessionState(v6) + 88);
  if ( !*(_DWORD *)(v8 + 3032) )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7);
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
  SEMOBJ<20>::SEMOBJ<20>(v27);
  v10 = *(GdiHandleManager **)(v8 + 5672);
  v29 = 0;
  v28 = 0;
  v11 = 0;
  v12 = 0;
  NextEntryIndex = GdiHandleManager::GetNextEntryIndex(v10, 0, &v26);
  if ( !NextEntryIndex )
  {
    goto LABEL_40;
  }
  do
  {
    v16 = v26;
    if ( *(_DWORD *)(v8 + 3032) )
    {
      goto LABEL_19;
    }
    if ( v4 == 5 && *((_BYTE *)v26 + 14) == 5 && *((char *)v26 + 15) < 0 )
    {
      EntryObject = GdiHandleManager::GetEntryObject(v10, NextEntryIndex);
      v18 = (_QWORD *)*((_QWORD *)EntryObject + 80);
      v19 = v18 ? *v18 : 0LL;
      if ( v19 == CurrentProcess )
      {
        SURFACE::vAppContainerOwner(EntryObject, 0LL);
      }
    }
    if ( *(_DWORD *)(v8 + 3032)
      || ((*((_DWORD *)v16 + 2) ^ (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFD) & 0xFFFFFFFE) == 0 )
    {
LABEL_19:
      v20 = *((_BYTE *)v16 + 14);
      if ( v4 != v20 && (v4 || (unsigned __int8)(v20 - 1) > 0x1Du) )
      {
        goto LABEL_36;
      }
      v21 = GdiHandleManager::GetEntryObject(*(GdiHandleManager **)(v8 + 5672), NextEntryIndex);
      v22 = 0LL;
      v23 = v21;
      if ( *(_DWORD *)(v8 + 3032) )
      {
        goto LABEL_33;
      }
      if ( *((_DWORD *)v21 + 2) && HmgIsGarbageCollectibleType(v20) )
      {
        *((_WORD *)v23 + 7) |= 0x40u;
      }
      if ( *(_DWORD *)(v8 + 3032) != (_DWORD)v22 )
      {
        goto LABEL_33;
      }
      if ( *((_DWORD *)v23 + 2) == (_DWORD)v22 && (*((_BYTE *)v23 + 14) & 0x40) == 0 )
      {
        if ( *((_WORD *)v23 + 6) )
        {
          if ( !v11 )
          {
            v29 = *((unsigned __int16 *)v23 + 6);
            v28 = *((_BYTE *)v16 + 14);
          }
          v12 |= 1 << *((_BYTE *)v16 + 14);
          ++v11;
        }
LABEL_33:
        *((_DWORD *)v23 + 2) = v22;
        *((_WORD *)v23 + 6) = v22;
        *((_QWORD *)v23 + 2) = v22;
        *((_BYTE *)v16 + 6) = v22;
        v24 = *((_BYTE *)v16 + 15) & 0xFE;
        *((_BYTE *)v16 + 15) = v24;
        if ( (v24 & 0x20) != 0 )
        {
          *((_QWORD *)v16 + 2) = v22;
        }
        *((_BYTE *)v16 + 15) &= ~0x20u;
LABEL_36:
        CurrentProcess = v30;
        goto LABEL_37;
      }
      if ( !(unsigned int)HmgSetOwner(*(_QWORD *)v23, 0x80000012, *((_BYTE *)v16 + 14)) )
      {
        goto LABEL_36;
      }
      CurrentProcess = v30;
      if ( (*((_BYTE *)v23 + 14) & 0x40) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 1756));
      }
    }
LABEL_37:
    v10 = *(GdiHandleManager **)(v8 + 5672);
    v25 = GdiHandleManager::GetNextEntryIndex(v10, NextEntryIndex, &v26);
    v13 = 0LL;
    NextEntryIndex = v25;
  }
  while ( v25 );
  if ( v11 )
  {
    TraceLoggingWriteUnsupportedGdiUsage(26LL, v11, v12, v29, v28);
  }
LABEL_40:
  SEMOBJ<20>::vUnlock(v27, v13, v14);
}
