/*
 * XREFs of HmgQueryAltLock
 * Callers:
 *     bMigrateSurfaceForConversion
 *     vDynamicConvertNewSurfaceDCs
 * Callees:
 *     ?GetEntryObject@GdiHandleManager@@QEAAPEAVOBJECT@@I@Z
 */

__int64 __fastcall HmgQueryAltLock(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 SessionState; // rax

  v4 = a1;
  SessionState = W32GetSessionState(a1, a2, a3, a4);
  return *((unsigned int *)GdiHandleManager::GetEntryObject(
                             *(GdiHandleManager **)(*(_QWORD *)(SessionState + 88) + 5672LL),
                             (unsigned __int16)v4 | (v4 >> 8) & 0xFF0000)
         + 2);
}
