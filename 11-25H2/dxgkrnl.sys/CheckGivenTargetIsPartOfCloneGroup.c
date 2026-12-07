/*
 * XREFs of CheckGivenTargetIsPartOfCloneGroup
 * Callers:
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 *     ?DmmGetSourceConnectedToTargetInClientVidPn@@YAJQEAXIPEAI@Z
 *     ?GetSessionViewOwner@ADAPTER_DISPLAY@@QEBAPEAVSESSION_VIEW@@I@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CheckGivenTargetIsPartOfCloneGroup(_QWORD *a1, unsigned int a2, _BYTE *a3)
{
  __int64 v5; // rax
  unsigned int v6; // esi
  int v7; // ebx
  struct SESSION_VIEW *SessionViewOwner; // rax
  unsigned int v10; // [rsp+80h] [rbp+18h] BYREF
  unsigned int v11; // [rsp+88h] [rbp+20h] BYREF

  v10 = 0;
  *a3 = 0;
  if ( (int)DmmGetSourceConnectedToTargetInClientVidPn(a1, a2, &v10) < 0 )
  {
    return (unsigned int)-1073741275;
  }
  else
  {
    v5 = a1[396];
    v11 = 0;
    v6 = v10;
    if ( v10 >= *(_DWORD *)(v5 + 96) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4880;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"VidPnSourceId < i_pAdapter->GetDisplayCore()->GetNumVidPnSources()",
        4880LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v7 = DmmEnumClientVidPnPathTargetsFromSource(a1, v6, 1LL, &v11);
    if ( v7 >= 0 && v11 != -1
      || (SessionViewOwner = ADAPTER_DISPLAY::GetSessionViewOwner((ADAPTER_DISPLAY *)a1[396], v6)) != 0LL
      && *((_DWORD *)SessionViewOwner + 10) > 1u )
    {
      *a3 = 1;
      return 0LL;
    }
  }
  return (unsigned int)v7;
}
