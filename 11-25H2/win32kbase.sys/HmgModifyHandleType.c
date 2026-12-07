/*
 * XREFs of HmgModifyHandleType
 * Callers:
 *     ??0DCMEMOBJ@@QEAA@PEAUHDEV__@@KHH@Z
 *     ?bSetStockObject@@YAHPEAXHH@Z
 *     bInitBRUSHOBJ
 *     HmgLockAndModifyHandleType
 * Callees:
 *     ?GetEntryFromIndex@GdiHandleManager@@QEAAPEAU_ENTRY@@I@Z
 *     ?GetEntryObject@GdiHandleManager@@QEAAPEAVOBJECT@@I@Z
 *     ?GetEtwGdiHandleType@@YA?AW4EtwGdiHandleType@@E@Z
 *     EtwTraceGdiTransformHandle
 */

__int64 __fastcall HmgModifyHandleType(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // esi
  GdiHandleManager *v6; // rbx
  struct _ENTRY *EntryFromIndex; // rdi
  __int64 *EntryObject; // rbx
  int EtwGdiHandleType; // eax
  int v10; // r9d
  __int64 result; // rax

  v5 = (unsigned __int16)a1 | ((unsigned int)a1 >> 8) & 0xFF0000;
  v6 = *(GdiHandleManager **)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 5672LL);
  EntryFromIndex = GdiHandleManager::GetEntryFromIndex(v6, v5);
  EntryObject = (__int64 *)GdiHandleManager::GetEntryObject(v6, v5);
  EtwGdiHandleType = GetEtwGdiHandleType(*((_BYTE *)EntryFromIndex + 14));
  EtwTraceGdiTransformHandle(*EntryObject, a1, EtwGdiHandleType, v10);
  result = a1;
  *((_WORD *)EntryFromIndex + 6) = WORD1(a1);
  *EntryObject = a1;
  return result;
}
