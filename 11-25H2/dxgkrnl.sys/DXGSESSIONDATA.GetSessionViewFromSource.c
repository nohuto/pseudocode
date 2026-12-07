/*
 * XREFs of ?GetSessionViewFromSource@DXGSESSIONDATA@@QEBAPEAVSESSION_VIEW@@AEBU_LUID@@I@Z
 * Callers:
 *     ?_FillActiveDWMCloneGroupInfo@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJ_N@Z
 *     ?CreateMonitorSetId@DpiPersistence@@YAJAEBU_LUID@@IPEAU_UNICODE_STRING@@PEA_N@Z
 *     ?DxgkCddDisable@@YAJIII@Z
 *     ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 *     ?DxgkSetPointerShape@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@IIHHH@Z
 *     ?RemoveSourceViewFromSession@DXGSESSIONDATA@@QEAAJAEBU_LUID@@IE@Z
 *     DxgkDisplayOnOff
 *     DxgkGetAllMonitorDevicesFromSessionView
 *     DxgkRedrawCursorForPostCompositon
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

DXGSESSIONDATA **__fastcall DXGSESSIONDATA::GetSessionViewFromSource(
        DXGSESSIONDATA *this,
        const struct _LUID *a2,
        unsigned int a3)
{
  DXGSESSIONDATA *i; // r9
  char *v4; // r10
  _QWORD **v5; // r10
  _QWORD *j; // rax
  _QWORD *v7; // rbx
  DXGSESSIONDATA **v8; // rbx
  DXGSESSIONDATA **result; // rax

  for ( i = (DXGSESSIONDATA *)*((_QWORD *)this + 2339); ; i = *(DXGSESSIONDATA **)i )
  {
    if ( i == (DXGSESSIONDATA *)((char *)this + 18712) )
    {
      goto LABEL_16;
    }
    v4 = (char *)i - 32;
    if ( *((_DWORD *)i - 6) == a2->LowPart && *((_DWORD *)v4 + 3) == a2->HighPart )
    {
      break;
    }
  }
  if ( i == (DXGSESSIONDATA *)32 )
  {
    goto LABEL_16;
  }
  v5 = (_QWORD **)(v4 + 112);
  for ( j = *v5; j != v5; j = (_QWORD *)*j )
  {
    v7 = j - 4;
    if ( *((_DWORD *)j - 4) == a3 )
    {
      goto LABEL_9;
    }
  }
  v7 = 0LL;
LABEL_9:
  if ( !v7 )
  {
LABEL_16:
    WdLogSingleEntry4(3LL, a3, a2->HighPart, a2->LowPart, (__int64)this);
    result = 0LL;
    WdLogGlobalForLineNumber = 4407;
    return result;
  }
  v8 = (DXGSESSIONDATA **)v7[6];
  if ( v8 )
  {
    if ( *v8 != this )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4417;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pSessionView == NULL) || (&pSessionView->GetOwnedSession() == this)",
        4417LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  return v8;
}
