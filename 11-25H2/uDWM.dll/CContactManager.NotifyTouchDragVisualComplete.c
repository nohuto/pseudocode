/*
 * XREFs of ?NotifyTouchDragVisualComplete@CContactManager@@QEAAJPEBVCTouchDragVisual@@@Z
 * Callers:
 *     ?NotifyTouchDrag@CTouchDragVisual@@QEAAJPEBUtagPOINT@@@Z
 * Callees:
 *     ??$CreateTouchVisual@VCDirectTouchVisual@@@@YAJ_KPEAPEAVCDirectTouchVisual@@@Z
 *     ?AddToTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?StartDown@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CContactManager::NotifyTouchDragVisualComplete(
        CContactManager *this,
        const struct CTouchDragVisual *a2)
{
  unsigned __int32 v4; // esi
  int i; // ecx
  __int64 v7; // rax
  CBaseObject **v8; // rdx
  __int64 v9; // rbp
  signed __int32 Touch; // eax
  CContactManager *v11; // rcx
  __int64 v12; // rax
  int v13; // r9d
  __int64 v14; // rbx
  __int64 v15; // rax

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = 0;
  for ( i = 0; (unsigned int)i < *((_DWORD *)this + 20); ++i )
  {
    v14 = 104LL * (unsigned int)i;
    v15 = *((_QWORD *)this + 7);
    if ( *(const struct CTouchDragVisual **)(v14 + v15 + 80) == a2 )
    {
      if ( i >= 0 )
      {
        *(_BYTE *)(v14 + v15 + 96) = 1;
        *(_QWORD *)(v14 + *((_QWORD *)this + 7) + 16) = *(_QWORD *)(v14 + *((_QWORD *)this + 7) + 8);
        v7 = *((_QWORD *)this + 7);
        if ( !*(_QWORD *)(v14 + v7 + 88)
          && !*(_QWORD *)(v14 + v7 + 64)
          && (*((_BYTE *)this + 324) || *(_DWORD *)(v14 + v7 + 40)) )
        {
          v8 = (CBaseObject **)(v14 + v7 + 48);
          if ( !*v8 )
          {
            v9 = *((_QWORD *)a2 + 31);
            Touch = CreateTouchVisual<CDirectTouchVisual>(v9, v8);
            v4 = Touch;
            if ( Touch < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, Touch, 0x427u, 0LL);
              break;
            }
            CContactManager::AddToTouchNode(v11, v9, *(CMILRefCountBase ****)(v14 + *((_QWORD *)this + 7) + 48));
          }
          v12 = *((_QWORD *)this + 7);
          v13 = -5;
          if ( !*((_BYTE *)this + 324) )
          {
            v13 = *(_DWORD *)(v14 + v12 + 40);
          }
          CDirectTouchVisual::StartDown(
            *(_QWORD *)(v14 + v12 + 48),
            (const struct tagPOINT *)(v14 + v12 + 8),
            (const struct tagRECT *)(v14 + v12 + 24),
            v13);
        }
      }
      break;
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v4;
}
