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

__int64 __fastcall HmgModifyHandleType(__int64 a1)
{
  unsigned int v2; // esi
  GdiHandleManager *v3; // rbx
  struct _ENTRY *EntryFromIndex; // rdi
  __int64 *EntryObject; // rbx
  int EtwGdiHandleType; // eax
  int v7; // r9d
  __int64 result; // rax

  v2 = (unsigned __int16)a1 | ((unsigned int)a1 >> 8) & 0xFF0000;
  v3 = *(GdiHandleManager **)(*(_QWORD *)(W32GetSessionState(a1) + 88) + 5672LL);
  EntryFromIndex = GdiHandleManager::GetEntryFromIndex(v3, v2);
  EntryObject = (__int64 *)GdiHandleManager::GetEntryObject(v3, v2);
  EtwGdiHandleType = GetEtwGdiHandleType(*((_BYTE *)EntryFromIndex + 14));
  EtwTraceGdiTransformHandle(*EntryObject, a1, EtwGdiHandleType, v7);
  result = a1;
  *((_WORD *)EntryFromIndex + 6) = WORD1(a1);
  *EntryObject = a1;
  return result;
}
