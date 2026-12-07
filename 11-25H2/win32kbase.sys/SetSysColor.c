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

__int64 __fastcall SetSysColor(unsigned int a1, struct tagPALETTEENTRY NearestColor, char a3)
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
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  unsigned __int64 SolidBrushInternal; // rbx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // r9
  __int64 v44; // r8
  int v45; // edi
  int v46; // edi
  int v47; // edi
  int v48; // edi
  int v49; // edi

  v4 = a1;
  PsEnterPriorityRegion();
  KeEnterCriticalRegion();
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v6);
  UserSessionState = W32GetUserSessionState(v9, v8);
  LOBYTE(v11) = 1;
  ExAcquireFastResourceExclusive(*(_QWORD *)(UserSessionState + 8), CurrentThreadWin32Thread + 104, v11);
  v12 = (unsigned int)v4;
  v16 = *(_QWORD *)(W32GetUserSessionState(v14, v13) + 21056);
  *(struct tagPALETTEENTRY *)(v16 + 4 * v4 + 4444) = NearestColor;
  if ( (a3 & 4) != 0 )
  {
    v16 = *(_QWORD *)(W32GetUserSessionState(v16, v15) + 44480);
    if ( (*(_DWORD *)(v16 + 140) & 2) != 0 )
    {
      switch ( (_DWORD)v4 )
      {
        case 1:
          v42 = W32GetUserSessionState(v16, v15);
          v44 = 247LL;
          break;
        case 0xF:
          v42 = W32GetUserSessionState(v16, v15);
          v44 = 9LL;
          break;
        case 0x10:
          v42 = W32GetUserSessionState(v16, v15);
          v44 = 8LL;
          break;
        case 0x14:
          v42 = W32GetUserSessionState(v16, v15);
          v44 = 246LL;
          break;
        default:
          goto LABEL_3;
      }
      GreSetMagicColors(*(HDC *)(*(_QWORD *)(v42 + 44480) + 64LL), NearestColor, v44, v43);
    }
  }
LABEL_3:
  if ( (a3 & 8) != 0
    || (a3 & 2) != 0
    && (v45 = v4 - 1) != 0
    && (v46 = v45 - 9) != 0
    && (v47 = v46 - 1) != 0
    && (v48 = v47 - 1) != 0
    && (v49 = v48 - 12) != 0
    && (unsigned int)(v49 - 3) >= 2 )
  {
    v17 = W32GetUserSessionState(v16, v15);
    NearestColor = (struct tagPALETTEENTRY)GreGetNearestColor(
                                             *(HDC *)(*(_QWORD *)(v17 + 44480) + 64LL),
                                             *(_DWORD *)&NearestColor,
                                             v18,
                                             v19);
  }
  v20 = *(_QWORD *)(W32GetUserSessionState(v16, v15) + 21056);
  *(struct tagPALETTEENTRY *)(v20 + 4 * v12 + 4568) = NearestColor;
  v23 = *(_QWORD *)(W32GetUserSessionState(v20, v21) + 21056);
  if ( *(_QWORD *)(v23 + 8 * v12 + 4696) )
  {
    v24 = W32GetUserSessionState(v23, v22);
    GreSetSolidBrushInternal(*(_QWORD *)(*(_QWORD *)(v24 + 21056) + 8 * v12 + 4696), *(_DWORD *)&NearestColor, 0, 1);
  }
  else
  {
    SolidBrushInternal = hCreateSolidBrushInternal(*(_DWORD *)&NearestColor, 0, 0LL, 0);
    v30 = *(_QWORD *)(W32GetUserSessionState(v29, v28) + 21056);
    *(_QWORD *)(v30 + 8 * v12 + 4696) = SolidBrushInternal;
    v32 = W32GetUserSessionState(v30, v31);
    GreMarkUndeletableBrush(*(_QWORD *)(*(_QWORD *)(v32 + 21056) + 8 * v12 + 4696), v33, v34, v35);
    v38 = W32GetUserSessionState(v37, v36);
    GreSetBrushOwner(*(_QWORD *)(*(_QWORD *)(v38 + 21056) + 8 * v12 + 4696), 0);
    v41 = W32GetUserSessionState(v40, v39);
    GreSetBrushGlobal(*(_QWORD *)(*(_QWORD *)(v41 + 21056) + 8 * v12 + 4696));
  }
  return LeaveRenderCrit(v25);
}
