/*
 * XREFs of ?hSetupFast@ENTRYOBJ@@SAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@EGI@Z
 * Callers:
 *     HmgAllocFast
 * Callees:
 *     ?GetEntrySkipInUseValidation@GdiHandleManager@@QEAAPEAU_ENTRY@@I@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?SetEntryObject@GdiHandleManager@@QEAAXIPEAVOBJECT@@@Z
 *     _guard_dispatch_icall
 *     UMPDGetThreadClientPID
 */

struct HOBJ__ *__fastcall ENTRYOBJ::hSetupFast(
        GdiHandleManager **a1,
        struct OBJECT *a2,
        char a3,
        unsigned __int16 a4,
        unsigned int a5)
{
  unsigned int v6; // r15d
  struct _ENTRY *EntrySkipInUseValidation; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  struct _GRETHREAD *CurrentThread; // r14
  __int64 v14; // rbp
  unsigned __int64 v15; // rsi
  __int64 (__fastcall *v16)(struct _GRETHREAD *); // rax
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned __int16 v19; // ax
  unsigned __int64 v20; // rbx
  signed __int32 v22[8]; // [rsp+0h] [rbp-68h] BYREF
  unsigned __int16 v24; // [rsp+80h] [rbp+18h]

  LOBYTE(v24) = a3;
  v6 = a4;
  EntrySkipInUseValidation = GdiHandleManager::GetEntrySkipInUseValidation(a1[709], a5);
  CurrentThread = GreGetCurrentThread();
  if ( !CurrentThread || (v6 & 0x10) != 0 )
  {
    v14 = 0LL;
  }
  else
  {
    v14 = *((_QWORD *)CurrentThread + 8);
  }
  *((_BYTE *)EntrySkipInUseValidation + 14) = a3;
  *((_BYTE *)EntrySkipInUseValidation + 15) = 0;
  *((_QWORD *)EntrySkipInUseValidation + 2) = 0LL;
  if ( (v6 & 8) != 0 )
  {
    LODWORD(v15) = 0;
  }
  else if ( v14 )
  {
    v15 = (unsigned __int64)UMPDGetThreadClientPID((__int64)CurrentThread, v9, v11, v12) & 0xFFFFFFFE;
  }
  else
  {
    v15 = (unsigned __int64)PsGetCurrentProcessId() & 0xFFFFFFFC;
  }
  if ( (v6 & 1) != 0 )
  {
    if ( v14 )
    {
      v16 = *(__int64 (__fastcall **)(struct _GRETHREAD *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v10, 1LL, v11, v12)
                                                                      + 24)
                                                          + 1568LL);
      if ( v16 )
      {
        v17 = v16(CurrentThread);
      }
      else
      {
        v17 = 0LL;
      }
      *((_QWORD *)a2 + 2) = v17;
    }
    else
    {
      *((_QWORD *)a2 + 2) = KeGetCurrentThread();
    }
  }
  *((_WORD *)a2 + 6) = v6 & 1;
  *((_DWORD *)a2 + 2) = (v6 >> 1) & 1;
  if ( CurrentThread )
  {
    v18 = *((_QWORD *)CurrentThread + 42);
    if ( v18 )
    {
      if ( *(_BYTE *)(v18 + 80) )
      {
        if ( (v6 & 1) != 0 )
        {
          *((_WORD *)a2 + 7) |= 0x20u;
        }
        else
        {
          GrepCaptureLiveMemoryDump(0x190u, 52LL, 3LL, (__int64)a2, 0LL, 0);
        }
      }
    }
  }
  HIBYTE(v24) = BYTE2(a5);
  v19 = v24;
  *((_WORD *)EntrySkipInUseValidation + 6) = v24;
  *((_QWORD *)EntrySkipInUseValidation + 2) = 0LL;
  *((_DWORD *)EntrySkipInUseValidation + 2) = v15;
  if ( (v6 & 0x40) != 0 )
  {
    v19 = v24 | 0x80;
    *((_WORD *)EntrySkipInUseValidation + 6) = v24 | 0x80;
  }
  if ( (v6 & 0x80) != 0 )
  {
    *((_BYTE *)EntrySkipInUseValidation + 15) |= 1u;
  }
  *((_BYTE *)EntrySkipInUseValidation + 7) = -1;
  *(_DWORD *)EntrySkipInUseValidation = a5;
  v20 = (unsigned __int16)a5 | (unsigned __int64)(v19 << 16);
  *(_QWORD *)a2 = v20;
  _InterlockedOr(v22, 0);
  GdiHandleManager::SetEntryObject(a1[709], a5, a2);
  return (struct HOBJ__ *)v20;
}
