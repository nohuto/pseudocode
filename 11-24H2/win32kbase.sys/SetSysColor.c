/*
 * XREFs of SetSysColor
 * Callers:
 *     xxxSetSysColors
 * Callees:
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 *     GreGetNearestColor
 *     GreMarkUndeletableBrush
 *     GreSetBrushGlobal
 *     GreSetBrushOwner
 *     GreSetMagicColors
 *     hCreateSolidBrushInternal
 *     LeaveRenderCrit
 */

__int64 __fastcall SetSysColor(unsigned int a1, int NearestColor, char a3)
{
  __int64 v4; // rdi
  __int64 v6; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int64 v11; // r8
  __int64 v12; // rbp
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  unsigned __int64 SolidBrushInternal; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  unsigned int v38; // r8d
  int v39; // edi
  int v40; // edi
  int v41; // edi
  int v42; // edi
  int v43; // edi

  v4 = a1;
  PsEnterPriorityRegion();
  KeEnterCriticalRegion();
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v6);
  UserSessionState = W32GetUserSessionState(v9, v8);
  LOBYTE(v11) = 1;
  ExAcquireFastResourceExclusive(*(_QWORD *)(UserSessionState + 8), CurrentThreadWin32Thread + 104, v11);
  v12 = (unsigned int)v4;
  v16 = *(_QWORD *)(W32GetUserSessionState(v14, v13) + 21056);
  *(_DWORD *)(v16 + 4 * v4 + 4444) = NearestColor;
  if ( (a3 & 4) != 0 )
  {
    v16 = *(_QWORD *)(W32GetUserSessionState(v16, v15) + 44480);
    if ( (*(_DWORD *)(v16 + 140) & 2) != 0 )
    {
      switch ( (_DWORD)v4 )
      {
        case 1:
          v37 = W32GetUserSessionState(v16, v15);
          v38 = 247;
          break;
        case 0xF:
          v37 = W32GetUserSessionState(v16, v15);
          v38 = 9;
          break;
        case 0x10:
          v37 = W32GetUserSessionState(v16, v15);
          v38 = 8;
          break;
        case 0x14:
          v37 = W32GetUserSessionState(v16, v15);
          v38 = 246;
          break;
        default:
          goto LABEL_3;
      }
      GreSetMagicColors(*(HDC *)(*(_QWORD *)(v37 + 44480) + 64LL), (struct tagPALETTEENTRY)NearestColor, v38);
    }
  }
LABEL_3:
  if ( (a3 & 8) != 0
    || (a3 & 2) != 0
    && (v39 = v4 - 1) != 0
    && (v40 = v39 - 9) != 0
    && (v41 = v40 - 1) != 0
    && (v42 = v41 - 1) != 0
    && (v43 = v42 - 12) != 0
    && (unsigned int)(v43 - 3) >= 2 )
  {
    v17 = W32GetUserSessionState(v16, v15);
    NearestColor = GreGetNearestColor(*(HDC *)(*(_QWORD *)(v17 + 44480) + 64LL), (struct tagPALETTEENTRY)NearestColor);
  }
  v18 = *(_QWORD *)(W32GetUserSessionState(v16, v15) + 21056);
  *(_DWORD *)(v18 + 4 * v12 + 4568) = NearestColor;
  v21 = *(_QWORD *)(W32GetUserSessionState(v18, v19) + 21056);
  if ( *(_QWORD *)(v21 + 8 * v12 + 4696) )
  {
    v22 = W32GetUserSessionState(v21, v20);
    GreSetSolidBrushInternal(*(_QWORD *)(*(_QWORD *)(v22 + 21056) + 8 * v12 + 4696), NearestColor, 0, 1);
  }
  else
  {
    SolidBrushInternal = hCreateSolidBrushInternal(NearestColor, 0, 0LL, 0);
    v28 = *(_QWORD *)(W32GetUserSessionState(v27, v26) + 21056);
    *(_QWORD *)(v28 + 8 * v12 + 4696) = SolidBrushInternal;
    v30 = W32GetUserSessionState(v28, v29);
    GreMarkUndeletableBrush(*(_QWORD *)(*(_QWORD *)(v30 + 21056) + 8 * v12 + 4696));
    v33 = W32GetUserSessionState(v32, v31);
    GreSetBrushOwner(*(_QWORD *)(*(_QWORD *)(v33 + 21056) + 8 * v12 + 4696), 0);
    v36 = W32GetUserSessionState(v35, v34);
    GreSetBrushGlobal(*(_QWORD *)(*(_QWORD *)(v36 + 21056) + 8 * v12 + 4696));
  }
  return LeaveRenderCrit(v23);
}
