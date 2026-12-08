/*
 * XREFs of ?RequestSyncCallout@DXGDISPLAYCALLOUTQUEUE@@QEAAJPEAUDISPLAY_CALLOUT_ENTRY@@_K@Z
 * Callers:
 *     DxgkRequestSyncDisplaySwitchCallout
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??_GDISPLAY_CALLOUT_ENTRY@@QEAAPEAXI@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     DpiGdiSyncDisplayCallout
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDISPLAYCALLOUTQUEUE::RequestSyncCallout(
        DXGDISPLAYCALLOUTQUEUE *this,
        struct DISPLAY_CALLOUT_ENTRY *a2,
        __int64 a3)
{
  char *v4; // rsi
  struct DISPLAY_CALLOUT_ENTRY **v6; // rax
  __int64 v7; // r8
  int v8; // eax
  __int64 v9; // rbp
  struct DISPLAY_CALLOUT_ENTRY *i; // rax
  struct DISPLAY_CALLOUT_ENTRY *v11; // rcx
  struct DISPLAY_CALLOUT_ENTRY **v12; // rdx
  _BYTE v14[16]; // [rsp+50h] [rbp-18h] BYREF

  *((_BYTE *)a2 + 20) = 1;
  v4 = (char *)this + 48;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v14, this, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v14);
  v6 = (struct DISPLAY_CALLOUT_ENTRY **)*((_QWORD *)v4 + 1);
  if ( *v6 != (struct DISPLAY_CALLOUT_ENTRY *)v4 )
  {
    goto LABEL_13;
  }
  *(_QWORD *)a2 = v4;
  *((_QWORD *)a2 + 1) = v6;
  *v6 = a2;
  *((_QWORD *)v4 + 1) = a2;
  DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v14);
  v8 = DpiGdiSyncDisplayCallout(a3, 1, v7);
  v9 = v8;
  if ( v8 < 0 )
  {
    WdLogSingleEntry1(2LL, v8);
    WdLogGlobalForLineNumber = 799;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed request a synchronous Display Callout (Status == 0x%I64x)",
      v9,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    LODWORD(v9) = *((_DWORD *)a2 + 14);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v14);
  for ( i = *(struct DISPLAY_CALLOUT_ENTRY **)v4; ; i = *(struct DISPLAY_CALLOUT_ENTRY **)i )
  {
    if ( i == (struct DISPLAY_CALLOUT_ENTRY *)v4 )
    {
      goto LABEL_12;
    }
    v11 = *(struct DISPLAY_CALLOUT_ENTRY **)i;
    if ( i == a2 )
    {
      break;
    }
  }
  if ( *((struct DISPLAY_CALLOUT_ENTRY **)v11 + 1) != i
    || (v12 = (struct DISPLAY_CALLOUT_ENTRY **)*((_QWORD *)i + 1), *v12 != i) )
  {
LABEL_13:
    __fastfail(3u);
  }
  *v12 = v11;
  *((_QWORD *)v11 + 1) = v12;
LABEL_12:
  DISPLAY_CALLOUT_ENTRY::`scalar deleting destructor'(a2);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v14);
  return (unsigned int)v9;
}
